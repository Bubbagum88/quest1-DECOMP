package kotlin;

import android.content.ComponentName;
import android.content.ServiceConnection;
import android.os.IBinder;
import android.os.IInterface;
import com.facebook.mobileconfigservice.service.IMobileConfig$Stub$Proxy;
import java.util.concurrent.CountDownLatch;
import javax.annotation.Nullable;

/* renamed from: X.4y, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public class ServiceConnectionC00464y implements ServiceConnection {
    public final String A00;
    public final CountDownLatch A01 = new CountDownLatch(1);

    @Nullable
    public volatile IMobileConfig$Stub$Proxy A02;
    public final /* synthetic */ C4T A03;

    @Override // android.content.ServiceConnection
    public final void onBindingDied(ComponentName componentName) {
        this.A02 = null;
    }

    @Override // android.content.ServiceConnection
    public final void onServiceDisconnected(ComponentName componentName) {
        this.A02 = null;
    }

    public ServiceConnectionC00464y(C4T c4t, String str) {
        this.A03 = c4t;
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
