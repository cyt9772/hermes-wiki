package com.android.example;

import java.util.List;

import android.app.Activity;
import android.content.Intent;
import android.content.pm.ResolveInfo;
import android.os.Bundle;
import android.view.View;
import android.view.ViewGroup;
import android.widget.AdapterView;
import android.widget.BaseAdapter;
import android.widget.GridView;
import android.widget.ImageView;
import android.widget.Toast;
import android.widget.AdapterView.OnItemClickListener;

public class GridViewSample extends Activity {
    GridView mGrid;
    private List<ResolveInfo> mApps;
    
    @Override
    protected void onCreate(Bundle savedInstanceState) {
        super.onCreate(savedInstanceState);

        Intent mainIntent = new Intent(Intent.ACTION_MAIN, null);
        mainIntent.addCategory(Intent.CATEGORY_LAUNCHER);

        mApps = getPackageManager().queryIntentActivities(mainIntent, 0);
        
        setContentView(R.layout.main);
        mGrid = (GridView) findViewById(R.id.myGrid);

        mGrid.setOnItemClickListener(mMessageClickedHandler); 
        mGrid.setAdapter(new AppsAdapter());
    }

    private OnItemClickListener mMessageClickedHandler = new OnItemClickListener() {
        public void onItemClick(AdapterView parent, View v, int position, long id)
        {
            // Display a messagebox.
            Toast.makeText(GridViewSample.this,"You've got an event " + Long.toString(id),
            		       Toast.LENGTH_LONG).show();
        }
    };

    // Now hook into our object and set its onItemClickListener member
    // to our class handler object.

        public class AppsAdapter extends BaseAdapter {
        public AppsAdapter() {
        }

        public View getView(int position, View convertView, ViewGroup parent) {
            ImageView i;

            if (convertView == null) {
                   i = new ImageView(GridViewSample.this);
                   i.setScaleType(ImageView.ScaleType.FIT_CENTER);
                   i.setLayoutParams(new GridView.LayoutParams(50, 50));
            } else i = (ImageView) convertView;
            
            ResolveInfo info = mApps.get(position);
            i.setImageDrawable(info.activityInfo.loadIcon(getPackageManager()));

            return i;
        }
        public final int getCount() {
            return mApps.size();
        }
        public final Object getItem(int position) {
            return mApps.get(position);
        }
        public final long getItemId(int position) {
            return position;
        }
    }
}