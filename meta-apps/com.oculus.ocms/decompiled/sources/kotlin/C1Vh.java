package kotlin;

import android.content.ComponentName;
import android.content.ServiceConnection;
import android.os.IBinder;
import android.util.Log;
import com.facebook.mobileconfigservice.service.IMobileConfig;
import java.util.concurrent.CountDownLatch;
import javax.annotation.Nullable;

/* renamed from: X.1Vh, reason: invalid class name */
/* loaded from: classes2.dex */
public class C1Vh implements ServiceConnection {
    public final String A00;
    public final CountDownLatch A01 = new CountDownLatch(1);

    @Nullable
    public volatile IMobileConfig A02;
    public final /* synthetic */ C1Vc A03;

    @Override // android.content.ServiceConnection
    public final void onBindingDied(ComponentName componentName) {
        this.A02 = null;
    }

    public C1Vh(C1Vc c1Vc, String str) {
        this.A03 = c1Vc;
        this.A00 = str;
    }

    @Override // android.content.ServiceConnection
    public final void onServiceConnected(ComponentName componentName, IBinder iBinder) {
        Log.d("MobileConfigBaseClient", "Connected to MobileConfigService");
        this.A02 = IMobileConfig.Stub.asInterface(iBinder);
        this.A01.countDown();
    }

    @Override // android.content.ServiceConnection
    public final void onServiceDisconnected(ComponentName componentName) {
        Log.d("MobileConfigBaseClient", "Disconnected from MobileConfigService");
        this.A02 = null;
    }
}
