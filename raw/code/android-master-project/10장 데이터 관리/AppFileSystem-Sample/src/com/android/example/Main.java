package com.android.example;

import java.io.FileInputStream;
import java.io.FileOutputStream;
import java.io.IOException;

import android.app.Activity;
import android.content.Context;
import android.os.Bundle;
import android.util.Log;
import android.view.View;
import android.widget.Button;
import android.widget.EditText;

/**
 * Example which shows how to write data to application file system and how to read it.
 * @author FaYnaSoft Labs
 *
 */
public class Main extends Activity {
	private static String LOG_APP_TAG = "tag";
	private EditText saveText;
	private EditText loadText;

	private Button saveBtn;
	private Button loadBtn;

    @Override
    public void onCreate(Bundle savedInstanceState) {
        super.onCreate(savedInstanceState);
        setContentView(R.layout.main);
        saveText = (EditText) findViewById(R.id.saveField);
        saveBtn = (Button) findViewById(R.id.saveBtn);

        loadText = (EditText) findViewById(R.id.loadField);
        loadBtn = (Button) findViewById(R.id.loadBtn);

        saveBtn.setOnClickListener(new View.OnClickListener() {

			public void onClick(View v) {
				FileOutputStream outputStream = null;
				try {
					outputStream = openFileOutput("some.txt", Context.MODE_PRIVATE);
					outputStream.write(saveText.getText().toString().getBytes());
				} catch(IOException e) {
					Log.e(LOG_APP_TAG, e.getMessage());
				} finally {
					if (outputStream != null) {
						try {
							outputStream.flush();
							outputStream.close();
						} catch (IOException e) {
							Log.e(LOG_APP_TAG, e.getMessage());
						}
					}
				}
			}
		});

        loadBtn.setOnClickListener(new View.OnClickListener() {

			public void onClick(View v) {
				FileInputStream inputStream = null;
				try {
					inputStream = openFileInput("some.txt");
					byte[] reader = new byte[inputStream.available()];
					while (inputStream.read(reader) != -1) {}
					loadText.setText(new String(reader));
				} catch(IOException e) {
					Log.e(LOG_APP_TAG, e.getMessage());
				} finally {
					if (inputStream != null) {
						try {
							inputStream.close();
						} catch (IOException e) {
							Log.e(LOG_APP_TAG, e.getMessage());
						}
					}
				}
			}
		});
    }
}