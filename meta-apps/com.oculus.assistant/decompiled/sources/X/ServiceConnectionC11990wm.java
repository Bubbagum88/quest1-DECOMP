package X;

import android.content.ComponentName;
import android.content.ServiceConnection;
import android.os.IBinder;
import android.os.IInterface;
import android.util.Log;
import com.facebook.mobileconfigservice.service.IMobileConfig$Stub$Proxy;
import java.util.concurrent.CountDownLatch;

/* renamed from: X.0wm, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class ServiceConnectionC11990wm implements ServiceConnection {
    public final String A00;
    public final CountDownLatch A01 = new CountDownLatch(1);
    public volatile IMobileConfig$Stub$Proxy A02;
    public final /* synthetic */ C11980wl A03;

    @Override // android.content.ServiceConnection
    public final void onBindingDied(ComponentName componentName) {
        this.A02 = null;
    }

    public ServiceConnectionC11990wm(C11980wl c11980wl, String str) {
        this.A03 = c11980wl;
        this.A00 = str;
    }

    @Override // android.content.ServiceConnection
    public final void onServiceConnected(ComponentName componentName, IBinder iBinder) {
        IMobileConfig$Stub$Proxy iMobileConfig$Stub$Proxy;
        Log.d("MobileConfigBaseClient", "Connected to MobileConfigService");
        if (iBinder == null) {
            iMobileConfig$Stub$Proxy = null;
        } else {
            IInterface queryLocalInterface = iBinder.queryLocalInterface("com.facebook.mobileconfigservice.service.IMobileConfig");
            iMobileConfig$Stub$Proxy = (queryLocalInterface == null || !(queryLocalInterface instanceof IMobileConfig$Stub$Proxy)) ? new IMobileConfig$Stub$Proxy(iBinder) : (IMobileConfig$Stub$Proxy) queryLocalInterface;
        }
        this.A02 = iMobileConfig$Stub$Proxy;
        this.A01.countDown();
    }

    @Override // android.content.ServiceConnection
    public final void onServiceDisconnected(ComponentName componentName) {
        Log.d("MobileConfigBaseClient", "Disconnected from MobileConfigService");
        this.A02 = null;
    }
}
