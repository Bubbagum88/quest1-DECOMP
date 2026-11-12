package X;

import android.util.LruCache;
import com.facebook.quicklog.MarkerEditor;
import java.util.concurrent.ExecutorService;
import java.util.concurrent.TimeUnit;

/* renamed from: X.2HB, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2HB extends C29D implements InterfaceC45752Hq, C2LL {
    public final C2T1 A00;
    public final /* synthetic */ InterfaceC44932Cm A01;
    public final /* synthetic */ InterfaceC44932Cm A02;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    /* JADX WARN: Incorrect types in method signature: (LX/2Cm;Landroid/util/LruCache<Ljava/lang/String;Ljava/lang/Long;>;Landroid/util/LruCache<Ljava/lang/String;Ljava/lang/Long;>;)V */
    public C2HB(LruCache lruCache, LruCache lruCache2, InterfaceC44932Cm interfaceC44932Cm) {
        super(lruCache, lruCache2, interfaceC44932Cm);
        C12060fs.A0P(lruCache, 1);
        C12060fs.A0P(lruCache2, 2);
        this.A01 = interfaceC44932Cm;
        this.A02 = interfaceC44932Cm;
        this.A00 = interfaceC44932Cm;
    }

    private final void A00(C2HQ c2hq, int i, int i2) {
        if (this.A01.A9s()) {
            InterfaceC44932Cm interfaceC44932Cm = this.A02;
            if (!interfaceC44932Cm.A95().isMarkerOn(i, i2)) {
                interfaceC44932Cm.A95().markerStart(i, i2, c2hq.A03, TimeUnit.MILLISECONDS);
                C1CI c1ciAOJ = interfaceC44932Cm.A95().AOJ(i, i2);
                C29C.A02(c2hq, c1ciAOJ);
                MarkerEditor markerEditor = c1ciAOJ.A00;
                markerEditor.annotate("started-with-request", true);
                markerEditor.markerEditingCompleted();
            }
        }
        this.A02.A95().markerPoint(i, i2, "image-requested", c2hq.A03, TimeUnit.MILLISECONDS);
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:10:0x0034  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final void A01(X.C2HQ r32, X.C2HB r33, java.lang.Integer r34) {
        /*
            Method dump skipped, instructions count: 776
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C2HB.A01(X.2HQ, X.2HB, java.lang.Integer):void");
    }

    /* JADX WARN: Code restructure failed: missing block: B:14:0x003e, code lost:
    
        if (r0 != false) goto L15;
     */
    /* JADX WARN: Removed duplicated region for block: B:24:0x005c  */
    /* JADX WARN: Removed duplicated region for block: B:33:0x009e  */
    /* JADX WARN: Removed duplicated region for block: B:48:0x0101  */
    /* JADX WARN: Removed duplicated region for block: B:50:0x010d  */
    /* JADX WARN: Removed duplicated region for block: B:53:0x0116  */
    /* JADX WARN: Removed duplicated region for block: B:55:0x011c  */
    /* JADX WARN: Removed duplicated region for block: B:56:0x011e  */
    /* JADX WARN: Removed duplicated region for block: B:59:0x0134  */
    /* JADX WARN: Removed duplicated region for block: B:66:0x015b  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final void A02(X.C2HQ r26, X.C2HB r27, java.lang.Integer r28) {
        /*
            Method dump skipped, instructions count: 358
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C2HB.A02(X.2HQ, X.2HB, java.lang.Integer):void");
    }

    private final void A03(C2HQ c2hq, C1CI c1ci, int i, int i2, long j, short s) {
        A07(c2hq, c1ci);
        c1ci.A00.markerEditingCompleted();
        this.A02.A95().markerEnd(i, i2, s, j, TimeUnit.MILLISECONDS);
    }

    @Override // X.InterfaceC45752Hq
    public final boolean A4V(String str) {
        return this.A01.A4V(str);
    }

    @Override // X.InterfaceC45752Hq
    public final boolean A4W(String str) {
        return this.A01.A4W(str);
    }

    @Override // X.InterfaceC45752Hq
    public final boolean A5T() {
        return this.A01.A5T();
    }

    @Override // X.InterfaceC45752Hq
    public final boolean A5U() {
        return this.A01.A5U();
    }

    @Override // X.InterfaceC45752Hq
    public final boolean A5V() {
        return this.A01.A5V();
    }

    @Override // X.InterfaceC45752Hq
    public final boolean A6h() {
        throw C008403u.createAndThrow();
    }

    @Override // X.InterfaceC45752Hq
    public final boolean A6q() {
        return this.A01.A6q();
    }

    @Override // X.InterfaceC45752Hq
    public final boolean A6u() {
        return this.A01.A6u();
    }

    @Override // X.InterfaceC45752Hq
    public final boolean A6v() {
        return this.A01.A6v();
    }

    @Override // X.InterfaceC45752Hq
    public final boolean A6w() {
        return this.A01.A6w();
    }

    @Override // X.InterfaceC45752Hq
    public final boolean A6x() {
        return this.A01.A6x();
    }

    @Override // X.InterfaceC45752Hq
    public final int A76() {
        return this.A01.A76();
    }

    @Override // X.C2LL
    public final C2T2 A7S() {
        return this.A02.A7S();
    }

    @Override // X.C2LL
    public final C2T3 A7U() {
        return this.A02.A7U();
    }

    @Override // X.InterfaceC45752Hq
    public final boolean A84() {
        return this.A01.A84();
    }

    @Override // X.InterfaceC45752Hq
    public final boolean A85() {
        return this.A01.A85();
    }

    @Override // X.InterfaceC45752Hq
    public final boolean A86() {
        return this.A01.A86();
    }

    @Override // X.InterfaceC45752Hq
    public final boolean A87() {
        return this.A01.A87();
    }

    @Override // X.InterfaceC45752Hq
    public final boolean A88() {
        return this.A01.A88();
    }

    @Override // X.InterfaceC45752Hq
    public final int A8D() {
        return this.A01.A8D();
    }

    @Override // X.InterfaceC45752Hq
    public final int A8E() {
        return this.A01.A8E();
    }

    @Override // X.C2LL
    public final C2T4 A8Y() {
        return this.A02.A8Y();
    }

    @Override // X.C2LL
    public final InterfaceC46092Jg A95() {
        return this.A02.A95();
    }

    @Override // X.C2LL
    public final ExecutorService A9d() {
        return this.A02.A9d();
    }

    @Override // X.InterfaceC45752Hq
    public final boolean A9k() {
        return this.A01.A9k();
    }

    @Override // X.InterfaceC45752Hq
    public final boolean A9s() {
        return this.A01.A9s();
    }

    @Override // X.InterfaceC45752Hq
    public final boolean A9w() {
        throw C008403u.createAndThrow();
    }

    @Override // X.InterfaceC45752Hq
    public final boolean AAO() {
        return this.A01.AAO();
    }

    @Override // X.InterfaceC45752Hq
    public final boolean ABS(int i) {
        return this.A01.ABS(i);
    }

    @Override // X.InterfaceC45752Hq
    public final boolean AC6() {
        return this.A01.AC6();
    }

    @Override // X.InterfaceC44912Ck
    public final void AEk(final C2HQ c2hq, final Integer num) {
        C12060fs.A0T(c2hq, num);
        InterfaceC44932Cm interfaceC44932Cm = this.A01;
        if (interfaceC44932Cm.A88()) {
            ExecutorService executorServiceA9d = this.A02.A9d();
            if (!interfaceC44932Cm.AAO() || executorServiceA9d == null) {
                A01(c2hq, this, num);
            } else {
                executorServiceA9d.execute(new Runnable() { // from class: X.2OT
                    public static final String __redex_internal_original_name = "VitoImageLogger$onImageLoadStatusUpdated$1";

                    @Override // java.lang.Runnable
                    public final void run() {
                        C2HB.A01(c2hq, this, num);
                    }
                });
            }
        }
    }

    @Override // X.InterfaceC44912Ck
    public final void AEl(final C2HQ c2hq, final Integer num) {
        C12060fs.A0T(c2hq, num);
        InterfaceC44932Cm interfaceC44932Cm = this.A01;
        if (!interfaceC44932Cm.A88() || c2hq.A00 == 0) {
            return;
        }
        ExecutorService executorServiceA9d = this.A02.A9d();
        if (!interfaceC44932Cm.AAO() || executorServiceA9d == null) {
            A02(c2hq, this, num);
        } else {
            executorServiceA9d.execute(new Runnable() { // from class: X.2OU
                public static final String __redex_internal_original_name = "VitoImageLogger$onImageVisibilityUpdated$1";

                @Override // java.lang.Runnable
                public final void run() {
                    C2HB.A02(c2hq, this, num);
                }
            });
        }
    }

    @Override // X.InterfaceC45752Hq
    public final boolean AO6() {
        return this.A01.AO6();
    }

    @Override // X.InterfaceC45752Hq
    public final int getMarkerId() {
        return this.A01.getMarkerId();
    }
}
