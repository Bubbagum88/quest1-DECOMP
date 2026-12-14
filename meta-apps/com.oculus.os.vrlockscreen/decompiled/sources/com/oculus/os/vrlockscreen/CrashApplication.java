package com.oculus.os.vrlockscreen;

import android.app.ActivityManager;
import android.app.IActivityManager;
import android.os.IBinder;
import android.os.RemoteException;
import android.os.UserHandle;
import android.util.Log;

/* compiled from: CrashApplicationApi29.java */
/* loaded from: classes.dex */
class CrashApplication {
    private static final String TAG = "CrashApplication";

    CrashApplication() {
    }

    public static void crashCallingApplication(IBinder iBinder, String str) {
        IActivityManager service = ActivityManager.getService();
        try {
            int launchedFromUid = service.getLaunchedFromUid(iBinder);
            service.crashApplication(launchedFromUid, -1, PasswordUtils.getCallingAppPackageName(iBinder), UserHandle.getUserId(launchedFromUid), str, false);
        } catch (RemoteException e) {
            Log.v(TAG, "Could not talk to activity manager.", e);
        }
    }
}
