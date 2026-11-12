package com.oculus.presence.sdk;

import X.C19680vL;
import android.os.Binder;
import android.os.IBinder;
import com.oculus.presence.IApiStatusListener;

/* loaded from: classes.dex */
public final class ServiceApiManager$ApiStatusListener extends Binder implements IApiStatusListener {
    public C19680vL A00;

    public ServiceApiManager$ApiStatusListener() {
        attachInterface(this, IApiStatusListener.A00);
    }

    @Override // android.os.IInterface
    public final IBinder asBinder() {
        return this;
    }

    /* JADX WARN: Code restructure failed: missing block: B:26:0x0045, code lost:
    
        if (r6.A07 != false) goto L27;
     */
    @Override // android.os.Binder
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final boolean onTransact(int r8, android.os.Parcel r9, android.os.Parcel r10, int r11) {
        /*
            r7 = this;
            java.lang.String r1 = com.oculus.presence.IApiStatusListener.A00
            r0 = 16777215(0xffffff, float:2.3509886E-38)
            r5 = 1
            if (r8 < r5) goto L77
            if (r8 > r0) goto L6e
            r9.enforceInterface(r1)
            if (r8 != r0) goto L17
            r10.writeNoException()
            r0 = 2
            r10.writeInt(r0)
        L16:
            return r5
        L17:
            if (r8 == r5) goto L2c
            r0 = 2
            if (r8 == r0) goto L16
            r0 = 3
            if (r8 == r0) goto L38
            r0 = 4
            if (r8 != r0) goto L77
            X.0vL r0 = r7.A00
            if (r0 == 0) goto L16
            java.util.concurrent.atomic.AtomicBoolean r0 = r0.A0D
            r0.set(r5)
            return r5
        L2c:
            X.0vL r0 = r7.A00
            if (r0 == 0) goto L16
            java.util.concurrent.atomic.AtomicBoolean r0 = r0.A0D
            r0.set(r5)
            X.0vL r6 = r7.A00
            goto L47
        L38:
            X.0vL r0 = r7.A00
            if (r0 == 0) goto L16
            java.util.concurrent.atomic.AtomicBoolean r0 = r0.A0D
            r0.set(r5)
            X.0vL r6 = r7.A00
            boolean r0 = r6.A07
            if (r0 == 0) goto L16
        L47:
            java.lang.Object r4 = r6.A0C
            monitor-enter(r4)
            java.lang.Class<?> r3 = r6.A02     // Catch: java.lang.Throwable -> L6b
            r2 = 0
            java.lang.Integer r1 = r6.A03     // Catch: java.lang.Throwable -> L6b
            java.lang.Integer r0 = X.C1VU.A01     // Catch: java.lang.Throwable -> L6b
            if (r1 == r0) goto L5e
            android.os.IInterface r1 = r6.A00     // Catch: java.lang.Throwable -> L6b
            if (r1 != 0) goto L60
            java.lang.String r1 = "api is ready but mApi is null"
            java.lang.Object[] r0 = new java.lang.Object[r2]     // Catch: java.lang.Throwable -> L6b
            X.AbstractC18810to.A02(r3, r1, r0)     // Catch: java.lang.Throwable -> L6b
        L5e:
            monitor-exit(r4)     // Catch: java.lang.Throwable -> L6b
            return r5
        L60:
            r6.A03 = r0     // Catch: java.lang.Throwable -> L6b
            monitor-exit(r4)     // Catch: java.lang.Throwable -> L6b
            com.oculus.presence.stable.IPresenceServiceApi r1 = (com.oculus.presence.stable.IPresenceServiceApi) r1
            X.0vV r0 = r6.A01
            r0.ADI(r1)
            return r5
        L6b:
            r0 = move-exception
            monitor-exit(r4)     // Catch: java.lang.Throwable -> L6b
            throw r0
        L6e:
            r0 = 1598968902(0x5f4e5446, float:1.4867585E19)
            if (r8 != r0) goto L77
            r10.writeString(r1)
            return r5
        L77:
            boolean r5 = super.onTransact(r8, r9, r10, r11)
            return r5
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.presence.sdk.ServiceApiManager$ApiStatusListener.onTransact(int, android.os.Parcel, android.os.Parcel, int):boolean");
    }
}
