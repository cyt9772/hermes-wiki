package com.android.example;

import android.app.Activity;
import android.app.Dialog;
import android.app.ProgressDialog;
import android.content.DialogInterface;
import android.os.Bundle;
import android.os.Handler;
import android.os.Message;
import android.os.SystemClock;
import android.view.View;
import android.view.View.OnClickListener;
import android.widget.Button;

public class ProgressBar extends Activity {
    private static final int DIALOG_UIDIRECT = 1;
    private static final int DIALOG_UITHREAD = 2;
    private static final int DIALOG_HANDLER = 3;

    private static final int MAX_PROGRESS = 100;
    
    private ProgressDialog mProgressDialog;
    private ProgressDialog TProgressDialog;
    private ProgressDialog HProgressDialog;
    private int mProgress;
    private Handler mProgressHandler;

    @Override
	protected void onCreate(Bundle savedInstanceState) {
        super.onCreate(savedInstanceState);
        setContentView(R.layout.main);
                
        Button ViewPostButton = (Button) findViewById(R.id.UiDirect);
        Button UiThreadButton =(Button)findViewById(R.id.UiThread);
		Button UiHandlerButton=(Button)findViewById(R.id.UiHandler);

        ViewPostButton.setOnClickListener(new OnClickListener() {
            public void onClick(View v) {
                showDialog(DIALOG_UIDIRECT);
                new Thread(new Runnable() {
                	public void run() {
                		for(mProgress = 0; mProgress<=MAX_PROGRESS; mProgress+=1) {
							mProgressDialog.setProgress(mProgress);
                			// 1 檬埃 sleep窃   
                			SystemClock.sleep(100);
                		}
                        mProgressDialog.dismiss();
                	}
                }).start();
            }
        });

        UiThreadButton.setOnClickListener(new View.OnClickListener() {
			public void onClick(View v) {
				showDialog(DIALOG_UITHREAD);
	            new Thread(new Runnable() {
	               	public void run() {
	               		for(mProgress = 0; mProgress<=MAX_PROGRESS; mProgress+=1) {
	               			runOnUiThread(new Runnable() {
	               				public void run() {
	               					TProgressDialog.setProgress(mProgress);
	               				}
	               			});
            				// 1 檬埃 sleep窃   
            				SystemClock.sleep(100);
	               		}
	                    TProgressDialog.dismiss();
	               	}
	            }).start();
			}
		});

        UiHandlerButton.setOnClickListener(new View.OnClickListener() {
			public void onClick(View v) {
			       showDialog(DIALOG_HANDLER);
	               mProgress = 0;
	               HProgressDialog.setProgress(0);
	               mProgressHandler.sendEmptyMessage(0);
	        }
		});

        mProgressHandler = new Handler() {
            @Override
            public void handleMessage(Message msg) {
                super.handleMessage(msg);
                if (mProgress >= MAX_PROGRESS) {
                    HProgressDialog.dismiss();
                } else {
                    mProgress++;
                    HProgressDialog.incrementProgressBy(1);
                    mProgressHandler.sendEmptyMessageDelayed(0, 100);
                }
            }
        };
    }
    
    @Override
    protected Dialog onCreateDialog(int id) {
        switch (id) {
        case DIALOG_UIDIRECT:
        	mProgressDialog = new ProgressDialog(ProgressBar.this);
            mProgressDialog.setIcon(android.R.drawable.ic_dialog_alert);
            mProgressDialog.setProgressStyle(ProgressDialog.STYLE_HORIZONTAL);
            mProgressDialog.setMax(MAX_PROGRESS);
            mProgressDialog.setButton(getText(R.string.alert_dialog_hide), 
            		                  new DialogInterface.OnClickListener() {
                public void onClick(DialogInterface dialog, int whichButton) {
                  }
            });
            mProgressDialog.setButton2(getText(R.string.alert_dialog_cancel), 
            		                  new DialogInterface.OnClickListener() {
                public void onClick(DialogInterface dialog, int whichButton) {
                  
                }
            });
            mProgressDialog.setTitle("UI 流立 包府 规过");
            return mProgressDialog;
     	
        case DIALOG_UITHREAD:
        	TProgressDialog = new ProgressDialog(ProgressBar.this);
            TProgressDialog.setIcon(android.R.drawable.ic_dialog_alert);
            TProgressDialog.setProgressStyle(ProgressDialog.STYLE_HORIZONTAL);
            TProgressDialog.setMax(MAX_PROGRESS);
            TProgressDialog.setButton(getText(R.string.alert_dialog_hide), 
            		                  new DialogInterface.OnClickListener() {
                public void onClick(DialogInterface dialog, int whichButton) {
                	
                 }
            });
            TProgressDialog.setButton2(getText(R.string.alert_dialog_cancel), 
            		                  new DialogInterface.OnClickListener() {
                public void onClick(DialogInterface dialog, int whichButton) {
                  
                }
            });
            TProgressDialog.setTitle("runOnUiThread 规过");
            return TProgressDialog;
    	
        case DIALOG_HANDLER:
        	HProgressDialog = new ProgressDialog(ProgressBar.this);
            HProgressDialog.setIcon(android.R.drawable.ic_dialog_alert);
            HProgressDialog.setProgressStyle(ProgressDialog.STYLE_HORIZONTAL);
            HProgressDialog.setMax(MAX_PROGRESS);
            HProgressDialog.setButton(getText(R.string.alert_dialog_hide), 
            		                  new DialogInterface.OnClickListener() {
                public void onClick(DialogInterface dialog, int whichButton) {
                	
                 }
            });
            HProgressDialog.setButton2(getText(R.string.alert_dialog_cancel), 
            		                  new DialogInterface.OnClickListener() {
                public void onClick(DialogInterface dialog, int whichButton) {
                }
            });
            HProgressDialog.setTitle("Handler 规过");
            return HProgressDialog;
        default:    		
        	return null;
        }
    }
}