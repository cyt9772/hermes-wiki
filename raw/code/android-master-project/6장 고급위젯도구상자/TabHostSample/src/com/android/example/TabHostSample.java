package com.android.example;

import android.app.TabActivity;
import android.os.Bundle;
import android.view.LayoutInflater;
import android.view.View;
import android.widget.TabHost;
import android.widget.TextView;

public class TabHostSample extends TabActivity implements TabHost.TabContentFactory {
    View v;
    
	@Override
	    protected void onCreate(Bundle savedInstanceState) {
	        super.onCreate(savedInstanceState);
	        TabHost tabHost = getTabHost();
	        LayoutInflater.from(this).inflate(R.layout.main, tabHost.getTabContentView(), true);

	        tabHost.addTab(tabHost.newTabSpec("tab1")
	                .setIndicator("tab1", getResources().getDrawable(android.R.drawable.star_big_on))
	                .setContent(R.id.view1));
	        tabHost.addTab(tabHost.newTabSpec("tab2")
	        		.setIndicator("tab2", getResources().getDrawable(android.R.drawable.star_big_off))
	                .setContent(R.id.view2));
	        tabHost.addTab(tabHost.newTabSpec("tab3")
	        		.setIndicator("tab3", getResources().getDrawable(android.R.drawable.stat_notify_call_mute))
	                .setContent(this));
	    }
	
	    public View createTabContent(String tag) {
	    	TextView tv = new TextView(this);
	    	tv.setText("Content for tab with tag " + tag);
	        return tv;
	    }
}