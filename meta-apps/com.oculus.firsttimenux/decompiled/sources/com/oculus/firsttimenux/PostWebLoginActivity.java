package com.oculus.firsttimenux;

import android.app.Activity;
import android.content.ComponentName;
import android.content.Intent;
import android.net.Uri;
import android.os.Bundle;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.build.BuildConstants;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class PostWebLoginActivity extends Activity {
    private static final String EXTRA_KEY_URI = "uri";
    private static final String HOST_LOGIN = "nux-post-web-login";
    private static final String HOST_RELOGIN = "relogin-post-web-login";
    private static final String NUX_SYSTEMUX_ROUTE = "systemux://first-time-nux";
    private static final String OCULUS_SCHEME = "oculus";
    private static final String RELOGIN_SYSTEMUX_ROUTE = "systemux://login";

    @Override // android.app.Activity
    public void onCreate(Bundle bundle) {
        super.onCreate(bundle);
        Intent intent = new Intent("android.intent.action.VIEW");
        intent.setComponent(new ComponentName("com.oculus.vrshell", BuildConstants.ACTIVITY_NAME_SHELL));
        Uri data = getIntent().getData();
        if (data != null) {
            String scheme = data.getScheme();
            String host = data.getHost();
            if (scheme != null && scheme.equals(OCULUS_SCHEME) && host != null && (host.equals(HOST_LOGIN) || host.equals(HOST_RELOGIN))) {
                intent.setData(Uri.parse(host.equals(HOST_LOGIN) ? NUX_SYSTEMUX_ROUTE : RELOGIN_SYSTEMUX_ROUTE));
                intent.putExtra(EXTRA_KEY_URI, data.getQueryParameter(EXTRA_KEY_URI));
                startActivity(intent);
            }
        }
        finish();
    }
}
