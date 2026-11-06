package X;

import android.content.ComponentName;
import android.content.ServiceConnection;
import com.meta.credentialsmanager.ICredentialsService;

/* renamed from: X.0pz, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class ServiceConnectionC17050pz implements ServiceConnection {
    public final InterfaceC17590r4<ICredentialsService> A00 = new C30891dz();

    @Override // android.content.ServiceConnection
    public final void onNullBinding(ComponentName componentName) {
        ((AbstractC31711fc) this.A00).A0J(null);
    }

    /* JADX WARN: Removed duplicated region for block: B:12:0x0018  */
    @Override // android.content.ServiceConnection
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void onServiceConnected(android.content.ComponentName r4, android.os.IBinder r5) {
        /*
            r3 = this;
            X.0r4<com.meta.credentialsmanager.ICredentialsService> r2 = r3.A00
            if (r5 != 0) goto Lb
            r1 = 0
        L5:
            X.1fc r2 = (X.AbstractC31711fc) r2
            r2.A0J(r1)
            return
        Lb:
            java.lang.String r0 = "com.meta.credentialsmanager.ICredentialsService"
            android.os.IInterface r1 = r5.queryLocalInterface(r0)
            if (r1 == 0) goto L18
            boolean r0 = r1 instanceof com.meta.credentialsmanager.ICredentialsService
            if (r0 == 0) goto L18
            goto L5
        L18:
            com.meta.credentialsmanager.ICredentialsService$Stub$Proxy r1 = new com.meta.credentialsmanager.ICredentialsService$Stub$Proxy
            r1.<init>()
            r1.A00 = r5
            goto L5
        */
        throw new UnsupportedOperationException("Method not decompiled: X.ServiceConnectionC17050pz.onServiceConnected(android.content.ComponentName, android.os.IBinder):void");
    }

    @Override // android.content.ServiceConnection
    public final void onServiceDisconnected(ComponentName componentName) {
        ((AbstractC31711fc) this.A00).A0J(null);
    }
}
