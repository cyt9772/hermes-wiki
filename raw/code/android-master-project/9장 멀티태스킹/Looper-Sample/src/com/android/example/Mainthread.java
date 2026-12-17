package com.android.example;

import android.app.Activity;
import android.os.Bundle;
import android.os.Handler;
import android.os.Looper;
import android.os.Message;
import android.view.View;
import android.view.View.OnClickListener;
import android.widget.Button;
import android.widget.EditText;
import android.widget.TextView;

public class Mainthread extends Activity {
    private TextView mTextView;
    private Handler  mMainHandler, mChildHandler;
	private EditText mMainText;

    @Override
    public void onCreate(Bundle savedInstanceState) {
        super.onCreate(savedInstanceState);
        setContentView(R.layout.main);
        mTextView = (TextView)findViewById(R.id.text);
		mMainText = (EditText)findViewById(R.id.main_send);   
		
        new ChildThread().start();
        /*
         * Create the main handler on the main thread 
         * so it is bound to the main thread's message queue.
         */
        mMainHandler = new Handler() {
            public void handleMessage(Message msg) {
                // Handle the message coming from the child thread.
                mTextView.setText((String)msg.obj);
            }
        };

        Button button = (Button)findViewById(R.id.button);
        button.setOnClickListener(new OnClickListener() {
            public void onClick(View v) {
                // Send a message to the child thread.
                Message msg = mChildHandler.obtainMessage();
                msg.obj = mMainText.getText().toString();
                mChildHandler.sendMessage(msg);

				mMainText.setText("");
				mTextView.setText("");
            }
        });
    }

    @Override
    protected void onDestroy() {
        // Remember to stop the looper
        mChildHandler.getLooper().quit();
        super.onDestroy();
    }

    class ChildThread extends Thread {
        public void run() {
            this.setName("child");

            // You have to prepare the looper before creating the handler.
            Looper.prepare();
            mChildHandler = new Handler() {
                public void handleMessage(Message msg) {
                   try {
                         // It takes 100 ms to complete.
                        sleep(100);

                        // Send the processing result back to the main thread.
                        Message toMain = mMainHandler.obtainMessage();
                        toMain.obj = "This is " + this.getLooper().getThread().getName() +
                            ".  Did you send me \"" + (String)msg.obj + "\"?";
                        mMainHandler.sendMessage(toMain);
                    } catch (InterruptedException e) {
                        e.printStackTrace();
                    }
                }
            };           
            Looper.loop();// Start looping the message queue of this thread.
        }
    }
}