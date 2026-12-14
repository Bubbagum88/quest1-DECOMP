package com.oculus.security.basecomponent;

import android.content.Context;
import android.content.IntentFilter;
import kotlin.C0qx;

/* loaded from: classes2.dex */
public abstract class OculusPublicBroadcastReceiver extends OculusSecureBroadcastReceiverBase {
    @Override // com.oculus.security.basecomponent.OculusSecureBroadcastReceiverBase, kotlin.AbstractC05470qv
    public /* bridge */ /* synthetic */ C0qx getIntentLogger() {
        return this.mOculusIntentLogger;
    }

    @Override // com.oculus.security.basecomponent.OculusSecureBroadcastReceiverBase
    public /* bridge */ /* synthetic */ void setIntentFilter(IntentFilter intentFilter) {
        this.mIntentFilter = intentFilter;
    }

    public OculusPublicBroadcastReceiver(String... strArr) {
        super(strArr);
    }

    @Override // com.oculus.security.basecomponent.OculusSecureBroadcastReceiverBase
    public void registerReceiver(Context context) {
        context.registerReceiver(this, getIntentFilter());
    }

    @Override // com.oculus.security.basecomponent.OculusSecureBroadcastReceiverBase
    public void unregisterReceiver(Context context) {
        context.unregisterReceiver(this);
    }
}
