package com.oculus.os.vrusb;

import android.app.Application;
import android.util.Log;

/* loaded from: classes.dex */
public class VrUsbApplication extends Application {
    private static final String TAG = "VrUsbApplication";
    private static boolean DEBUG = Log.isLoggable(TAG, 3);

    @Override // android.app.Application
    public void onCreate() {
        super.onCreate();
        if (DEBUG) {
            Log.d(TAG, "create");
        }
    }

    @Override // android.app.Application
    public void onTerminate() {
        super.onTerminate();
        if (DEBUG) {
            Log.d(TAG, "destory");
        }
    }
}
