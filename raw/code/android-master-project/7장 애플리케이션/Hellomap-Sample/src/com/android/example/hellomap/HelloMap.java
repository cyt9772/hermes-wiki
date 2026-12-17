package com.android.example.hellomap;

import android.app.Activity;
import android.os.Bundle;
import android.widget.RelativeLayout;

import com.nutiteq.BasicMapComponent;
import com.nutiteq.android.MapView;
import com.nutiteq.components.WgsPoint;
import com.nutiteq.controls.AndroidKeysHandler;
import com.nutiteq.maps.CloudMade;
import com.nutiteq.ui.ThreadDrivenPanning;

public class HelloMap extends Activity {
	private MapView mapView; 
	private BasicMapComponent mapComponent;
	/** Called when the activity is first created. */
	@Override
	public void onCreate(Bundle savedInstanceState) {
		super.onCreate(savedInstanceState);
		mapComponent = new BasicMapComponent("tutorial", "Nutiteq", "Android Mapper", 1, 1, 
							new WgsPoint(24.764580, 59.437420), 10); 
		mapComponent.setMap(new CloudMade("B37E70903EB540C1A07B3437AFA5DF2E", 64, 1)); 
		mapComponent.setPanningStrategy(new ThreadDrivenPanning()); 
		mapComponent.setControlKeysHandler(new AndroidKeysHandler()); 
		mapComponent.startMapping();
	
		mapView = new MapView(this, mapComponent);
	
		final RelativeLayout relativeLayout = new RelativeLayout(this); 
		setContentView(relativeLayout);
		final RelativeLayout.LayoutParams mapViewLayoutParams = new RelativeLayout.LayoutParams( 
					RelativeLayout.LayoutParams.FILL_PARENT, RelativeLayout.LayoutParams.FILL_PARENT); 
		relativeLayout.addView(mapView, mapViewLayoutParams);
	}
}