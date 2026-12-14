package X;

import android.content.ComponentName;
import android.content.ServiceConnection;
import android.os.IBinder;
import android.os.IInterface;
import androidx.work.multiprocess.IWorkManagerImpl;
import androidx.work.multiprocess.RemoteWorkManagerClient;

/* renamed from: X.1PW, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1PW implements ServiceConnection {
    public static final String A02 = C16v.A01("RemoteWMgr.Connection");
    public final C1AH A00 = new C1AH();
    public final RemoteWorkManagerClient A01;

    public C1PW(RemoteWorkManagerClient remoteWorkManagerClient) {
        this.A01 = remoteWorkManagerClient;
    }

    @Override // android.content.ServiceConnection
    public final void onBindingDied(ComponentName componentName) {
        C16v.A00();
        this.A00.A07(AnonymousClass001.A0I("Binding died"));
        this.A01.A00();
    }

    @Override // android.content.ServiceConnection
    public final void onNullBinding(ComponentName componentName) {
        C16v.A00().A03(A02, "Unable to bind to service", new Throwable[0]);
        this.A00.A07(AnonymousClass001.A0I(String.format("Cannot bind to service %s", componentName)));
    }

    @Override // android.content.ServiceConnection
    public final void onServiceConnected(ComponentName componentName, IBinder iBinder) {
        IInterface queryLocalInterface;
        C16v.A00();
        if (iBinder == null) {
            queryLocalInterface = null;
        } else {
            queryLocalInterface = iBinder.queryLocalInterface("androidx.work.multiprocess.IWorkManagerImpl");
            if (queryLocalInterface == null || !(queryLocalInterface instanceof IWorkManagerImpl)) {
                queryLocalInterface = new IWorkManagerImpl.Stub.Proxy(iBinder);
            }
        }
        this.A00.A06(queryLocalInterface);
    }

    @Override // android.content.ServiceConnection
    public final void onServiceDisconnected(ComponentName componentName) {
        C16v.A00();
        this.A00.A07(AnonymousClass001.A0I("Service disconnected"));
        this.A01.A00();
    }
}
