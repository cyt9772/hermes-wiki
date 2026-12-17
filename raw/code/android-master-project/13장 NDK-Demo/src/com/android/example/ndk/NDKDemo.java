package com.android.example.ndk;
import android.app.Activity;
import android.os.Bundle;
import android.view.View;
import android.view.View.OnClickListener;
import android.widget.Button;
import android.widget.EditText;
import android.widget.TextView;

public class NDKDemo extends Activity 
{
	NativeLib nativeLib;
	String operator="+";
	TextView display;
	
	@Override
	public void onCreate(Bundle savedInstanceState)	{
		super.onCreate(savedInstanceState);
		setContentView(R.layout.main);
		Button buttonCalc = (Button) findViewById(R.id.buttonCalc);
		Button add = (Button) findViewById(R.id.add);
		Button mul = (Button) findViewById(R.id.mul);
		Button div = (Button) findViewById(R.id.div);
		display = (TextView) findViewById(R.id.display);
		nativeLib = new NativeLib();

		add.setOnClickListener(new OnClickListener() {
			public void onClick(View v) {
				operator="+";
				display.setText(operator);
			}
		});
		mul.setOnClickListener(new OnClickListener() {
			public void onClick(View v) {
				operator="*";
				display.setText(operator);
			}
		});
		div.setOnClickListener(new OnClickListener() {
			public void onClick(View v) {
				operator="/";
				display.setText(operator);
			}
		});

		buttonCalc.setOnClickListener(new OnClickListener(){
			TextView result = (TextView) findViewById(R.id.result);
			EditText value1 = (EditText) findViewById(R.id.value1);
			EditText value2 = (EditText) findViewById(R.id.value2);

			public void onClick(View v){
				int v1, v2, res = -1;
				try {
				    v1 = Integer.parseInt(value1.getText().toString());
				    v2 = Integer.parseInt(value2.getText().toString());
				}catch (NumberFormatException e) {
					v1 = 0;
					v2 = 0;
				}

				if(operator.equals("+")){
					res = nativeLib.add(v1, v2);
					result.setText(new Integer(res).toString());
				}
				if(operator.equals("*")){
					res = nativeLib.mul(v1, v2);
					result.setText(new Integer(res).toString());
				}
				if(operator.equals("/")){
					res = nativeLib.divide(v1, v2);
					result.setText(new Integer(res).toString());
				}
			}
		});
	}
}