package com.android.example.receiver;

import android.app.Activity;
import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import android.content.IntentFilter;
import android.os.Bundle;
import android.widget.TextView;

public class Main extends Activity {
	private TextView contentTxt;
	private BroadcastReceiver mBatInfoReceiver = new BroadcastReceiver(){
		@Override
		public void onReceive(Context arg0, Intent intent) {
			int level = intent.getIntExtra("level", 0);
			contentTxt.setText(String.valueOf(level) + "%");
		}
	};
	
	@Override 
	public void onCreate(Bundle icicle) { 
	    super.onCreate(icicle); 
	    setContentView(R.layout.main);
	    contentTxt = (TextView) this.findViewById(R.id.monospace);
	    this.registerReceiver(this.mBatInfoReceiver, 
	    		  new IntentFilter(Intent.ACTION_BATTERY_CHANGED));
	}	
}
