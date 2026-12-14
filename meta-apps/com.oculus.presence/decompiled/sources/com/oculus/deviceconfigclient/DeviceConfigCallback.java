package com.oculus.deviceconfigclient;

import android.os.SystemClock;
import com.oculus.deviceconfigclient.DeviceConfigHolder;
import com.oculus.presence.logging.ALog;
import com.oculus.presence.systems.deviceconfig.DeviceConfigSystem;

/* loaded from: classes2.dex */
public class DeviceConfigCallback {

    public enum ParamChangedResult {
        UpdateNow,
        UpdateAtNextStart
    }

    public final void A00(String str) {
        if (!(this instanceof DeviceConfigSystem.AnonymousClass1)) {
            if (this instanceof DeviceConfigHolder.AnonymousClass1) {
                DeviceConfigHolder.sStatus = DeviceConfigHolder.Status.SubscribeFailed;
            }
        } else {
            DeviceConfigSystem.AnonymousClass1 anonymousClass1 = (DeviceConfigSystem.AnonymousClass1) this;
            DeviceConfigSystem.this.mSubscriptionCompleted.set(true);
            ALog.A01(DeviceConfigSystem.class, "Error on DeviceConfigClient.subscribe: %s", str);
            DeviceConfigSystem.this.updateOutstandingClientRequests();
            SystemClock.elapsedRealtime();
        }
    }
}
