package com.google.android.gms.common.internal;

import android.os.Bundle;
import android.os.Handler;
import android.os.IBinder;
import android.util.Log;
import androidx.annotation.BinderThread;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import com.google.android.gms.common.util.VisibleForTesting;
import kotlin.C11902qj;
import kotlin.C4cy;
import kotlin.C4ek;
import kotlin.C4ew;
import kotlin.C4f5;

@VisibleForTesting
/* loaded from: classes3.dex */
public final class zzd extends zzab {

    @Nullable
    public C4ew A00;
    public final int A01;

    @Override // com.google.android.gms.common.internal.IGmsCallbacks
    @BinderThread
    public final void A6Z(int i, @NonNull IBinder iBinder, @Nullable Bundle bundle) {
        C11902qj.A02(this.A00, "onPostInitComplete can be called only once per call to getRemoteService");
        C4ew c4ew = this.A00;
        int i2 = this.A01;
        Handler handler = c4ew.A0B;
        handler.sendMessage(handler.obtainMessage(1, i2, -1, new C4f5(bundle, iBinder, c4ew, i)));
        this.A00 = null;
    }

    @Override // com.google.android.gms.common.internal.IGmsCallbacks
    @BinderThread
    public final void AA3(int i, @Nullable Bundle bundle) {
        Log.wtf("GmsClient", "received deprecated onAccountValidationComplete callback, ignoring", new Exception());
    }

    @Override // com.google.android.gms.common.internal.IGmsCallbacks
    @BinderThread
    public final void AA8(int i, @NonNull IBinder iBinder, @NonNull zzj zzjVar) {
        C4cy c4cy;
        C4ew c4ew = this.A00;
        C11902qj.A02(c4ew, "onPostInitCompleteWithConnectionInfo can be called only once per call togetRemoteService");
        C11902qj.A01(zzjVar);
        c4ew.A0L = zzjVar;
        if (c4ew instanceof C4ek) {
            ConnectionTelemetryConfiguration connectionTelemetryConfiguration = zzjVar.A02;
            synchronized (C4cy.class) {
                c4cy = C4cy.A01;
                if (c4cy == null) {
                    c4cy = new C4cy();
                    C4cy.A01 = c4cy;
                }
            }
            RootTelemetryConfiguration rootTelemetryConfiguration = connectionTelemetryConfiguration == null ? null : connectionTelemetryConfiguration.A01;
            synchronized (c4cy) {
                if (rootTelemetryConfiguration == null) {
                    rootTelemetryConfiguration = C4cy.A02;
                } else {
                    RootTelemetryConfiguration rootTelemetryConfiguration2 = c4cy.A00;
                    if (rootTelemetryConfiguration2 != null) {
                        if (rootTelemetryConfiguration2.A00 < rootTelemetryConfiguration.A00) {
                        }
                    }
                }
                c4cy.A00 = rootTelemetryConfiguration;
            }
        }
        A6Z(i, iBinder, zzjVar.A01);
    }

    public zzd(@NonNull C4ew c4ew, int i) {
        this.A00 = c4ew;
        this.A01 = i;
    }
}
