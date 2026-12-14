package X;

import android.content.Context;
import android.os.HandlerThread;
import android.util.SparseArray;
import com.facebook.analytics2.logger.HandlerThreadFactory;
import java.util.ArrayDeque;

/* renamed from: X.0Fz, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0Fz {
    public final Context A00;
    public final SparseArray A01 = new SparseArray(2);

    public static synchronized void A00(C0Ft c0Ft, final C0Fu c0Fu, final C0Fz c0Fz) {
        synchronized (c0Fz) {
            final int i = c0Ft.A00;
            C0Fu c0Fu2 = new C0Fu(c0Fu, c0Fz, i) { // from class: X.0Ox
                public final int A00;
                public final C0Fu A01;
                public final /* synthetic */ C0Fz A02;

                {
                    this.A02 = c0Fz;
                    this.A00 = i;
                    this.A01 = c0Fu;
                }

                @Override // X.C0Fu
                public final void A4S() {
                    Runnable runnable;
                    int i2 = this.A00;
                    C0LX.A0D(Integer.valueOf(i2), "UploadJobHandlerManager", "onExit jobId: %d");
                    C0Fz c0Fz2 = this.A02;
                    synchronized (c0Fz2) {
                        C0Fy c0Fy = (C0Fy) c0Fz2.A01.get(i2);
                        if (c0Fy != null) {
                            c0Fy.A00 = null;
                            c0Fy.A00 = null;
                            ArrayDeque arrayDeque = c0Fy.A01;
                            if (arrayDeque != null && (runnable = (Runnable) arrayDeque.poll()) != null) {
                                runnable.run();
                            }
                        }
                        this.A01.A4S();
                    }
                }

                @Override // X.C0Fu
                public final void A50(boolean z) {
                    C0LX.A0D(Integer.valueOf(this.A00), "UploadJobHandlerManager", "onVoluntaryCompletion jobId: %d");
                    this.A01.A50(z);
                }
            };
            Context context = c0Fz.A00;
            C01840Eh A00 = C01840Eh.A00(context);
            C0Fs c0Fs = c0Ft.A01;
            if (((HandlerThreadFactory) C01840Eh.A02(A00, c0Fs.A08, A00.A03)) == null) {
                C0LX.A0K("ContextConstructorHelper", "Unable to create instance for HandlerThreadFactory");
            }
            SparseArray sparseArray = c0Fz.A01;
            if (sparseArray.get(i) != null && ((C0Fy) sparseArray.get(i)).A00 != null) {
                throw AnonymousClass000.A0A(AnonymousClass000.A0G(String.valueOf(i), AnonymousClass000.A0N("Trying to create a new handler when one already exists for jobId: ")));
            }
            HandlerThread handlerThread = new HandlerThread(AnonymousClass002.A01("UploadJobHandlerManager-", i), c0Fs.A03 == AnonymousClass001.A01 ? 18 : 19);
            handlerThread.start();
            C0Fv c0Fv = new C0Fv(context, handlerThread, c0Ft, c0Fu2);
            C0Fy c0Fy = (C0Fy) sparseArray.get(i);
            if (c0Fy == null) {
                c0Fy = new C0Fy();
                sparseArray.put(i, c0Fy);
            }
            c0Fy.A00 = c0Fv;
            c0Fv.sendMessage(c0Fv.obtainMessage(1));
        }
    }

    public C0Fz(Context context) {
        this.A00 = context;
    }
}
