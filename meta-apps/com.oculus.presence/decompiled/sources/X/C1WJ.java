package X;

import android.content.ComponentName;
import android.content.ServiceConnection;
import android.os.IBinder;
import com.facebook.mobileconfigservice.service.IMobileConfig;
import java.util.concurrent.CountDownLatch;

/* renamed from: X.1WJ, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1WJ implements ServiceConnection {
    public final String A00;
    public final CountDownLatch A01 = new CountDownLatch(1);
    public volatile IMobileConfig A02;
    public final /* synthetic */ C1WG A03;

    @Override // android.content.ServiceConnection
    public final void onBindingDied(ComponentName componentName) {
        this.A02 = null;
    }

    @Override // android.content.ServiceConnection
    public final void onServiceDisconnected(ComponentName componentName) {
        this.A02 = null;
    }

    public C1WJ(C1WG c1wg, String str) {
        this.A03 = c1wg;
        this.A00 = str;
    }

    @Override // android.content.ServiceConnection
    public final void onServiceConnected(ComponentName componentName, IBinder iBinder) {
        this.A02 = IMobileConfig.Stub.asInterface(iBinder);
        this.A01.countDown();
    }
}
