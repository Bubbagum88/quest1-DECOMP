package X;

import android.util.LruCache;
import com.facebook.common.callercontext.CallerContext;
import com.facebook.common.callercontext.ContextChain;
import com.facebook.quicklog.MarkerEditor;
import java.util.Map;
import java.util.concurrent.ExecutorService;
import java.util.concurrent.TimeUnit;

/* renamed from: X.2H9, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2H9 extends C29D implements InterfaceC45752Hq, C2LL {
    public final C2T1 A00;
    public final /* synthetic */ InterfaceC44932Cm A01;
    public final /* synthetic */ InterfaceC44932Cm A02;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    /* JADX WARN: Incorrect types in method signature: (LX/2Cm;Landroid/util/LruCache<Ljava/lang/String;Ljava/lang/Long;>;Landroid/util/LruCache<Ljava/lang/String;Ljava/lang/Long;>;)V */
    public C2H9(LruCache lruCache, LruCache lruCache2, InterfaceC44932Cm interfaceC44932Cm) {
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

    /* JADX WARN: Removed duplicated region for block: B:14:0x0071  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final void A01(X.C2HQ r15, X.C2H9 r16, java.lang.Integer r17, long r18) {
        /*
            Method dump skipped, instructions count: 611
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C2H9.A01(X.2HQ, X.2H9, java.lang.Integer, long):void");
    }

    /* JADX WARN: Code restructure failed: missing block: B:14:0x003f, code lost:
    
        if (r0 != false) goto L15;
     */
    /* JADX WARN: Removed duplicated region for block: B:24:0x005c  */
    /* JADX WARN: Removed duplicated region for block: B:26:0x0072  */
    /* JADX WARN: Removed duplicated region for block: B:31:0x0097  */
    /* JADX WARN: Removed duplicated region for block: B:40:0x00aa A[PHI: r11
  0x00aa: PHI (r11v1 com.facebook.common.callercontext.ContextChain) = 
  (r11v0 com.facebook.common.callercontext.ContextChain)
  (r11v3 com.facebook.common.callercontext.ContextChain)
  (r11v3 com.facebook.common.callercontext.ContextChain)
  (r11v3 com.facebook.common.callercontext.ContextChain)
 binds: [B:33:0x009a, B:35:0x009e, B:37:0x00a4, B:39:0x00a8] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:43:0x00b8  */
    /* JADX WARN: Removed duplicated region for block: B:52:0x00dd  */
    /* JADX WARN: Removed duplicated region for block: B:65:0x0130  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final void A02(X.C2HQ r16, X.C2H9 r17, java.lang.Integer r18, java.lang.String r19, java.lang.String r20, int r21) {
        /*
            Method dump skipped, instructions count: 374
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C2H9.A02(X.2HQ, X.2H9, java.lang.Integer, java.lang.String, java.lang.String, int):void");
    }

    @Override // X.InterfaceC45752Hq
    public final boolean A4V(String str) {
        throw C008403u.createAndThrow();
    }

    @Override // X.InterfaceC45752Hq
    public final boolean A4W(String str) {
        throw C008403u.createAndThrow();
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
        throw C008403u.createAndThrow();
    }

    @Override // X.InterfaceC45752Hq
    public final boolean A6u() {
        throw C008403u.createAndThrow();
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
        throw C008403u.createAndThrow();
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
        C12060fs.A0P(c2hq, 0);
        C12060fs.A0P(num, 1);
        final long jCurrentMonotonicTimestampNanos = ((C1CY) this.A00).A00.currentMonotonicTimestampNanos();
        ExecutorService executorServiceA9d = this.A02.A9d();
        if (!this.A01.AAO() || executorServiceA9d == null) {
            A01(c2hq, this, num, jCurrentMonotonicTimestampNanos);
        } else {
            executorServiceA9d.execute(new Runnable() { // from class: X.2OP
                public static final String __redex_internal_original_name = "LegacyImageLogger$onImageLoadStatusUpdated$1";

                @Override // java.lang.Runnable
                public final void run() {
                    C2H9.A01(c2hq, this, num, jCurrentMonotonicTimestampNanos);
                }
            });
        }
    }

    @Override // X.InterfaceC44912Ck
    public final void AEl(final C2HQ c2hq, final Integer num) {
        String str;
        ContextChain contextChain;
        final String strValueOf;
        Map<String, Object> map;
        Object obj;
        Map<String, Object> map2;
        C12060fs.A0P(c2hq, 0);
        C12060fs.A0P(num, 1);
        InterfaceC44932Cm interfaceC44932Cm = this.A01;
        if (!interfaceC44932Cm.A88() || (str = c2hq.A0F) == null) {
            return;
        }
        final int iHashCode = str.hashCode();
        Object obj2 = c2hq.A0A;
        CallerContext callerContext = obj2 instanceof CallerContext ? (CallerContext) obj2 : null;
        final String string = null;
        if (callerContext != null) {
            contextChain = callerContext.A00;
            if (contextChain != null && (map2 = contextChain.A01) != null) {
                string = map2.toString();
            }
            map = contextChain.A01;
            strValueOf = null;
            if (map != null && (obj = map.get("feed_unit_id")) != null) {
                strValueOf = String.valueOf(obj);
            }
            ExecutorService executorServiceA9d = this.A02.A9d();
            if (interfaceC44932Cm.AAO() || executorServiceA9d == null) {
                A02(c2hq, this, num, string, strValueOf, iHashCode);
            } else {
                executorServiceA9d.execute(new Runnable() { // from class: X.2OQ
                    public static final String __redex_internal_original_name = "LegacyImageLogger$onImageVisibilityUpdated$1";

                    @Override // java.lang.Runnable
                    public final void run() {
                        C2H9 c2h9 = this;
                        C2H9.A02(c2hq, c2h9, num, string, strValueOf, iHashCode);
                    }
                });
                return;
            }
        }
        contextChain = null;
        if (contextChain == null) {
            strValueOf = null;
        } else {
            map = contextChain.A01;
            strValueOf = null;
            if (map != null) {
                strValueOf = String.valueOf(obj);
            }
        }
        ExecutorService executorServiceA9d2 = this.A02.A9d();
        if (interfaceC44932Cm.AAO()) {
        }
        A02(c2hq, this, num, string, strValueOf, iHashCode);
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
