package com.android.example;

import android.app.Activity;
import android.content.ContentValues;
import android.database.Cursor;
import android.net.Uri;
import android.os.Bundle;
import android.view.View;
import android.widget.Button;
import android.widget.Toast;

import com.android.example.MyContentProvider.UserInfo;

public class MainActivity extends Activity {

	@Override
	public void onCreate(Bundle savedInstanceState) {
		super.onCreate(savedInstanceState);
		setContentView(R.layout.main);
    
		Button btn1 = (Button) findViewById(R.id.Button01);
		Button btn2 = (Button) findViewById(R.id.Button02);
    
		btn1.setOnClickListener(new View.OnClickListener() {
			public void onClick(View v) {
				ContentValues values = new ContentValues();
				values.put(UserInfo.isactive, "Y");
				Uri uri = getContentResolver().insert(MyContentProvider.CONTENT_URI, values);
				Toast.makeText(MainActivity.this, "Item Added " + uri.toString(),Toast.LENGTH_LONG).show();
			}
		});

		btn2.setOnClickListener(new View.OnClickListener() {
			public void onClick(View v) {
				String resultStr = "";
				Uri allTitles = Uri.parse("content://"+ MyContentProvider.EXAMPLE_NAME + "/"+ 
											UserInfo.DATABASE_TABLE);
				Cursor c = managedQuery(allTitles, null, null, null, "");
				if (c.moveToFirst()) {
					do {
						resultStr = c.getString(c.getColumnIndex(UserInfo._ID))+ 
									", "+ c.getString(c.getColumnIndex(UserInfo.isactive));
						Toast.makeText(MainActivity.this, resultStr,Toast.LENGTH_SHORT).show();
					} while (c.moveToNext());
				}
			}
		});
	}
}