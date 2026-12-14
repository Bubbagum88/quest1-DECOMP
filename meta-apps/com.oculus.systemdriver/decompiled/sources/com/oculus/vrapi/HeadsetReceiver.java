package com.oculus.vrapi;

import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import android.content.IntentFilter;
import android.media.AudioManager;
import android.util.Log;

/* loaded from: classes.dex */
class HeadsetReceiver extends BroadcastReceiver {
    private static final boolean DEBUG = false;
    private static final String TAG = "HeadsetReceiver";
    public static HeadsetReceiver receiver = null;
    public static IntentFilter filter = null;

    private static native void stateChanged(int i);

    HeadsetReceiver() {
    }

    private static void startReceiver(Context context) {
        stateChanged(getCurrentHeadsetState(context));
        if (filter == null) {
            filter = new IntentFilter("android.intent.action.HEADSET_PLUG");
        }
        if (receiver == null) {
            receiver = new HeadsetReceiver();
        }
        context.registerReceiver(receiver, filter);
    }

    private static void stopReceiver(Context context) {
        context.unregisterReceiver(receiver);
    }

    private static int getCurrentHeadsetState(Context context) {
        AudioManager manager = (AudioManager) context.getSystemService("audio");
        boolean state = manager != null && manager.isWiredHeadsetOn();
        Log.d(TAG, "getCurrentHeadsetState: " + state);
        return state ? 1 : 0;
    }

    @Override // android.content.BroadcastReceiver
    public void onReceive(Context context, Intent intent) {
        if (intent.hasExtra("state")) {
            int state = intent.getIntExtra("state", 0);
            stateChanged(state);
        }
    }
}
