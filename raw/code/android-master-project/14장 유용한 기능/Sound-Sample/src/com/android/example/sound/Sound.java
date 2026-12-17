package com.android.example.sound;

import android.app.Activity;
import android.os.Bundle;
import android.view.View;
import android.view.View.OnClickListener;
import android.widget.Button;

public class Sound extends Activity {
    private SoundManager mSoundManager;

    @Override
    public void onCreate(Bundle savedInstanceState) {
        super.onCreate(savedInstanceState);
        setContentView(R.layout.main);
        
        mSoundManager = new SoundManager();
        mSoundManager.initSounds(getBaseContext());
        mSoundManager.addSound(1, R.raw.sound);
        
        Button SoundButton = (Button)findViewById(R.id.Button);
        SoundButton.setOnClickListener(new OnClickListener() {
        	public void onClick(View v) {
        		mSoundManager.playSound(1);
        	}
        });
    }
}