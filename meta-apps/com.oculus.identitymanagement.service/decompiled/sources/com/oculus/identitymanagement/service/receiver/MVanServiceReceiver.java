package com.oculus.identitymanagement.service.receiver;

import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import android.util.Log;
import androidx.work.Data;
import com.oculus.identitymanagement.service.workers.IdentityManagementServiceWorkManager;
import java.util.Arrays;
import java.util.HashSet;
import java.util.Set;

/* loaded from: classes.dex */
public class MVanServiceReceiver extends BroadcastReceiver {
    private static final String TAG = "MVanServiceReceiver";
    private static final Set<String> MVAN_RECEIVER_ACTIONS = new HashSet(Arrays.asList("android.intent.action.BOOT_COMPLETED", "android.intent.action.LOCKED_BOOT_COMPLETED", "com.oculus.horizon.ACCESS_TOKEN_CHANGED", "com.oculus.identitymanagement.intent.action.UPLOAD_SCREENTIME_TEST"));
    private static final Set<String> BREAK_TIME_ACTIONS = new HashSet(Arrays.asList("android.intent.action.BOOT_COMPLETED", "android.intent.action.LOCKED_BOOT_COMPLETED", "com.oculus.intent.action.MOUNT_STATE_CHANGED", "com.oculus.identitymanagement.intent.action.BREAK_TIME_TEST"));

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r0v11 */
    /* JADX WARN: Type inference failed for: r0v5 */
    /* JADX WARN: Type inference failed for: r0v6, types: [int] */
    @Override // android.content.BroadcastReceiver
    public void onReceive(Context context, Intent intent) {
        if (intent == null || context == null) {
            return;
        }
        Log.d(TAG, "MVanServiceReceiver Action: " + intent.getAction());
        if (MVAN_RECEIVER_ACTIONS.contains(intent.getAction())) {
            IdentityManagementServiceWorkManager.setupMVanScreenTimeUploadWork(context);
        }
        if (BREAK_TIME_ACTIONS.contains(intent.getAction())) {
            ?? r0 = "com.oculus.intent.action.MOUNT_STATE_CHANGED".equals(intent.getAction()) ? intent.getExtras().getBoolean("state") : -1;
            boolean z = "android.intent.action.BOOT_COMPLETED".equals(intent.getAction()) || "android.intent.action.LOCKED_BOOT_COMPLETED".equals(intent.getAction());
            Data.Builder builder = new Data.Builder();
            builder.mValues.put("mountState", Integer.valueOf((int) r0));
            builder.mValues.put("wasBootAction", Boolean.valueOf(z));
            IdentityManagementServiceWorkManager.setupBreakTimeMonitorWork(context, builder.build());
        }
    }
}
