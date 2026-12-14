package X;

import android.content.Context;
import com.facebook.assistant.clientplatform.keyboard.basicmodeltypeahead.ModelState;
import com.facebook.models.interfaces.ModelLoaderBase;
import com.facebook.quicklog.QuickPerformanceLogger;
import com.facebook.redex.IDxCallableShape0S0110000_1;
import com.facebook.redex.IDxFCallbackShape6S0100000_1;
import com.google.common.util.concurrent.ListenableFuture;
import java.util.HashSet;
import java.util.concurrent.ExecutorService;

/* renamed from: X.0uP, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C11160uP {
    public ExecutorService A01;
    public C11340us A02;
    public ListenableFuture A06;
    public final C10990tu A07;
    public final ModelLoaderBase A08;
    public final Context A0A;
    public final AnonymousClass014 A0B;
    public boolean A05 = false;
    public boolean A03 = false;
    public boolean A04 = false;
    public ModelState A00 = new ModelState();
    public final QuickPerformanceLogger A09 = C09640pe.A00;

    public static synchronized void A00(C11160uP c11160uP) {
        ListenableFuture load;
        synchronized (c11160uP) {
            QuickPerformanceLogger quickPerformanceLogger = c11160uP.A09;
            quickPerformanceLogger.markerPoint(50799377, "load_model_start");
            C0sQ c0sQ = c11160uP.A07.A00;
            String str = c0sQ.A0L;
            if (str.isEmpty()) {
                load = c11160uP.A08.load(c0sQ.A0M, c0sQ.A0K);
            } else {
                HashSet A0n = C0S9.A0n();
                A0n.add(str);
                quickPerformanceLogger.markerAnnotate(50799377, "model_asset", str);
                load = c11160uP.A08.load(c0sQ.A0M, c0sQ.A0K, A0n);
            }
            C01410Ac.A01(new IDxFCallbackShape6S0100000_1(c11160uP, 6), load, c11160uP.A01);
        }
    }

    public final synchronized ListenableFuture A01(boolean z) {
        ListenableFuture listenableFuture;
        if (this.A03 || this.A04) {
            listenableFuture = this.A06;
        } else {
            this.A04 = true;
            listenableFuture = this.A0B.submit(new IDxCallableShape0S0110000_1(this, 1, z));
            this.A06 = listenableFuture;
        }
        return listenableFuture;
    }

    /* JADX WARN: Code restructure failed: missing block: B:17:0x0028, code lost:
    
        if (r2.A00().length == 0) goto L14;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final synchronized float[] A02(X.C11200uW r12) {
        /*
            r11 = this;
            monitor-enter(r11)
            boolean r0 = r11.A03     // Catch: java.lang.Throwable -> Lac
            if (r0 != 0) goto Lf
            boolean r0 = r11.A04     // Catch: java.lang.Throwable -> Lac
            if (r0 != 0) goto La9
            r0 = 1
            r11.A01(r0)     // Catch: java.lang.Throwable -> Lac
            goto La9
        Lf:
            com.facebook.assistant.clientplatform.keyboard.basicmodeltypeahead.ModelState r2 = r11.A00     // Catch: java.lang.Throwable -> Lac
            java.lang.String r0 = r12.A02     // Catch: java.lang.Throwable -> Lac
            int r0 = X.C10630ss.A00(r0)     // Catch: java.lang.Throwable -> Lac
            r1 = 1
            if (r0 == r1) goto L2a
            java.lang.String r0 = r12.A05     // Catch: java.lang.Throwable -> Lac
            boolean r0 = r0.isEmpty()     // Catch: java.lang.Throwable -> Lac
            if (r0 != 0) goto L2a
            float[] r0 = r2.A00()     // Catch: java.lang.Throwable -> Lac
            int r2 = r0.length     // Catch: java.lang.Throwable -> Lac
            r0 = 0
            if (r2 != 0) goto L2b
        L2a:
            r0 = 1
        L2b:
            if (r0 == 0) goto La2
            X.0us r0 = r11.A02     // Catch: java.lang.Throwable -> La0
            if (r0 == 0) goto La9
            java.lang.String r3 = r12.A01     // Catch: java.lang.Throwable -> La0
            org.pytorch.IValue r8 = new org.pytorch.IValue     // Catch: java.lang.Throwable -> La0
            r8.<init>(r1)     // Catch: java.lang.Throwable -> La0
            X.0tu r6 = r11.A07     // Catch: java.lang.Throwable -> La0
            X.0sQ r0 = r6.A00     // Catch: java.lang.Throwable -> La0
            java.lang.String r2 = r0.A0L     // Catch: java.lang.Throwable -> La0
            byte r0 = r0.A00     // Catch: java.lang.Throwable -> La0
            r0 = r0 & 1
            if (r0 <= 0) goto L70
            java.lang.String r0 = "fl_model_with_context_v1"
            boolean r0 = r2.equals(r0)     // Catch: java.lang.Throwable -> La0
            if (r0 != 0) goto L5c
            java.lang.String r0 = "fl_model_v3"
            boolean r0 = r2.equals(r0)     // Catch: java.lang.Throwable -> La0
            if (r0 != 0) goto L5c
            java.lang.String r0 = "context"
            boolean r0 = r2.startsWith(r0)     // Catch: java.lang.Throwable -> La0
            if (r0 == 0) goto L70
        L5c:
            java.lang.String r0 = r12.A03     // Catch: java.lang.Throwable -> La0
            X.0tG r0 = X.C10780tH.A00(r0)     // Catch: java.lang.Throwable -> La0
            int r0 = r0.getModelValue()     // Catch: java.lang.Throwable -> La0
            double r4 = (double) r0     // Catch: java.lang.Throwable -> La0
            double[] r1 = new double[r1]     // Catch: java.lang.Throwable -> La0
            r0 = 0
            r1[r0] = r4     // Catch: java.lang.Throwable -> La0
            org.pytorch.IValue r8 = org.pytorch.IValue.listFrom(r1)     // Catch: java.lang.Throwable -> La0
        L70:
            com.facebook.assistant.clientplatform.keyboard.basicmodeltypeahead.ModelState r1 = r11.A00     // Catch: java.lang.Throwable -> La0
            monitor-enter(r1)     // Catch: java.lang.Throwable -> La0
            java.lang.String r2 = r1.A00     // Catch: java.lang.Throwable -> L9d
            monitor-exit(r1)     // Catch: java.lang.Throwable -> La0
            boolean r1 = X.C10630ss.A01(r3, r2)     // Catch: java.lang.Throwable -> La0
            if (r1 != 0) goto L83
            com.facebook.assistant.clientplatform.keyboard.basicmodeltypeahead.ModelState r0 = new com.facebook.assistant.clientplatform.keyboard.basicmodeltypeahead.ModelState     // Catch: java.lang.Throwable -> La0
            r0.<init>()     // Catch: java.lang.Throwable -> La0
            r11.A00 = r0     // Catch: java.lang.Throwable -> La0
        L83:
            org.pytorch.IValue r7 = X.C11150uO.A00(r3, r2, r1)     // Catch: java.lang.Throwable -> La0
            X.0us r9 = r11.A02     // Catch: java.lang.Throwable -> La0
            com.facebook.assistant.clientplatform.keyboard.basicmodeltypeahead.ModelState r5 = r11.A00     // Catch: java.lang.Throwable -> La0
            boolean r10 = r11.A05     // Catch: java.lang.Throwable -> La0
            org.pytorch.IValue[] r1 = X.C11150uO.A02(r5, r6, r7, r8, r9, r10)     // Catch: java.lang.Throwable -> La0
            com.facebook.assistant.clientplatform.keyboard.basicmodeltypeahead.ModelState r0 = r11.A00     // Catch: java.lang.Throwable -> La0
            X.C11150uO.A01(r0, r6, r3, r1)     // Catch: java.lang.Throwable -> La0
            com.facebook.assistant.clientplatform.keyboard.basicmodeltypeahead.ModelState r0 = r11.A00     // Catch: java.lang.Throwable -> La0
            float[] r0 = r0.A00()     // Catch: java.lang.Throwable -> La0
            goto Laa
        L9d:
            r0 = move-exception
            monitor-exit(r1)     // Catch: java.lang.Throwable -> La0
            throw r0     // Catch: java.lang.Throwable -> La0
        La0:
            r0 = move-exception
            throw r0     // Catch: java.lang.Throwable -> Lac
        La2:
            com.facebook.assistant.clientplatform.keyboard.basicmodeltypeahead.ModelState r0 = r11.A00     // Catch: java.lang.Throwable -> Lac
            float[] r0 = r0.A00()     // Catch: java.lang.Throwable -> Lac
            goto Laa
        La9:
            r0 = 0
        Laa:
            monitor-exit(r11)
            return r0
        Lac:
            r0 = move-exception
            monitor-exit(r11)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C11160uP.A02(X.0uW):float[]");
    }

    public C11160uP(Context context, C10990tu c10990tu, ModelLoaderBase modelLoaderBase, AnonymousClass014 anonymousClass014, ExecutorService executorService) {
        this.A07 = c10990tu;
        this.A08 = modelLoaderBase;
        this.A0B = anonymousClass014;
        this.A0A = context;
        this.A01 = executorService;
    }
}
