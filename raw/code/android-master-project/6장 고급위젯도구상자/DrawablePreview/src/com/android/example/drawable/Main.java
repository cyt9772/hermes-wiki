package com.android.example.drawable;

import java.lang.reflect.Field;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.List;
import java.util.Map;
import android.app.ListActivity;
import android.os.Bundle;
import android.widget.SimpleAdapter;

public class Main extends ListActivity {
	
	public void onCreate(Bundle savedInstanceState) {
		super.onCreate(savedInstanceState);
		setTitle("Preview of android.R.drawable.*");
		try {
  			Class<?> rDrawable = android.R.drawable.class;
			List<Map<String, Object>> drInfo = new ArrayList<Map<String, Object>>();

			Field[] drawables = rDrawable.getFields();
			for (Field dr : drawables) {
				Map<String, Object> map = new HashMap<String, Object>();
				map.put("img", dr.get(dr));
				map.put("name", dr.getName());
				drInfo.add(map);
			}

			setListAdapter(new SimpleAdapter(this, drInfo, R.layout.listitem,
					new String[] { "img", "name" }, new int[] { R.id.img, R.id.name }));

		} catch (Exception e) {	}
	}
}