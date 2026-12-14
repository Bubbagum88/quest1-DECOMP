package com.oculus.panelapp.messenger.util;

import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import android.content.IntentFilter;
import android.util.Log;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.socialtablet.memory.HardwareAccelerationToggleUtil;
import com.oculus.panelapp.messenger.BaseMessengerTabletPanelApp;
import com.oculus.threadexecutors.UiThreadExecutor;
import kotlin.AnonymousClass001;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class HardwareAccelerationToggleBroadcastReceiver extends BroadcastReceiver {
    public static final String TAG = LoggingUtil.tag(HardwareAccelerationToggleBroadcastReceiver.class);
    public final Context mContext;
    public final HardwareAccelerationToggleUtil mHardwareAccelerationToggleUtil;
    public final BaseMessengerTabletPanelApp mPanelApp;

    public void destroy() {
        this.mContext.unregisterReceiver(this);
    }

    /* renamed from: lambda$onReceive$0$com-oculus-panelapp-messenger-util-HardwareAccelerationToggleBroadcastReceiver, reason: not valid java name */
    public /* synthetic */ void m393x5437df4c(boolean z) {
        if (this.mHardwareAccelerationToggleUtil.setHardwareAcceleration(z)) {
            return;
        }
        String str = TAG;
        StringBuilder A0j = AnonymousClass001.A0j("Setting hardware acceleration to ");
        A0j.append(z);
        Log.e(str, AnonymousClass001.A0Z(" failed", A0j));
    }

    @Override // android.content.BroadcastReceiver
    public void onReceive(Context context, Intent intent) {
        final boolean z = intent.getIntExtra("enabled", 1) > 0;
        UiThreadExecutor.getInstance(this.mPanelApp).execute(new Runnable() { // from class: com.oculus.panelapp.messenger.util.HardwareAccelerationToggleBroadcastReceiver$$ExternalSyntheticLambda0
            @Override // java.lang.Runnable
            public final void run() {
                HardwareAccelerationToggleBroadcastReceiver.this.m393x5437df4c(z);
            }
        });
    }

    public HardwareAccelerationToggleBroadcastReceiver(BaseMessengerTabletPanelApp baseMessengerTabletPanelApp, Context context, HardwareAccelerationToggleUtil hardwareAccelerationToggleUtil) {
        this.mPanelApp = baseMessengerTabletPanelApp;
        this.mContext = context;
        this.mHardwareAccelerationToggleUtil = hardwareAccelerationToggleUtil;
        IntentFilter intentFilter = new IntentFilter();
        intentFilter.addAction("com.oculus.panelapp.messenger.intent.action.SET_HARDWARE_ACCELERATION");
        context.registerReceiver(this, intentFilter);
    }
}
