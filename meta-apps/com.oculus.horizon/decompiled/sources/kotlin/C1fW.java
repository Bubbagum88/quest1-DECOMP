package kotlin;

import android.content.ComponentName;
import android.content.ServiceConnection;
import android.os.IBinder;
import com.facebook.mobileconfigservice.service.IMobileConfig;
import java.util.concurrent.CountDownLatch;
import javax.annotation.Nullable;

/* renamed from: X.1fW, reason: invalid class name */
/* loaded from: classes2.dex */
public class C1fW implements ServiceConnection {
    public final String A00;
    public final CountDownLatch A01 = C08530qc.A0s();

    @Nullable
    public volatile IMobileConfig A02;
    public final /* synthetic */ C1fS A03;

    @Override // android.content.ServiceConnection
    public final void onBindingDied(ComponentName componentName) {
        this.A02 = null;
    }

    @Override // android.content.ServiceConnection
    public final void onServiceDisconnected(ComponentName componentName) {
        this.A02 = null;
    }

    public C1fW(C1fS c1fS, String str) {
        this.A03 = c1fS;
        this.A00 = str;
    }

    @Override // android.content.ServiceConnection
    public final void onServiceConnected(ComponentName componentName, IBinder iBinder) {
        this.A02 = IMobileConfig.Stub.asInterface(iBinder);
        this.A01.countDown();
    }
}
