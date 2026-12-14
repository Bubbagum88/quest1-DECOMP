package com.oculus.vrapi;

import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import android.content.IntentFilter;
import android.util.Log;
import com.oculus.os.ActivityManagerUtils;

/* loaded from: classes.dex */
class UserSwitchedReceiver extends BroadcastReceiver {
    private static final String TAG = "UserSwitchedReceiver";
    private static UserSwitchedReceiver receiver = null;

    private static native void nativeUserSwitched(int i);

    UserSwitchedReceiver() {
    }

    private static void startReceiver(Context context) {
        synchronized (UserSwitchedReceiver.class) {
            if (receiver == null) {
                Log.d(TAG, "Registering UserSwitchedReceiver");
                receiver = new UserSwitchedReceiver();
                context.registerReceiver(receiver, new IntentFilter("android.intent.action.USER_SWITCHED"));
            }
        }
    }

    private static void stopReceiver(Context context) {
        synchronized (UserSwitchedReceiver.class) {
            if (receiver != null) {
                Log.d(TAG, "Unregistering UserSwitchedReceiver");
                context.unregisterReceiver(receiver);
                receiver = null;
            }
        }
    }

    @Override // android.content.BroadcastReceiver
    public void onReceive(Context context, Intent intent) {
        int userId = getUserId();
        Log.d(TAG, "onReceive: user changed to id " + userId);
        nativeUserSwitched(userId);
    }

    public static int getUserId() {
        try {
            return ActivityManagerUtils.getUserIdFromHandle(ActivityManagerUtils.getCurrentUser());
        } catch (NoSuchMethodError e) {
            Log.e(TAG, "Can't find getCurrentUser");
            return 0;
        } catch (SecurityException ex) {
            Log.e(TAG, "Can't get Current User Id", ex);
            return 0;
        }
    }
}
