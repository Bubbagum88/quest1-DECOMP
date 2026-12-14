package com.oculus.appsafety;

import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import com.oculus.appsafety.common.Logger;

/* loaded from: classes.dex */
public final class RemoteRemovalReceiver extends BroadcastReceiver {
    private static final String PREFIX = "RemoteRemovalReceiver";
    private static final String REMOTE_REMOVAL_ACTION = "com.oculus.horizon.platformpush.REMOTE_REMOVAL";
    private static final String TAG = "RemoteRemoval";

    @Override // android.content.BroadcastReceiver
    public void onReceive(Context context, Intent intent) {
        String action = intent.getAction();
        if (Logger.DEBUG_INTERNAL) {
            Logger.d("RemoteRemoval", PREFIX, String.format("Received action: %s", action));
        }
        if (REMOTE_REMOVAL_ACTION.equals(action)) {
            if (Logger.DEBUG_INTERNAL) {
                Logger.d("RemoteRemoval", PREFIX, "Triggering the RemovalJobService ondemand");
            }
            RemovalJobService.scheduleJob(context);
        } else if (Logger.DEBUG_INTERNAL) {
            Logger.e("RemoteRemoval", PREFIX, String.format("Unexpected action for RemoteREmovalReceiver and will be ignored: %s", action));
        }
    }
}
