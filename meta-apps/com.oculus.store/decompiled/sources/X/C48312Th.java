package X;

import android.os.Handler;
import java.util.concurrent.ConcurrentLinkedQueue;
import java.util.concurrent.atomic.AtomicBoolean;
import java.util.concurrent.atomic.AtomicInteger;

/* renamed from: X.2Th, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C48312Th extends AbstractC48362Tn implements C2U8 {
    public long A00;
    public final Handler A01;
    public final Runnable A02;
    public final AtomicBoolean A03;
    public final Runnable A04;
    public final ConcurrentLinkedQueue<C48352Tm> A05;
    public final AtomicInteger A06;

    public C48312Th(C2UA[] c2uaArr) {
        super(c2uaArr);
        this.A05 = new ConcurrentLinkedQueue<>();
        this.A06 = new AtomicInteger(0);
        this.A03 = AnonymousClass000.A11(false);
        this.A02 = new Runnable() { // from class: X.2Tv
            public static final String __redex_internal_original_name = "BatchProcessor$1";

            @Override // java.lang.Runnable
            public final void run() {
                C48312Th c48312Th = this.A00;
                C48312Th.A00(c48312Th);
                c48312Th.A01.postDelayed(c48312Th.A02, c48312Th.A00);
            }
        };
        this.A04 = new Runnable() { // from class: X.2Ty
            public static final String __redex_internal_original_name = "BatchProcessor$2";

            @Override // java.lang.Runnable
            public final void run() {
                C48312Th c48312Th = this.A00;
                C48312Th.A00(c48312Th);
                c48312Th.A03.set(false);
            }
        };
        C433625w c433625w = C433625w.A02;
        if (c433625w == null) {
            c433625w = new C433625w();
            C433625w.A02 = c433625w;
        }
        this.A01 = new Handler(c433625w.A01.getLooper());
        C2Tu c2Tu = C2Tu.A02;
        this.A00 = c2Tu.A00.get() ? 250L : 60000L;
        c2Tu.A00(this);
    }

    /* JADX WARN: Removed duplicated region for block: B:40:0x0072 A[Catch: all -> 0x00de, TryCatch #3 {, blocks: (B:34:0x0058, B:36:0x0062, B:38:0x006a, B:40:0x0072, B:41:0x007a, B:43:0x0082, B:45:0x0088, B:46:0x008b, B:48:0x0094, B:70:0x00ce, B:50:0x0096, B:52:0x009d, B:54:0x00a1, B:57:0x00a6, B:58:0x00a9, B:60:0x00ad, B:63:0x00b2, B:65:0x00b6, B:67:0x00c1, B:69:0x00ca), top: B:91:0x0058 }] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static void A00(X.C48312Th r17) {
        /*
            Method dump skipped, instructions count: 228
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C48312Th.A00(X.2Th):void");
    }

    public final void A01(C48352Tm c48352Tm) {
        AtomicInteger atomicInteger = this.A06;
        if (atomicInteger.get() < 1024) {
            this.A05.add(c48352Tm);
            if (atomicInteger.incrementAndGet() >= 256) {
                AtomicBoolean atomicBoolean = this.A03;
                if (atomicBoolean.get()) {
                    return;
                }
                atomicBoolean.set(true);
                this.A01.post(this.A04);
            }
        }
    }
}
