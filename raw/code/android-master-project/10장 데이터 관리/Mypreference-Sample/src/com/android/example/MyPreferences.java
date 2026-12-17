package com.android.example;

import android.app.Activity;
import android.content.Intent;
import android.content.SharedPreferences;
import android.os.Bundle;
import android.preference.PreferenceManager;
import android.view.View;
import android.view.View.OnClickListener;
import android.widget.Button;
import android.widget.TextView;

public class MyPreferences extends Activity {
	boolean CheckboxPreference; 
	String ListPreference; 
	String editTextPreference; 
	String ringtonePreference; 
	String customPref; 
	SharedPreferences prefs;
	SharedPreferences mySharedPreferences;
	
	TextView TextColor;
	
	/** Called when the activity is first created. */
	@Override
	public void onCreate(Bundle savedInstanceState) { 
		super.onCreate(savedInstanceState); 
		setContentView(R.layout.main); 
		Button prefBtn = (Button) findViewById(R.id.prefButton); 
	    TextColor = (TextView)findViewById(R.id.TextColor);
	        		
		prefBtn.setOnClickListener(new OnClickListener() { 
			public void onClick(View v) { 
				startActivity(new Intent(MyPreferences.this, PrefActivity.class)); 
			} 
	    }); 
    }

    @Override
	protected void onResume() {
		super.onResume();
		getPrefs();
    }
    
	protected void onStop() {
		super.onStop();
	    SharedPreferences.Editor editor = mySharedPreferences.edit(); 
 		editor.putString("myCustomPref","");
 		editor.commit(); 
    }
	
	private void getPrefs() { 
		//Get the xml/preferences.xml preferences 
		prefs = PreferenceManager.getDefaultSharedPreferences(this); 
		StringBuilder builder = new StringBuilder();
        
		CheckboxPreference = prefs.getBoolean("checkboxPref", true); 
		TextColor.setVisibility(CheckboxPreference? View.VISIBLE : View.INVISIBLE);
		
		ListPreference = prefs.getString("listPref", "FFFFFFFF"); 
		TextColor.setTextColor((int)Long.parseLong(ListPreference, 16));
		
		editTextPreference = prefs.getString("editTextPref", "Nothing has been entered");
		ringtonePreference = prefs.getString("ringtonePref", "DEFAULT_RINGTONE_URI"); 

		//Get the custom preference 
		mySharedPreferences = getSharedPreferences("myCustomSharedPrefs",Activity.MODE_PRIVATE); 
		customPref = mySharedPreferences.getString("myCustomPref", ""); 

		builder.append("\n 화면 Visual : "+ CheckboxPreference);
        builder.append("\n 첫번째 문자열 : "+ editTextPreference);
        builder.append("\n 전화벨 : "+ ringtonePreference);
        builder.append("\n 전화벨 간격 : "+ prefs.getInt("duration", 0));
        builder.append("\n 기타 : "+ customPref);
        
        TextColor.setText(builder.toString());
	} 
}