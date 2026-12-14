package com.oculus.identitymanagement.service.receiver;

import android.annotation.SuppressLint;
import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import android.util.Log;
import com.oculus.identitymanagement.service.receiver.workertasks.OnBootSalsaWorkerTask;
import com.oculus.identitymanagement.service.receiver.workertasks.OnBootServiceReceiverWorkerTask;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.HashSet;
import java.util.List;
import java.util.Set;

@SuppressLint({"BadMethodUse-android.content.Context.registerReceiver", "BadSuperClassBroadcastReceiver.SecureBroadcastReceiver", "EndpointWithoutSwitchOff"})
/* loaded from: classes.dex */
public class OnBootServiceReceiver extends BroadcastReceiver {
    private static final Set<String> BOOT_ACTION_FILTERS = new HashSet(Arrays.asList("android.intent.action.BOOT_COMPLETED", "android.intent.action.LOCKED_BOOT_COMPLETED"));
    private static final String TAG = "OnBootServiceReceiver";
    private final List<OnBootServiceReceiverWorkerTask> mWorkers = new ArrayList();

    @Override // android.content.BroadcastReceiver
    public void onReceive(Context context, Intent intent) {
        if (intent == null || context == null) {
            return;
        }
        Log.d(TAG, "OnBootServiceReceiver Action: " + intent.getAction());
        this.mWorkers.add(new OnBootSalsaWorkerTask(context));
        for (OnBootServiceReceiverWorkerTask onBootServiceReceiverWorkerTask : this.mWorkers) {
            if (BOOT_ACTION_FILTERS.contains(intent.getAction()) || onBootServiceReceiverWorkerTask.shouldTriggerWorkerTask(intent.getAction())) {
                onBootServiceReceiverWorkerTask.triggerTask();
            }
        }
    }
}
