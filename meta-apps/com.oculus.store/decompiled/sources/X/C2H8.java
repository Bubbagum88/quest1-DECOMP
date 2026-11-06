package X;

import java.io.Closeable;
import java.util.concurrent.TimeUnit;

/* renamed from: X.2H8, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2H8 extends C441729n implements C2AB, Closeable, C2DU {
    public final C2QO A00;
    public final C2HG A01;
    public final InterfaceC45752Hq A02;
    public final C2LL A03;
    public final C2T1 A04;
    public final boolean A05 = true;

    public C2H8(C2QO c2qo, C2HG c2hg, InterfaceC44932Cm interfaceC44932Cm) {
        this.A01 = c2hg;
        this.A00 = c2qo;
        this.A04 = interfaceC44932Cm;
        this.A02 = interfaceC44932Cm;
        this.A03 = interfaceC44932Cm;
    }

    public static final long A00(C2H8 c2h8) {
        return TimeUnit.NANOSECONDS.toMillis(((C1CY) c2h8.A04).A00.currentMonotonicTimestampNanos());
    }

    /* JADX WARN: Removed duplicated region for block: B:14:0x001d  */
    /* JADX WARN: Removed duplicated region for block: B:17:0x0025  */
    /* JADX WARN: Removed duplicated region for block: B:32:0x0056  */
    /* JADX WARN: Removed duplicated region for block: B:33:0x0058  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private final void A01() {
        /*
            r6 = this;
            X.2HG r4 = r6.A01
            java.lang.Object r5 = r4.A08
            boolean r0 = r5 instanceof com.facebook.common.callercontext.CallerContext
            if (r0 == 0) goto L60
            com.facebook.common.callercontext.CallerContext r5 = (com.facebook.common.callercontext.CallerContext) r5
        La:
            r1 = 0
            if (r5 == 0) goto L5a
            com.facebook.common.callercontext.ContextChain r3 = r5.A00
            if (r3 == 0) goto L5b
            com.facebook.common.callercontext.ContextChain r0 = r3.A00()
            if (r0 == 0) goto L5b
            java.lang.String r2 = r0.A04
        L19:
            java.lang.String r0 = r5.A02
            if (r0 != 0) goto L1f
            java.lang.String r0 = "nil"
        L1f:
            r4.A0B = r0
            r4.A0I = r2
            if (r3 == 0) goto L58
            java.lang.String r2 = r3.toString()
            r0 = 47
            java.lang.String r0 = java.lang.String.valueOf(r0)
            java.lang.String[] r0 = r2.split(r0)
        L33:
            r4.A0L = r0
            if (r3 == 0) goto L56
            java.util.Map<java.lang.String, java.lang.Object> r0 = r3.A01
            if (r0 == 0) goto L56
            java.lang.String r0 = r0.toString()
        L3f:
            r4.A0D = r0
            if (r3 == 0) goto L53
            java.lang.String r2 = "feed_unit_id"
            java.util.Map<java.lang.String, java.lang.Object> r0 = r3.A01
            if (r0 == 0) goto L53
            java.lang.Object r0 = r0.get(r2)
            if (r0 == 0) goto L53
            java.lang.String r1 = java.lang.String.valueOf(r0)
        L53:
            r4.A0C = r1
            return
        L56:
            r0 = r1
            goto L3f
        L58:
            r0 = r1
            goto L33
        L5a:
            r3 = r1
        L5b:
            r2 = r1
            r0 = 0
            if (r5 == 0) goto L1f
            goto L19
        L60:
            r5 = 0
            goto La
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C2H8.A01():void");
    }

    @Override // X.C441729n, X.C2AB
    public final /* bridge */ /* synthetic */ void AEW(C2A2 c2a2, Object obj, String str) {
        C12060fs.A0P(str, 0);
        long jA00 = A00(this);
        C2HG c2hg = this.A01;
        c2hg.A06 = c2a2;
        c2hg.A01 = jA00;
        c2hg.A0E = str;
        c2hg.A09 = obj;
        this.A00.AD1(c2hg, C1VU.A0N);
    }

    @Override // X.C441729n, X.C2AB
    public final void AGX(C2A2 c2a2, String str) {
        C12060fs.A0P(str, 0);
        long jCurrentMonotonicTimestampNanos = ((C1CY) this.A04).A00.currentMonotonicTimestampNanos();
        long millis = TimeUnit.NANOSECONDS.toMillis(jCurrentMonotonicTimestampNanos);
        C2HG c2hg = this.A01;
        c2hg.A06 = c2a2;
        c2hg.A0E = str;
        c2hg.A07 = Long.valueOf(jCurrentMonotonicTimestampNanos);
        Integer num = C1VU.A0Z;
        C2QO c2qo = this.A00;
        c2qo.AD1(c2hg, num);
        if (!(this.A02.A6v() && "reactnative".equals(null)) && this.A05) {
            Integer num2 = C1VU.A0C;
            c2hg.A04 = millis;
            c2qo.AD4(c2hg, num2);
        }
    }

    @Override // X.C441729n, X.C2AB
    public final void AHV(C2A2 c2a2, Object obj, String str) {
        C12060fs.A0P(str, 0);
        long jA00 = A00(this);
        C2HG c2hg = this.A01;
        c2hg.A02();
        c2hg.A03 = jA00;
        c2hg.A0E = str;
        c2hg.A08 = obj;
        c2hg.A06 = c2a2;
        if (c2hg.A05 == -1) {
            A01();
        }
        Integer num = C1VU.A01;
        C2QO c2qo = this.A00;
        c2qo.AD1(c2hg, num);
        if (!(this.A02.A6v() && "reactnative".equals(null)) && this.A05) {
            c2hg.A05 = jA00;
            A01();
            c2qo.AD4(c2hg, num);
        }
    }

    @Override // X.C2DU
    public final void AKg(boolean z) {
        Integer num;
        C2HG c2hg = this.A01;
        if (!z) {
            long jA00 = A00(this);
            num = C1VU.A0C;
            c2hg.A04 = jA00;
        } else {
            if (c2hg.A05 != -1) {
                return;
            }
            long jA002 = A00(this);
            num = C1VU.A01;
            c2hg.A05 = jA002;
            A01();
        }
        this.A00.AD4(c2hg, num);
    }

    @Override // java.io.Closeable, java.lang.AutoCloseable
    public final void close() {
        this.A01.A01();
    }
}
