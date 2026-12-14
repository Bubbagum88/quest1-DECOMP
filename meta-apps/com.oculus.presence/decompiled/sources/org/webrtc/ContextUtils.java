package org.webrtc;

import X.AnonymousClass000;
import android.content.Context;

/* loaded from: classes.dex */
public class ContextUtils {
    public static final String TAG = "ContextUtils";
    public static Context applicationContext;

    public static void initialize(Context context) {
        if (context == null) {
            throw AnonymousClass000.A0X("Application context cannot be null for ContextUtils.initialize.");
        }
        applicationContext = context;
    }

    public static Context getApplicationContext() {
        return applicationContext;
    }
}
