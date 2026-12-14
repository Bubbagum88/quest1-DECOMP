package kotlin;

import android.content.ComponentName;
import android.content.ServiceConnection;
import android.os.IBinder;
import com.facebook.mobileconfigservice.service.IMobileConfig;
import java.util.concurrent.CountDownLatch;
import javax.annotation.Nullable;

/* renamed from: X.0de, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public class ServiceConnectionC02700de implements ServiceConnection {
    public final String A00;
    public final CountDownLatch A01 = new CountDownLatch(1);

    @Nullable
    public volatile IMobileConfig A02;
    public final /* synthetic */ C02740di A03;

    @Override // android.content.ServiceConnection
    public final void onBindingDied(ComponentName componentName) {
        this.A02 = null;
    }

    @Override // android.content.ServiceConnection
    public final void onServiceDisconnected(ComponentName componentName) {
        this.A02 = null;
    }

    public ServiceConnectionC02700de(C02740di c02740di, String str) {
        this.A03 = c02740di;
        this.A00 = str;
    }

    @Override // android.content.ServiceConnection
    public final void onServiceConnected(ComponentName componentName, IBinder iBinder) {
        this.A02 = IMobileConfig.Stub.asInterface(iBinder);
        this.A01.countDown();
    }
}
