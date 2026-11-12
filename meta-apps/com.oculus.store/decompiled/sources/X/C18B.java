package X;

import android.content.Context;
import android.os.HandlerThread;
import android.util.SparseArray;
import java.util.ArrayDeque;

/* renamed from: X.18B, reason: invalid class name */
/* loaded from: classes.dex */
public final class C18B {
    public final Context A00;
    public final SparseArray<C18P> A01 = new SparseArray<>(2);

    public C18B(Context context) {
        this.A00 = context;
    }

    /* JADX WARN: In static synchronized method top region not synchronized by class const: (r10v0 X.18B) */
    public static synchronized void A00(C18R c18r, final InterfaceC236018d interfaceC236018d, final C18B c18b) {
        synchronized (c18b) {
            final int i = c18r.A00;
            InterfaceC236018d interfaceC236018d2 = new InterfaceC236018d(interfaceC236018d, c18b, i) { // from class: X.18G
                public final int A00;
                public final InterfaceC236018d A01;
                public final /* synthetic */ C18B A02;

                {
                    this.A02 = c18b;
                    this.A00 = i;
                    this.A01 = interfaceC236018d;
                }

                @Override // X.InterfaceC236018d
                public final void AEM() {
                    Runnable runnablePoll;
                    int i2 = this.A00;
                    C18B c18b2 = this.A02;
                    synchronized (c18b2) {
                        C18P c18p = c18b2.A01.get(i2);
                        if (c18p != null) {
                            c18p.A00 = null;
                            c18p.A00 = null;
                            ArrayDeque<Runnable> arrayDeque = c18p.A01;
                            if (arrayDeque != null && (runnablePoll = arrayDeque.poll()) != null) {
                                runnablePoll.run();
                            }
                        }
                        this.A01.AEM();
                    }
                }

                @Override // X.InterfaceC236018d
                public final void AIH(boolean z) {
                    this.A01.AIH(z);
                }
            };
            Context context = c18b.A00;
            C18A c18aA00 = C18A.A00(context);
            AnonymousClass189 anonymousClass189 = c18r.A01;
            c18aA00.A04(anonymousClass189.A0A);
            try {
                SparseArray<C18P> sparseArray = c18b.A01;
                if (sparseArray.get(i) != null && sparseArray.get(i).A00 != null) {
                    throw new IllegalStateException(AbstractC10410d4.A0G("Trying to create a new handler when one already exists for jobId: ", String.valueOf(i)));
                }
                HandlerThread handlerThread = new HandlerThread(AbstractC10410d4.A0C("UploadJobHandlerManager-", i), anonymousClass189.A04 == C1VU.A01 ? 18 : 19);
                handlerThread.start();
                AnonymousClass183 anonymousClass183 = new AnonymousClass183(context, handlerThread, c18r, interfaceC236018d2);
                C18P c18p = sparseArray.get(i);
                if (c18p == null) {
                    c18p = new C18P();
                    sparseArray.put(i, c18p);
                }
                c18p.A00 = anonymousClass183;
                synchronized (anonymousClass183) {
                    try {
                        if (!anonymousClass183.A04) {
                            anonymousClass183.A04 = true;
                            anonymousClass183.sendMessage(anonymousClass183.obtainMessage(1));
                        }
                    } catch (Throwable th) {
                    }
                }
            } catch (Throwable th2) {
                throw th2;
            }
        }
    }
}
