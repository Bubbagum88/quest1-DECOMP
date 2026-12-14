package X;

import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import androidx.work.multiprocess.RemoteCallback;
import com.google.common.util.concurrent.ListenableFuture;
import java.util.concurrent.Executor;

/* renamed from: X.1PT, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1PT {
    public static final String A04 = C16v.A01("ListenableWorkerImplClient");
    public C1PV A00;
    public final Context A01;
    public final Object A02 = AnonymousClass001.A0F();
    public final Executor A03;

    public final ListenableFuture A00(ComponentName componentName, C1WW c1ww) {
        C1AH c1ah;
        synchronized (this.A02) {
            if (this.A00 == null) {
                C16v.A00();
                componentName.getPackageName();
                componentName.getClassName();
                this.A00 = new C1PV();
                try {
                    Intent intent = new Intent();
                    intent.setComponent(componentName);
                    if (!this.A01.bindService(intent, this.A00, 1)) {
                        C1PV c1pv = this.A00;
                        RuntimeException A0I = AnonymousClass001.A0I("Unable to bind to service");
                        C16v.A02(C16v.A00(), A04, "Unable to bind to service", A0I);
                        c1pv.A00.A07(A0I);
                    }
                } catch (Throwable th) {
                    C1PV c1pv2 = this.A00;
                    C16v.A00().A03(A04, "Unable to bind to service", th);
                    c1pv2.A00.A07(th);
                }
            }
            c1ah = this.A00.A00;
        }
        RemoteCallback remoteCallback = new RemoteCallback();
        c1ah.addListener(new C1PU(this, remoteCallback, c1ww, c1ah), this.A03);
        return remoteCallback.A02;
    }

    public C1PT(Context context, Executor executor) {
        this.A01 = context;
        this.A03 = executor;
    }
}
