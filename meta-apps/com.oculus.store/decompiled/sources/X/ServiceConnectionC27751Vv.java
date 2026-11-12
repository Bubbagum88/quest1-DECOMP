package X;

import android.content.ComponentName;
import android.content.ServiceConnection;
import android.os.IBinder;
import android.os.IInterface;
import com.facebook.mobileconfigservice.service.IMobileConfig$Stub$Proxy;
import java.util.concurrent.CountDownLatch;
import java.util.concurrent.atomic.AtomicBoolean;

/* renamed from: X.1Vv, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class ServiceConnectionC27751Vv implements ServiceConnection {
    public final String A00;
    public final CountDownLatch A01 = new CountDownLatch(1);
    public final AtomicBoolean A02 = new AtomicBoolean(false);
    public final C1W1 A03;
    public volatile IMobileConfig$Stub$Proxy A04;
    public final /* synthetic */ C27671Vm A05;

    public ServiceConnectionC27751Vv(C1W1 c1w1, C27671Vm c27671Vm, String str) {
        this.A05 = c27671Vm;
        this.A00 = str;
        this.A03 = c1w1;
    }

    public final void A00() {
        if (this.A02.compareAndSet(true, false)) {
            this.A05.A03.unbindService(this);
            this.A04 = null;
        }
    }

    @Override // android.content.ServiceConnection
    public final void onBindingDied(ComponentName componentName) {
        this.A04 = null;
    }

    @Override // android.content.ServiceConnection
    public final void onServiceConnected(ComponentName componentName, IBinder iBinder) {
        IMobileConfig$Stub$Proxy iMobileConfig$Stub$Proxy;
        if (iBinder == null) {
            iMobileConfig$Stub$Proxy = null;
        } else {
            IInterface iInterfaceQueryLocalInterface = iBinder.queryLocalInterface("com.facebook.mobileconfigservice.service.IMobileConfig");
            if (iInterfaceQueryLocalInterface == null || !(iInterfaceQueryLocalInterface instanceof IMobileConfig$Stub$Proxy)) {
                iMobileConfig$Stub$Proxy = new IMobileConfig$Stub$Proxy();
                iMobileConfig$Stub$Proxy.A00 = iBinder;
            } else {
                iMobileConfig$Stub$Proxy = (IMobileConfig$Stub$Proxy) iInterfaceQueryLocalInterface;
            }
        }
        this.A04 = iMobileConfig$Stub$Proxy;
        this.A01.countDown();
        this.A03.A00.A00();
    }

    @Override // android.content.ServiceConnection
    public final void onServiceDisconnected(ComponentName componentName) {
        this.A04 = null;
    }
}
