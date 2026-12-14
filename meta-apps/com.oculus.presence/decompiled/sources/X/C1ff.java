package X;

import android.os.Handler;
import java.util.concurrent.ConcurrentLinkedQueue;

/* renamed from: X.1ff, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1ff extends C1fn implements InterfaceC04551ib, Runnable {
    public static final String __redex_internal_original_name = "BatchProcessor";
    public long A00;
    public final Handler A01;
    public final ConcurrentLinkedQueue A02;

    /* JADX WARN: Code restructure failed: missing block: B:59:0x0083, code lost:
    
        if ((r2 - r9.A03) > 18) goto L51;
     */
    @Override // java.lang.Runnable
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void run() {
        /*
            Method dump skipped, instructions count: 198
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C1ff.run():void");
    }

    public C1ff(InterfaceC04561ic[] interfaceC04561icArr) {
        super(interfaceC04561icArr);
        this.A02 = new ConcurrentLinkedQueue();
        C1Yd c1Yd = C1Yd.A02;
        if (c1Yd == null) {
            c1Yd = new C1Yd();
            C1Yd.A02 = c1Yd;
        }
        this.A01 = new Handler(c1Yd.A01.getLooper());
        C03871gs c03871gs = C03871gs.A02;
        this.A00 = c03871gs.A00.get() ? 250L : 60000L;
        c03871gs.A00(this);
    }
}
