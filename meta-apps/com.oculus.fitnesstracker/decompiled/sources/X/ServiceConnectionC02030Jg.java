package X;

import android.content.ComponentName;
import android.content.ServiceConnection;
import android.os.IBinder;
import android.os.IInterface;
import com.facebook.mobileconfigservice.service.IMobileConfig$Stub$Proxy;
import java.util.concurrent.CountDownLatch;

/* renamed from: X.0Jg, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class ServiceConnectionC02030Jg implements ServiceConnection {
    public final String A00;
    public final CountDownLatch A01 = new CountDownLatch(1);
    public volatile IMobileConfig$Stub$Proxy A02;
    public final /* synthetic */ C02070Jk A03;

    @Override // android.content.ServiceConnection
    public final void onBindingDied(ComponentName componentName) {
        this.A02 = null;
    }

    @Override // android.content.ServiceConnection
    public final void onServiceDisconnected(ComponentName componentName) {
        this.A02 = null;
    }

    public ServiceConnectionC02030Jg(C02070Jk c02070Jk, String str) {
        this.A03 = c02070Jk;
        this.A00 = str;
    }

    @Override // android.content.ServiceConnection
    public final void onServiceConnected(ComponentName componentName, IBinder iBinder) {
        IMobileConfig$Stub$Proxy iMobileConfig$Stub$Proxy;
        if (iBinder == null) {
            iMobileConfig$Stub$Proxy = null;
        } else {
            IInterface queryLocalInterface = iBinder.queryLocalInterface("com.facebook.mobileconfigservice.service.IMobileConfig");
            iMobileConfig$Stub$Proxy = (queryLocalInterface == null || !(queryLocalInterface instanceof IMobileConfig$Stub$Proxy)) ? new IMobileConfig$Stub$Proxy(iBinder) : (IMobileConfig$Stub$Proxy) queryLocalInterface;
        }
        this.A02 = iMobileConfig$Stub$Proxy;
        this.A01.countDown();
    }
}
