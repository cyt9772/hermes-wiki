package com.android.example.radio;

import android.app.Activity;
import android.os.Bundle;
import android.view.View;
import android.widget.Button;
import android.widget.LinearLayout;
import android.widget.RadioButton;
import android.widget.RadioGroup;
import android.widget.TextView;

public class RadioButtonGroup extends Activity 
             implements RadioGroup.OnCheckedChangeListener, View.OnClickListener {

    private TextView mChoice;
    private RadioGroup mRadioGroup;
    private RadioButton selectButton;
    private String selection;
    
    @Override
    protected void onCreate(Bundle savedInstanceState) {
        super.onCreate(savedInstanceState);

        setContentView(R.layout.main);
        mRadioGroup = (RadioGroup) findViewById(R.id.menu);

        // test adding a radio button programmatically
        RadioButton newRadioButton = new RadioButton(this);
        newRadioButton.setText(R.string.radio_group_snack);
        newRadioButton.setId(R.id.snack);
        LinearLayout.LayoutParams layoutParams = new RadioGroup.LayoutParams(
                RadioGroup.LayoutParams.WRAP_CONTENT,
                RadioGroup.LayoutParams.WRAP_CONTENT);
        mRadioGroup.addView(newRadioButton, 0, layoutParams);

        // test listening to checked change events
        selection = getString(R.string.radio_group_selection);
        mChoice = (TextView) findViewById(R.id.choice);
        mRadioGroup.setOnCheckedChangeListener(this);
        selectButton = (RadioButton) findViewById(mRadioGroup.getCheckedRadioButtonId());
        mChoice.setText(selection + selectButton.getText());
        // test clearing the selection
        Button clearButton = (Button) findViewById(R.id.clear);
        clearButton.setOnClickListener(this);
    }

    public void onCheckedChanged(RadioGroup group, int checkedId) {
//      String selection = getString(R.string.radio_group_selection);
        String none = getString(R.string.radio_group_none);
        selectButton = (RadioButton) findViewById(checkedId);
        mChoice.setText(selection +
        		(checkedId == View.NO_ID ? none : selectButton.getText()));
    }

    public void onClick(View v) {
        mRadioGroup.clearCheck();
    }
}