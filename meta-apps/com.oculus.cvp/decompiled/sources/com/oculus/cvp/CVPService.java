package com.oculus.cvp;

import android.app.Service;
import android.content.Context;
import android.content.Intent;
import android.os.IBinder;
import android.util.Log;

/* loaded from: classes.dex */
public class CVPService extends Service {
    private static final int REQUEST_CODE = 10101;
    private static final String TAG = "CVPService";

    private static native void nativeInitCVPService(Context context);

    private static native void nativeShutdownCVPService();

    static {
        System.loadLibrary("vrapi");
        System.loadLibrary("cvpservice");
    }

    @Override // android.app.Service
    public void onCreate() {
        Log.d(TAG, "onCreate");
        nativeInitCVPService(getBaseContext());
        super.onCreate();
        Log.d(TAG, "onCreate - finished");
    }

    @Override // android.app.Service
    public void onDestroy() {
        Log.d(TAG, "onDestroy");
        nativeShutdownCVPService();
        super.onDestroy();
        Log.d(TAG, "onDestroy - finished");
    }

    @Override // android.app.Service
    public int onStartCommand(Intent intent, int flags, int startId) {
        Log.d(TAG, "onStartCommand");
        return 1;
    }

    @Override // android.app.Service
    public IBinder onBind(Intent intent) {
        Log.d(TAG, "onBind");
        return null;
    }
}
