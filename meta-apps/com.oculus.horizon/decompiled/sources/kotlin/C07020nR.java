package kotlin;

import android.content.ComponentName;
import android.content.Context;
import android.content.ServiceConnection;
import android.os.IBinder;
import android.os.Looper;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.push.fbns.ipc.IFbnsAIDLService;
import java.util.concurrent.ExecutorService;
import java.util.concurrent.Executors;
import javax.annotation.Nullable;
import javax.annotation.concurrent.GuardedBy;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0nR, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C07020nR {
    public final Context A03;

    @GuardedBy("this")
    @Nullable
    public IFbnsAIDLService A01 = null;

    @GuardedBy("this")
    public Integer A02 = AnonymousClass004.A00;

    @GuardedBy("this")
    public int A00 = 0;
    public final ServiceConnection A04 = new ServiceConnection() { // from class: X.0nW
        @Override // android.content.ServiceConnection
        public final void onServiceConnected(ComponentName componentName, IBinder iBinder) {
            if (Looper.getMainLooper().getThread() != Thread.currentThread()) {
                C0Qr.A0D("FbnsAIDLClientManager", "This operation should be run on UI thread");
            }
            C0Qr.A0E("FbnsAIDLClientManager", "Service connected");
            C07020nR c07020nR = this.A00;
            IFbnsAIDLService iFbnsAIDLServiceAsInterface = IFbnsAIDLService.Stub.asInterface(iBinder);
            synchronized (c07020nR) {
                c07020nR.A01 = iFbnsAIDLServiceAsInterface;
                c07020nR.A02 = AnonymousClass004.A07;
                c07020nR.notifyAll();
            }
        }

        @Override // android.content.ServiceConnection
        public final void onServiceDisconnected(ComponentName componentName) {
            if (Looper.getMainLooper().getThread() != Thread.currentThread()) {
                C0Qr.A0D("FbnsAIDLClientManager", "This operation should be run on UI thread");
            }
            C0Qr.A0E("FbnsAIDLClientManager", "Service disconnected");
            C07020nR c07020nR = this.A00;
            synchronized (c07020nR) {
                c07020nR.A01 = null;
                c07020nR.A02 = AnonymousClass004.A00;
            }
        }
    };
    public final ExecutorService A05 = Executors.newFixedThreadPool(5);

    public static void A00(C07020nR c07020nR) {
        boolean z;
        int i;
        synchronized (c07020nR) {
            z = true;
            i = c07020nR.A00 - 1;
            c07020nR.A00 = i;
            if (i == 0) {
                c07020nR.A01 = null;
                c07020nR.A02 = AnonymousClass004.A00;
                c07020nR.A03.unbindService(c07020nR.A04);
            } else {
                z = false;
            }
        }
        if (z) {
            C0Qr.A0B(Integer.valueOf(i), Long.valueOf(Thread.currentThread().getId()), "FbnsAIDLClientManager", "Do unbindService: useCount %d threadId %d");
        } else {
            Thread.currentThread().getId();
        }
    }

    public final void finalize() throws Throwable {
        C0Qr.A0E("FbnsAIDLClientManager", "finalize: shutting down threadpool");
        this.A05.shutdown();
    }

    public C07020nR(Context context) {
        this.A03 = context;
    }
}
