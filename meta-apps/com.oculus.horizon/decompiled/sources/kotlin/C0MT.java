package kotlin;

import android.content.Context;
import android.os.HandlerThread;
import android.util.SparseArray;
import java.util.ArrayDeque;
import javax.annotation.concurrent.GuardedBy;
import javax.annotation.concurrent.ThreadSafe;

@ThreadSafe
/* renamed from: X.0MT, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0MT {
    public final Context A00;

    @GuardedBy("this")
    public final SparseArray<C0MS> A01 = new SparseArray<>(2);

    /* JADX WARN: In static synchronized method top region not synchronized by class const: (r9v0 X.0MT) */
    public static synchronized void A00(C0MN c0mn, final C0MO c0mo, final C0MT c0mt) {
        synchronized (c0mt) {
            final int i = c0mn.A00;
            C0MO c0mo2 = new C0MO(c0mo, c0mt, i) { // from class: X.0iw
                public final int A00;
                public final C0MO A01;
                public final /* synthetic */ C0MT A02;

                {
                    this.A02 = c0mt;
                    this.A00 = i;
                    this.A01 = c0mo;
                }

                @Override // kotlin.C0MO
                public final void A5M() {
                    Runnable runnablePoll;
                    int i2 = this.A00;
                    C0MT c0mt2 = this.A02;
                    synchronized (c0mt2) {
                        C0MS c0ms = c0mt2.A01.get(i2);
                        if (c0ms != null) {
                            c0ms.A00 = null;
                            c0ms.A00 = null;
                            ArrayDeque<Runnable> arrayDeque = c0ms.A01;
                            if (arrayDeque != null && (runnablePoll = arrayDeque.poll()) != null) {
                                runnablePoll.run();
                            }
                        }
                        this.A01.A5M();
                    }
                }

                @Override // kotlin.C0MO
                public final void A61(boolean z) {
                    this.A01.A61(z);
                }
            };
            Context context = c0mt.A00;
            C0L2 c0l2A00 = C0L2.A00(context);
            C0MM c0mm = c0mn.A01;
            C0L2.A02(c0l2A00, c0mm.A08, c0l2A00.A03);
            C0Qr.A0G("ContextConstructorHelper", "Unable to create instance for HandlerThreadFactory");
            SparseArray<C0MS> sparseArray = c0mt.A01;
            if (sparseArray.get(i) != null && sparseArray.get(i).A00 != null) {
                throw AnonymousClass000.A0J(AnonymousClass000.A0U(String.valueOf(i), AnonymousClass000.A0e("Trying to create a new handler when one already exists for jobId: ")));
            }
            HandlerThread handlerThread = new HandlerThread(C003303x.A00(i, "UploadJobHandlerManager-"), c0mm.A03 == AnonymousClass004.A01 ? 18 : 19);
            handlerThread.start();
            C0MP c0mp = new C0MP(context, handlerThread, c0mn, c0mo2);
            C0MS c0ms = sparseArray.get(i);
            if (c0ms == null) {
                c0ms = new C0MS();
                sparseArray.put(i, c0ms);
            }
            c0ms.A00 = c0mp;
            c0mp.sendMessage(c0mp.obtainMessage(1));
        }
    }

    public C0MT(Context context) {
        this.A00 = context;
    }
}
