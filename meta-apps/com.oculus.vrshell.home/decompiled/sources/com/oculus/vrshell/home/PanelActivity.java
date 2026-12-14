package com.oculus.vrshell.home;

import android.app.Activity;
import android.content.ComponentName;
import android.content.Intent;
import android.net.Uri;
import android.os.Bundle;
import android.util.Log;

/* loaded from: classes.dex */
public class PanelActivity extends Activity {
    private static final String TAG = "home";

    @Override // android.app.Activity
    public void onCreate(Bundle bundle) {
        super.onCreate(bundle);
        Intent intent = new Intent("android.intent.action.VIEW");
        intent.setComponent(new ComponentName("com.oculus.vrshell", "com.oculus.vrshell.MainActivity"));
        Bundle extras = getIntent().getExtras();
        if (extras != null && extras.getString("service") != null) {
            intent.setData(Uri.parse(extras.getString("service")));
        } else {
            intent.setData(Uri.parse("apk://" + getPackageName()));
        }
        startActivity(intent);
    }

    @Override // android.app.Activity
    public void onStart() {
        Log.i(TAG, "PanelActivity::onStart");
        super.onStart();
        finish();
        Log.i(TAG, "PanelActivity::onStart complete");
    }
}
