package exam.Layout;

import android.app.*;
import android.os.*;
import android.view.*;
import android.widget.*;

public class Horizontal extends Activity {
	public void onCreate(Bundle savedInstanceState) {
		super.onCreate(savedInstanceState);
		setContentView(R.layout.horizontal);

		Button btn = (Button)findViewById(R.id.btn);
		btn.setOnClickListener(new Button.OnClickListener() {
			public void onClick(View v) {
				EditText edit = (EditText)findViewById(R.id.edit);
				String str = edit.getText().toString();
				Toast.makeText(Horizontal.this, str, Toast.LENGTH_SHORT).show();
			}
		});
	}
}

