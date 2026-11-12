package com.oculus.presence.sdk;

import X.AbstractC18810to;
import X.AnonymousClass000;
import X.C19680vL;
import X.InterfaceC19750vV;
import android.content.Context;
import android.os.IBinder;
import com.oculus.presence.sdk.NativeApiManager;
import com.oculus.presence.stable.IPresenceServiceApi;

/* loaded from: classes.dex */
public class NativeApiManager implements AutoCloseable {
    public long A00;
    public C19680vL A01;
    public final Object A02;

    public NativeApiManager(Context context, long j) {
        this.A00 = 0L;
        Object objA0b = AnonymousClass000.A0b();
        this.A02 = objA0b;
        synchronized (objA0b) {
            AbstractC18810to.A00(context);
            this.A00 = j;
            C19680vL c19680vL = new C19680vL(context, new InterfaceC19750vV() { // from class: X.0vO
                @Override // X.InterfaceC19750vV
                public final void ADI(IPresenceServiceApi iPresenceServiceApi) {
                    NativeApiManager nativeApiManager = this.A00;
                    synchronized (nativeApiManager.A02) {
                        long j2 = nativeApiManager.A00;
                        if (j2 != 0) {
                            NativeApiManager.nativeOnApiAvailable(j2, iPresenceServiceApi.asBinder());
                        }
                    }
                }

                @Override // X.InterfaceC19750vV
                public final void ADJ() {
                    NativeApiManager nativeApiManager = this.A00;
                    synchronized (nativeApiManager.A02) {
                        long j2 = nativeApiManager.A00;
                        if (j2 != 0) {
                            NativeApiManager.nativeOnApiNotAvailable(j2);
                        }
                    }
                }
            });
            this.A01 = c19680vL;
            c19680vL.A00();
        }
    }

    public static native void nativeOnApiAvailable(long j, IBinder iBinder);

    public static native void nativeOnApiNotAvailable(long j);

    @Override // java.lang.AutoCloseable
    public final void close() {
        synchronized (this.A02) {
            this.A00 = 0L;
            this.A01.A02();
        }
    }
}
