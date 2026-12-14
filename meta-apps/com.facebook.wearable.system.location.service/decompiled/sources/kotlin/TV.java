package kotlin;

import android.content.ComponentName;
import android.content.ServiceConnection;

/* loaded from: classes2.dex */
public class TV implements ServiceConnection {
    public final /* synthetic */ TU A00;

    public TV(TU tu) {
        this.A00 = tu;
    }

    private void A00() {
        TU tu = this.A00;
        TU.A00(tu);
        tu.A02 = null;
        synchronized (C0155Nf.A01) {
            C0155Nf.A00 = null;
            C0155Nf.A02.clear();
        }
    }

    @Override // android.content.ServiceConnection
    public final void onBindingDied(ComponentName componentName) {
        TU tu = this.A00;
        synchronized (tu.A08) {
            C0147Ms.A03("onBindingDied componentName=%s", componentName.toString());
            A00();
            tu.A02();
            tu.A01();
        }
    }

    @Override // android.content.ServiceConnection
    public final void onNullBinding(ComponentName componentName) {
        TU tu = this.A00;
        synchronized (tu.A08) {
            C0147Ms.A03("onNullBinding componentName=%s", componentName.toString());
            A00();
            tu.A02();
            tu.A01();
        }
    }

    /* JADX WARN: Can't wrap try/catch for region: R(12:3|4|(3:6|(1:14)|10)|(1:16)(2:33|(1:38)(1:37))|17|18|20|21|22|23|24|10) */
    /* JADX WARN: Can't wrap try/catch for region: R(8:3|4|(5:(3:6|(1:14)|10)|22|23|24|10)|(1:16)(2:33|(1:38)(1:37))|17|18|20|21) */
    /* JADX WARN: Code restructure failed: missing block: B:29:0x0076, code lost:
    
        r1 = move-exception;
     */
    /* JADX WARN: Code restructure failed: missing block: B:30:0x0077, code lost:
    
        kotlin.C0147Ms.A02("onServiceConnected caught remote exception", r1);
        kotlin.TU.A00(r5);
        r5.A07.postDelayed(new kotlin.TY(r8), 2000);
     */
    /* JADX WARN: Code restructure failed: missing block: B:31:0x0041, code lost:
    
        r1 = move-exception;
     */
    /* JADX WARN: Code restructure failed: missing block: B:32:0x0042, code lost:
    
        kotlin.C0147Ms.A02("ID anonymization unavailable", r1);
     */
    @Override // android.content.ServiceConnection
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void onServiceConnected(android.content.ComponentName r9, android.os.IBinder r10) {
        /*
            r8 = this;
            X.TU r5 = r8.A00
            java.lang.Object r4 = r5.A08
            monitor-enter(r4)
            r9.toString()     // Catch: java.lang.Throwable -> L8d
            r7 = 0
            com.oculus.presence.stable.IPresenceServiceApi r0 = r5.A02     // Catch: java.lang.Throwable -> L8d
            if (r0 == 0) goto L21
            android.os.IBinder r0 = r0.asBinder()     // Catch: java.lang.Throwable -> L8d
            if (r0 == 0) goto L1b
            boolean r0 = r0.isBinderAlive()     // Catch: java.lang.Throwable -> L8d
            if (r0 == 0) goto L1b
        L19:
            monitor-exit(r4)     // Catch: java.lang.Throwable -> L8d
            goto L8c
        L1b:
            kotlin.TU.A00(r5)     // Catch: java.lang.Throwable -> L8d
            r0 = 0
            r5.A02 = r0     // Catch: java.lang.Throwable -> L8d
        L21:
            if (r10 != 0) goto L25
            r6 = 0
            goto L39
        L25:
            java.lang.String r0 = "com.oculus.presence.stable.IPresenceServiceApi"
            android.os.IInterface r6 = r10.queryLocalInterface(r0)     // Catch: java.lang.Throwable -> L8d
            if (r6 == 0) goto L34
            boolean r0 = r6 instanceof com.oculus.presence.stable.IPresenceServiceApi     // Catch: java.lang.Throwable -> L8d
            if (r0 == 0) goto L34
            com.oculus.presence.stable.IPresenceServiceApi r6 = (com.oculus.presence.stable.IPresenceServiceApi) r6     // Catch: java.lang.Throwable -> L8d
            goto L39
        L34:
            com.oculus.presence.stable.IPresenceServiceApi$Stub$Proxy r6 = new com.oculus.presence.stable.IPresenceServiceApi$Stub$Proxy     // Catch: java.lang.Throwable -> L8d
            r6.<init>(r10)     // Catch: java.lang.Throwable -> L8d
        L39:
            com.oculus.presence.IIdAnonymizer$Stub$Proxy r0 = r6.A0y()     // Catch: android.os.RemoteException -> L41 java.lang.Throwable -> L8d
            kotlin.C0155Nf.A00(r0)     // Catch: android.os.RemoteException -> L41 java.lang.Throwable -> L8d
            goto L47
        L41:
            r1 = move-exception
            java.lang.String r0 = "ID anonymization unavailable"
            kotlin.C0147Ms.A02(r0, r1)     // Catch: java.lang.Throwable -> L8d
        L47:
            r5.A02 = r6     // Catch: android.os.RemoteException -> L76 java.lang.Throwable -> L8d
            com.oculus.presence.IApiStatusListener r1 = r5.A00     // Catch: android.os.RemoteException -> L76 java.lang.Throwable -> L8d
            com.oculus.presence.stable.IPresenceServiceApi$Stub$Proxy r6 = (com.oculus.presence.stable.IPresenceServiceApi$Stub$Proxy) r6     // Catch: android.os.RemoteException -> L76 java.lang.Throwable -> L8d
            android.os.Parcel r3 = android.os.Parcel.obtain()     // Catch: android.os.RemoteException -> L76 java.lang.Throwable -> L8d
            android.os.Parcel r2 = android.os.Parcel.obtain()     // Catch: android.os.RemoteException -> L76 java.lang.Throwable -> L8d
            java.lang.String r0 = "com.oculus.presence.stable.IPresenceServiceApi"
            r3.writeInterfaceToken(r0)     // Catch: java.lang.Throwable -> L6e
            r3.writeStrongInterface(r1)     // Catch: java.lang.Throwable -> L6e
            android.os.IBinder r1 = r6.A00     // Catch: java.lang.Throwable -> L6e
            r0 = 11
            r1.transact(r0, r3, r2, r7)     // Catch: java.lang.Throwable -> L6e
            r2.readException()     // Catch: java.lang.Throwable -> L6e
            r2.recycle()     // Catch: android.os.RemoteException -> L76 java.lang.Throwable -> L8d
            r3.recycle()     // Catch: android.os.RemoteException -> L76 java.lang.Throwable -> L8d
            goto L19
        L6e:
            r0 = move-exception
            r2.recycle()     // Catch: android.os.RemoteException -> L76 java.lang.Throwable -> L8d
            r3.recycle()     // Catch: android.os.RemoteException -> L76 java.lang.Throwable -> L8d
            throw r0     // Catch: android.os.RemoteException -> L76 java.lang.Throwable -> L8d
        L76:
            r1 = move-exception
            java.lang.String r0 = "onServiceConnected caught remote exception"
            kotlin.C0147Ms.A02(r0, r1)     // Catch: java.lang.Throwable -> L8d
            kotlin.TU.A00(r5)     // Catch: java.lang.Throwable -> L8d
            android.os.Handler r3 = r5.A07     // Catch: java.lang.Throwable -> L8d
            X.TY r2 = new X.TY     // Catch: java.lang.Throwable -> L8d
            r2.<init>()     // Catch: java.lang.Throwable -> L8d
            r0 = 2000(0x7d0, double:9.88E-321)
            r3.postDelayed(r2, r0)     // Catch: java.lang.Throwable -> L8d
            goto L19
        L8c:
            return
        L8d:
            r0 = move-exception
            monitor-exit(r4)     // Catch: java.lang.Throwable -> L8d
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.TV.onServiceConnected(android.content.ComponentName, android.os.IBinder):void");
    }

    @Override // android.content.ServiceConnection
    public final void onServiceDisconnected(ComponentName componentName) {
        synchronized (this.A00.A08) {
            componentName.toString();
            A00();
        }
    }
}
