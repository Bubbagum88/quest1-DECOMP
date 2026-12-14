package com.google.android.gms.common.internal;

import X.C03891gu;
import X.C04201hl;
import X.C0xF;
import X.C1fR;
import X.C1fW;
import android.os.Bundle;
import android.os.Handler;
import android.os.IBinder;
import android.util.Log;

/* loaded from: classes2.dex */
public final class zzd extends zzab {
    public C1fR A00;
    public final int A01;

    @Override // com.google.android.gms.common.internal.IGmsCallbacks
    public final void A4M(int i, IBinder iBinder, Bundle bundle) {
        C0xF.A02(this.A00, "onPostInitComplete can be called only once per call to getRemoteService");
        C1fR c1fR = this.A00;
        int i2 = this.A01;
        Handler handler = c1fR.A0B;
        handler.sendMessage(handler.obtainMessage(1, i2, -1, new C1fW(bundle, iBinder, c1fR, i)));
        this.A00 = null;
    }

    @Override // com.google.android.gms.common.internal.IGmsCallbacks
    public final void A7A(int i, Bundle bundle) {
        Log.wtf("GmsClient", "received deprecated onAccountValidationComplete callback, ignoring", new Exception());
    }

    @Override // com.google.android.gms.common.internal.IGmsCallbacks
    public final void A7F(int i, IBinder iBinder, zzj zzjVar) {
        C04201hl c04201hl;
        C1fR c1fR = this.A00;
        C0xF.A02(c1fR, "onPostInitCompleteWithConnectionInfo can be called only once per call togetRemoteService");
        C0xF.A01(zzjVar);
        c1fR.A0L = zzjVar;
        if (c1fR instanceof C03891gu) {
            ConnectionTelemetryConfiguration connectionTelemetryConfiguration = zzjVar.A02;
            synchronized (C04201hl.class) {
                c04201hl = C04201hl.A01;
                if (c04201hl == null) {
                    c04201hl = new C04201hl();
                    C04201hl.A01 = c04201hl;
                }
            }
            RootTelemetryConfiguration rootTelemetryConfiguration = connectionTelemetryConfiguration == null ? null : connectionTelemetryConfiguration.A01;
            synchronized (c04201hl) {
                if (rootTelemetryConfiguration == null) {
                    rootTelemetryConfiguration = C04201hl.A02;
                } else {
                    RootTelemetryConfiguration rootTelemetryConfiguration2 = c04201hl.A00;
                    if (rootTelemetryConfiguration2 != null) {
                        if (rootTelemetryConfiguration2.A00 < rootTelemetryConfiguration.A00) {
                        }
                    }
                }
                c04201hl.A00 = rootTelemetryConfiguration;
            }
        }
        A4M(i, iBinder, zzjVar.A01);
    }

    public zzd(C1fR c1fR, int i) {
        this.A00 = c1fR;
        this.A01 = i;
    }
}
