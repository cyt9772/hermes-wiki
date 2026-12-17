package com.android.example.hellomap;

import android.app.Activity;
import android.content.Context;
import android.location.LocationManager;
import android.os.Bundle;
import android.view.Menu;
import android.view.MenuItem;
import android.view.SubMenu;
import android.view.View;
import android.view.Window;
import android.widget.RelativeLayout;
import android.widget.ZoomControls;

import com.nutiteq.BasicMapComponent;
import com.nutiteq.android.MapView;
import com.nutiteq.cache.MemoryCache;
import com.nutiteq.components.PlaceIcon;
import com.nutiteq.components.WgsPoint;
import com.nutiteq.controls.AndroidKeysHandler;
import com.nutiteq.kml.KmlUrlReader;
import com.nutiteq.location.LocationMarker;
import com.nutiteq.location.LocationSource;
import com.nutiteq.location.NutiteqLocationMarker;
import com.nutiteq.location.providers.AndroidGPSProvider;
import com.nutiteq.log.AndroidLogger;
import com.nutiteq.log.Log;
import com.nutiteq.maps.CloudMade;
import com.nutiteq.maps.GeoMap;
import com.nutiteq.maps.OpenStreetMap;
import com.nutiteq.maps.SimpleWMSMap;
import com.nutiteq.maps.StreamedCloudMadeMap;
import com.nutiteq.maps.StreamedOpenAerialMap;
import com.nutiteq.ui.ThreadDrivenPanning;
import com.nutiteq.utils.Utils;

public class AndroidMapper extends Activity {
	  private static final int MENU_MAPS_ID = Menu.FIRST;
	  private static final int MENU_MAPS_OSM_BIG = MENU_MAPS_ID + 1;
	  private static final int MENU_MAPS_CM_STREAMED = MENU_MAPS_OSM_BIG + 1;
	  private static final int MENU_MAPS_CM_SMALL_TILES = MENU_MAPS_CM_STREAMED + 1;
	  private static final int MENU_MAPS_OA_DIRECT = MENU_MAPS_CM_SMALL_TILES + 1;
	  private static final int MENU_MAPS_OA_STREAMED = MENU_MAPS_OA_DIRECT + 1;
	  private static final int MENU_LOCATION_ID = MENU_MAPS_OA_STREAMED + 1;
	  private static final int MENU_CACHE_ID = MENU_LOCATION_ID + 1;

	  private MapView mapView;
	  private BasicMapComponent mapComponent;
	  private boolean onRetainCalled;
	  private ZoomControls zoomControls;

	  /** Called when the activity is first created. */
	  @Override
	  public void onCreate(final Bundle savedInstanceState) {
	    super.onCreate(savedInstanceState);

	    onRetainCalled = false;

	    requestWindowFeature(Window.FEATURE_NO_TITLE);

	    final Object savedMapComponent = getLastNonConfigurationInstance();
	    if (savedMapComponent == null) {
	      mapComponent = new BasicMapComponent("abcdtrial", "Nutiteq", "Android Mapper", 1, 1,
	          new WgsPoint(24.764580, 59.437420), 10);
	      mapComponent.setMap(new CloudMade("B37E70903EB540C1A07B3437AFA5DF2E", 64, 1));
	      final MemoryCache memoryCache = new MemoryCache(1024 * 1024);
	      //      final File cacheDir = new File("/sdcard/maps_lib_cache");
	      //      if (!cacheDir.exists()) {
	      //        cacheDir.mkdir();
	      //      }
	      //      final AndroidFileSystemCache fileSystemCache = new AndroidFileSystemCache(this,
	      //          "network_cache", cacheDir, 1024 * 128);
	      //      mapComponent.setNetworkCache(new CachingChain(new Cache[] { memoryCache, fileSystemCache }));
	      mapComponent.setNetworkCache(memoryCache);
	      mapComponent.setPanningStrategy(new ThreadDrivenPanning());
	      mapComponent.setControlKeysHandler(new AndroidKeysHandler());
	      //      mapComponent.setOnScreenZoomControls(new OnScreenZoomControls(Utils
	      //          .createImage("/res/drawable/zoom.png")));

	      mapComponent.startMapping();

	      mapComponent.addKmlService(new KmlUrlReader(
	          "http://www.panoramio.com/panoramio.kml?LANG=en_US.utf8&", true));
	      mapComponent.addKmlService(new KmlUrlReader(
	          "http://lbs.nutiteq.ee/mps/kmlpf.php?friend=555111,555222,555333,&", false));
	      mapComponent.addKmlService(new KmlUrlReader(
	          "http://lbs.nutiteq.ee/viewtrack.php?id=79&show=line&", false));
	      mapComponent.setTouchClickTolerance(BasicMapComponent.FINGER_CLICK_TOLERANCE);
	    } else {
	      mapComponent = (BasicMapComponent) savedMapComponent;
	    }

	    Log.setLogger(new AndroidLogger("NutiteqMapper"));
	    Log.enableAll();

	    mapView = new MapView(this, mapComponent);
	    zoomControls = new ZoomControls(this);
	    zoomControls.setOnZoomInClickListener(new View.OnClickListener() {
	      public void onClick(final View v) {
	        mapComponent.zoomIn();
	      }
	    });
	    zoomControls.setOnZoomOutClickListener(new View.OnClickListener() {
	      public void onClick(final View v) {
	        mapComponent.zoomOut();
	      }
	    });

	    final RelativeLayout relativeLayout = new RelativeLayout(this);
	    setContentView(relativeLayout);
	    final RelativeLayout.LayoutParams mapViewLayoutParams = new RelativeLayout.LayoutParams(
	        RelativeLayout.LayoutParams.FILL_PARENT, RelativeLayout.LayoutParams.FILL_PARENT);
	    relativeLayout.addView(mapView, mapViewLayoutParams);
	    final RelativeLayout.LayoutParams zoomControlsLayoutParams = new RelativeLayout.LayoutParams(
	        RelativeLayout.LayoutParams.WRAP_CONTENT, RelativeLayout.LayoutParams.WRAP_CONTENT);
	    zoomControlsLayoutParams.addRule(RelativeLayout.ALIGN_PARENT_BOTTOM);
	    zoomControlsLayoutParams.addRule(RelativeLayout.CENTER_HORIZONTAL);
	    relativeLayout.addView(zoomControls, zoomControlsLayoutParams);

	    mapView.setClickable(true);
	    mapView.setEnabled(true);
	  }

	  @Override
	  public Object onRetainNonConfigurationInstance() {
	    onRetainCalled = true;
	    return mapComponent;
	  }

	  @Override
	  protected void onDestroy() {
	    super.onDestroy();
	    if (mapView != null) {
	      mapView.clean();
	      mapView = null;
	    }

	    if (!onRetainCalled) {
	      mapComponent.stopMapping();
	      mapComponent = null;
	    }
	  }

	  @Override
	  public boolean onCreateOptionsMenu(final Menu menu) {
	    android.util.Log.i("ZZZZZZZZZZZZZZZZZ", "SSSSSSSSSSSSS");
	    final SubMenu mapsSub = menu.addSubMenu(0, MENU_MAPS_ID, 0, R.string.menu_maps);
	    mapsSub.add(0, MENU_MAPS_OSM_BIG, 0, "OSM direct big tile");
	    mapsSub.add(0, MENU_MAPS_CM_STREAMED, 0, "CloudMade streaming (via Nutiteq)");
	    mapsSub.add(0, MENU_MAPS_CM_SMALL_TILES, 0, "CloudMade small tiles (OSM)");
	    mapsSub.add(0, MENU_MAPS_OA_DIRECT, 0, "OpenAerial (simple WMS sample)");
	    mapsSub.add(0, MENU_MAPS_OA_STREAMED, 0, "OpenAerial streaming (via Nutiteq)");
	    menu.add(0, MENU_LOCATION_ID, 0, R.string.menu_location);
	    menu.add(0, MENU_CACHE_ID, 0, R.string.menu_cache);
	    return true;
	  }

	  @Override
	  public boolean onMenuItemSelected(final int featureId, final MenuItem item) {
	    switch (item.getItemId()) {
	    case MENU_MAPS_OSM_BIG:
	      mapComponent.setMap(OpenStreetMap.MAPNIK);
	      return true;
	    case MENU_MAPS_CM_STREAMED:
	      mapComponent.setMap(new StreamedCloudMadeMap());
	      return true;
	    case MENU_MAPS_CM_SMALL_TILES:
	      mapComponent.setMap(new CloudMade("B37E70903EB540C1A07B3437AFA5DF2E", 64, 1));
	      return true;
	    case MENU_MAPS_OA_DIRECT:
	      final GeoMap nextMap = new SimpleWMSMap("http://oam1.hypercube.telascience.org/tiles/?", 256,
	          2, 12, "openaerialmap", "image/jpeg", "default", "GetMap", "OpenAerialMap");
	      ((SimpleWMSMap) nextMap).setWidthHeightRatio(2);
	      mapComponent.setMap(nextMap);
	      return true;
	    case MENU_MAPS_OA_STREAMED:
	      mapComponent.setMap(new StreamedOpenAerialMap(2, 12));
	      return true;
	    case MENU_LOCATION_ID:
	      final LocationSource locationSource = new AndroidGPSProvider(
	          (LocationManager) getSystemService(Context.LOCATION_SERVICE), 1000L);
	      final LocationMarker marker = new NutiteqLocationMarker(new PlaceIcon(Utils
	          .createImage("/res/drawable/gps_marker.png"), 5, 17), 3000, true);
	      locationSource.setLocationMarker(marker);
	      mapComponent.setLocationSource(locationSource);
	      return true;
	    }
	    return super.onMenuItemSelected(featureId, item);
	  }
}