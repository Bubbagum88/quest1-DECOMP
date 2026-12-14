package X;

import android.content.ComponentName;
import android.content.ServiceConnection;
import android.os.IBinder;
import android.os.IInterface;
import androidx.work.multiprocess.IListenableWorkerImpl;
import androidx.work.multiprocess.IListenableWorkerImpl$Stub$Proxy;

/* renamed from: X.1PV, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1PV implements ServiceConnection {
    public static final String A01 = C16v.A01("ListenableWorkerImplSession");
    public final C1AH A00 = new C1AH();

    @Override // android.content.ServiceConnection
    public final void onBindingDied(ComponentName componentName) {
        C16v.A00().A04(A01, "Binding died", new Throwable[0]);
        this.A00.A07(AnonymousClass001.A0I("Binding died"));
    }

    @Override // android.content.ServiceConnection
    public final void onNullBinding(ComponentName componentName) {
        C16v.A00().A03(A01, "Unable to bind to service", new Throwable[0]);
        this.A00.A07(AnonymousClass001.A0I(String.format("Cannot bind to service %s", componentName)));
    }

    @Override // android.content.ServiceConnection
    public final void onServiceConnected(ComponentName componentName, IBinder iBinder) {
        IInterface queryLocalInterface;
        C16v.A00();
        if (iBinder == null) {
            queryLocalInterface = null;
        } else {
            queryLocalInterface = iBinder.queryLocalInterface("androidx.work.multiprocess.IListenableWorkerImpl");
            if (queryLocalInterface == null || !(queryLocalInterface instanceof IListenableWorkerImpl)) {
                queryLocalInterface = new IListenableWorkerImpl$Stub$Proxy(iBinder);
            }
        }
        this.A00.A06(queryLocalInterface);
    }

    @Override // android.content.ServiceConnection
    public final void onServiceDisconnected(ComponentName componentName) {
        C16v.A00().A04(A01, "Service disconnected", new Throwable[0]);
        this.A00.A07(AnonymousClass001.A0I("Service disconnected"));
    }
}
