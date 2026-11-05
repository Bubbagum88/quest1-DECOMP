package com.oculus.common.appsutil;

import android.content.Context;
import android.os.RemoteException;
import android.util.Log;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.os.LockscreenManager;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class LockscreenManagerHelper {
    private static final String TAG = LoggingUtil.tag(LockscreenManagerHelper.class);

    public static boolean isLockSet(Context context) {
        try {
            return new LockscreenManager(context).lockStatus() > 0;
        } catch (RemoteException e) {
            Log.e(TAG, "Exception while fetching lock status", e);
            return false;
        }
    }

    public static boolean isDeviceLockEnabled(Context context) {
        if (!isLockSet(context)) {
            return false;
        }
        try {
            return !new LockscreenManager(context).isDeviceLockDisabled();
        } catch (RemoteException e) {
            Log.e(TAG, "Exception while fetching lock status", e);
            return true;
        }
    }

    public static void setDeviceLockEnabled(Context context, boolean z, String str) {
        try {
            new LockscreenManager(context).setDeviceLockDisabled(!z, str);
        } catch (RemoteException e) {
            Log.e(TAG, "Exception while fetching lock status", e);
        }
    }

    public static void removeDeviceLock(Context context, String str) {
        try {
            new LockscreenManager(context).removeLock(str);
        } catch (RemoteException e) {
            Log.e(TAG, "Exception while fetching lock status", e);
        }
    }
}
