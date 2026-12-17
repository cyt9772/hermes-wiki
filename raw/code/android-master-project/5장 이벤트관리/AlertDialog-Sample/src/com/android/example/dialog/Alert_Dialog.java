package com.android.example.dialog;

import java.text.SimpleDateFormat;
import java.util.Calendar;

import android.app.Activity;
import android.app.AlertDialog;
import android.app.DatePickerDialog;
import android.app.Dialog;
import android.app.TimePickerDialog;
import android.content.DialogInterface;
import android.os.Bundle;
import android.view.View;
import android.view.View.OnClickListener;
import android.widget.Button;
import android.widget.DatePicker;
import android.widget.TextView;
import android.widget.TimePicker;


public class Alert_Dialog extends Activity {
    private static final int DIALOG_TWO_BUTTON = 1;
    private static final int DATE_DIALOG_BUTTON = 2;
    private static final int TIME_DIALOG_BUTTON = 3;
    
    SimpleDateFormat formater = new SimpleDateFormat("yyyy.MM.dd 'at' HH:mm:ss");
	TextView dateAndTimeLabel;
	Calendar dateAndTime=Calendar.getInstance();
	DatePickerDialog.OnDateSetListener DDate = new DatePickerDialog.OnDateSetListener() {
		public void onDateSet(DatePicker view, int year, int monthOfYear, int dayOfMonth) {
			dateAndTime.set(Calendar.YEAR, year);
			dateAndTime.set(Calendar.MONTH, monthOfYear);
			dateAndTime.set(Calendar.DAY_OF_MONTH, dayOfMonth);
			updateLabel();
		}
	};	
	
	TimePickerDialog.OnTimeSetListener DTime = new TimePickerDialog.OnTimeSetListener() {
		public void onTimeSet(TimePicker view, int hourOfDay,
		int minute) {
			dateAndTime.set(Calendar.HOUR_OF_DAY, hourOfDay);
			dateAndTime.set(Calendar.MINUTE, minute);
			updateLabel();
		}
	};	
        
    @Override
	protected void onCreate(Bundle savedInstanceState) {
        super.onCreate(savedInstanceState);

        setContentView(R.layout.main);
                
        /* Display a text message with yes/no buttons and handle each message as well as the cancel action */
        Button twoButtonsTitle = (Button) findViewById(R.id.two_buttons);
        Button dateButton=(Button)findViewById(R.id.date_button);
		Button timeButton=(Button)findViewById(R.id.time_button);
		dateAndTimeLabel=(TextView)findViewById(R.id.dateAndTime);

        twoButtonsTitle.setOnClickListener(new OnClickListener() {
            public void onClick(View v) {
                showDialog(DIALOG_TWO_BUTTON);
            }
        });

		dateButton.setOnClickListener(new View.OnClickListener() {
			public void onClick(View v) {
				showDialog(DATE_DIALOG_BUTTON);
			}
		});

		timeButton.setOnClickListener(new View.OnClickListener() {
			public void onClick(View v) {
				showDialog(TIME_DIALOG_BUTTON);
			}
		});

    }
    
    @Override
    protected Dialog onCreateDialog(int id) {
        switch (id) {
        case DIALOG_TWO_BUTTON:
            return new AlertDialog.Builder(this)
                .setIcon(android.R.drawable.ic_dialog_alert)
                .setTitle(R.string.alert_dialog_two_buttons_title)
                .setPositiveButton(R.string.alert_dialog_ok, new DialogInterface.OnClickListener() {
                    public void onClick(DialogInterface dialog, int whichButton) {

                        /* User clicked OK so do some stuff */
                    }
                })
                .setNegativeButton(R.string.alert_dialog_cancel, new DialogInterface.OnClickListener() {
                    public void onClick(DialogInterface dialog, int whichButton) {

                        /* User clicked Cancel so do some stuff */
                    }
                })
                .create();

    	case DATE_DIALOG_BUTTON:
			return new DatePickerDialog(Alert_Dialog.this, DDate,
					   dateAndTime.get(Calendar.YEAR),
					   dateAndTime.get(Calendar.MONTH),
					   dateAndTime.get(Calendar.DAY_OF_MONTH));   	
    		
    	case TIME_DIALOG_BUTTON:
			return new TimePickerDialog(Alert_Dialog.this,	DTime,
					   dateAndTime.get(Calendar.HOUR_OF_DAY),
					   dateAndTime.get(Calendar.MINUTE),
					   true);
        }    		
        return null;
    }

    private void updateLabel() {
		dateAndTimeLabel.setText(formater.format(dateAndTime.getTime()));
	}

}