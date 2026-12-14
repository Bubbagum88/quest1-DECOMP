package com.facebook.systrace;

import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import android.content.IntentFilter;
import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public abstract class TraceConfigBroadcastListener {
    public static final String FBSYSTRACE_CONFIG_CHANGE = ".FBSYSTRACE_CONFIG_CHANGE";
    private final BroadcastReceiver mBroadcastReceiver = new BroadcastReceiver() { // from class: com.facebook.systrace.TraceConfigBroadcastListener.1
        @Override // android.content.BroadcastReceiver
        public void onReceive(Context context, Intent intent) {
            TraceConfigBroadcastListener.this.handleConfigChange();
        }
    };

    public abstract void handleConfigChange();

    public TraceConfigBroadcastListener(Context context) {
        context.registerReceiver(this.mBroadcastReceiver, new IntentFilter(context.getPackageName() + FBSYSTRACE_CONFIG_CHANGE), "android.permission.DUMP", null);
    }
}
