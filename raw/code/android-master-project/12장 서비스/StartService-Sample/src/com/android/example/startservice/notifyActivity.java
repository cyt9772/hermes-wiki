package com.android.example.startservice;

import android.app.Activity;
import android.content.Intent;
import android.os.Bundle;
import android.view.View;
import android.view.View.OnClickListener;
import android.widget.Button;

public class notifyActivity extends Activity {
    /** Called when the activity is first created. */
    @Override
    protected void onCreate(Bundle savedInstanceState) {
        super.onCreate(savedInstanceState);
        setContentView(R.layout.main);

        Button BStart = (Button) findViewById(R.id.notifyStart);
        BStart.setOnClickListener(mStartListener);
        Button BStop  = (Button) findViewById(R.id.notifyStop);
        BStop.setOnClickListener(mStopListener);
    }

    private OnClickListener mStartListener = new OnClickListener() {
        public void onClick(View v) {
            startService(new Intent(notifyActivity.this, NotifyingService.class));
        }
    };

    private OnClickListener mStopListener = new OnClickListener() {
        public void onClick(View v) {
            stopService(new Intent(notifyActivity.this, NotifyingService.class));
        }
    };
}