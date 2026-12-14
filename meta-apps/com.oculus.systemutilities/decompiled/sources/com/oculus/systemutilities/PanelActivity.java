package com.oculus.systemutilities;

import android.app.Activity;
import android.content.ComponentName;
import android.content.Intent;
import android.net.Uri;
import android.os.Bundle;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.build.BuildConstants;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class PanelActivity extends Activity {
    private static final String TAG = "PanelActivity";

    @Override // android.app.Activity
    protected void onCreate(Bundle bundle) {
        super.onCreate(bundle);
        Intent intent = new Intent();
        intent.setComponent(new ComponentName("com.oculus.vrshell", BuildConstants.ACTIVITY_NAME_SHELL));
        intent.setData(Uri.parse("apk://" + getPackageName()));
        startActivity(intent);
        finish();
    }
}
