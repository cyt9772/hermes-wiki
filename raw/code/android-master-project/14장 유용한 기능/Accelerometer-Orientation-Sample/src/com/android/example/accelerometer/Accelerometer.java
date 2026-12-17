package com.android.example.accelerometer;

import android.app.Activity;
import android.hardware.Sensor;
import android.hardware.SensorEvent;
import android.hardware.SensorEventListener;
import android.hardware.SensorManager;
import android.os.Bundle;
import android.util.Log;
import android.widget.TextView;

public class Accelerometer extends Activity implements SensorEventListener {
	 // Accelerometer X, Y, and Z values
	 private TextView accelXValue = null;
	 private TextView accelYValue = null;
	 private TextView accelZValue = null;
	 
	 // Orientation X, Y, and Z values
	 private TextView orientXValue = null;
	 private TextView orientYValue = null;
	 private TextView orientZValue = null;
	 
	 private SensorManager sensorManager = null;
 
     @Override
     public void onCreate(Bundle savedInstanceState) {
	        super.onCreate(savedInstanceState);
	        // Get a reference to a SensorManager
	        sensorManager = (SensorManager) getSystemService(SENSOR_SERVICE);
	        setContentView(R.layout.main);
	       
	        // Capture accelerometer related view elements
	        accelXValue = (TextView) findViewById(R.id.accel_x_value);
	        accelYValue = (TextView) findViewById(R.id.accel_y_value);
	        accelZValue = (TextView) findViewById(R.id.accel_z_value);
	       
	        // Capture orientation related view elements
	        orientXValue = (TextView) findViewById(R.id.orient_x_value);
	        orientYValue = (TextView) findViewById(R.id.orient_y_value);
	        orientZValue = (TextView) findViewById(R.id.orient_z_value);
    }
	   
    public void onSensorChanged(SensorEvent sensorEvent) {
        synchronized (this) {
	      if (sensorEvent.sensor.getType() == Sensor.TYPE_ACCELEROMETER) {
	          accelXValue.setText(Float.toString(sensorEvent.values[0]));
	          accelYValue.setText(Float.toString(sensorEvent.values[1]));
	          accelZValue.setText(Float.toString(sensorEvent.values[2]));       
	      }
	      
	      if (sensorEvent.sensor.getType() == Sensor.TYPE_ORIENTATION) {
	          orientXValue.setText(Float.toString(sensorEvent.values[0]));
	          orientYValue.setText(Float.toString(sensorEvent.values[1]));
	          orientZValue.setText(Float.toString(sensorEvent.values[2]));       
	      }
	   }
	}

    final String TAG = "Sensor";
    public void onAccuracyChanged(Sensor sensor, int accuracy) {
    	Log.d(TAG,"onAccuracyChanged: " + sensor.getName() + ", accuracy: " + 
    			   String.valueOf(accuracy));
	 }
	   
    @Override
    protected void onResume() {
        super.onResume();
	     // Register this class as a listener for sensor
	    sensorManager.registerListener(this, sensorManager.getDefaultSensor
	    		(Sensor.TYPE_ACCELEROMETER), SensorManager.SENSOR_DELAY_NORMAL);
	    sensorManager.registerListener(this, sensorManager.getDefaultSensor
	    		(Sensor.TYPE_ORIENTATION),   SensorManager.SENSOR_DELAY_NORMAL);
    }
	   
    @Override
    protected void onPause() {
	     sensorManager.unregisterListener(this);
	     super.onStop();
    } 
}
