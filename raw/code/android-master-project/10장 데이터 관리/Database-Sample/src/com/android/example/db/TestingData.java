package com.android.example.db;

import java.util.Locale;

import android.app.Activity;
import android.content.ContentValues;
import android.database.sqlite.SQLiteDatabase;
import android.os.Bundle;
import android.util.Log;
import android.view.View;
import android.view.View.OnClickListener;
import android.widget.Button;


public class TestingData extends Activity {
	private static final String TAG = "TestingData";
    SQLiteDatabase db;
    
    @Override
    public void onCreate(Bundle savedInstanceState) {
        super.onCreate(savedInstanceState);
        setContentView(R.layout.main);
		
        Button insertDb = (Button) findViewById(R.id.insertDb); 
        Button Wait = (Button) findViewById(R.id.wait); 
		insertDb.setOnClickListener(insertDB); 
        Wait.setOnClickListener(finishTask); 

        deleteDatabase("TestingData.db");
        db = openOrCreateDatabase(
       		"TestingData.db"
       		, SQLiteDatabase.CREATE_IF_NECESSARY
       		, null
       		);
        db.setVersion(1);
        db.setLocale(Locale.getDefault());
        db.setLockingEnabled(true);
        Log.v(TAG, "Database Created ");
        
        final String CREATE_TABLE_COUNTRIES =
        	"CREATE TABLE tbl_countries ("
        	+ "id INTEGER PRIMARY KEY AUTOINCREMENT,"
        	+ "country_name TEXT);";
        final String CREATE_TABLE_STATES = 
        	"CREATE TABLE tbl_states ("
        	+ "id INTEGER PRIMARY KEY AUTOINCREMENT,"
        	+ "state_name TEXT,"
        	+ "country_id INTEGER NOT NULL CONSTRAINT "
        	+ "contry_id REFERENCES tbl_contries(id) "
        	+ "ON DELETE CASCADE);";
        db.execSQL(CREATE_TABLE_COUNTRIES);
        db.execSQL(CREATE_TABLE_STATES);
    }

    private OnClickListener insertDB = new OnClickListener(){ 
    	public void onClick(View v) { 
            ContentValues values = new ContentValues();
            values.put("country_name", "US");
            long countryId = db.insert("tbl_countries", null, values);
            ContentValues stateValues = new ContentValues();
            stateValues.put("state_name", "Texas");
            stateValues.put("country_id", Long.toString(countryId));
            try {
                db.insertOrThrow("tbl_states", null, stateValues);
            } catch (Exception e) {
                //catch code
            }
    	}
    }; 	   
    private OnClickListener finishTask = new OnClickListener(){ 
    	public void onClick(View v) { 
     		finish(); 
    	}
    }; 
}
