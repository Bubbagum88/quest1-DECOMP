package X;

import java.io.Closeable;

/* renamed from: X.2Ha, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C45612Ha extends C441729n implements Closeable, C2D9, C2DU {
    public final C1ZD A00;
    public final C2QO A01;
    public final C2HG A02;
    public final boolean A03 = true;

    public C45612Ha(C1ZD c1zd, C2QO c2qo, C2HG c2hg) {
        this.A00 = c1zd;
        this.A02 = c2hg;
        this.A01 = c2qo;
    }

    @Override // X.C441729n, X.C2AB
    public final /* bridge */ /* synthetic */ void AEW(C2A2 c2a2, Object obj, String str) {
        long jNow = this.A00.now();
        C2HG c2hg = this.A02;
        c2hg.A06 = c2a2;
        c2hg.A01 = jNow;
        c2hg.A0E = str;
        c2hg.A09 = obj;
        this.A01.AD1(c2hg, C1VU.A0N);
    }

    @Override // X.C441729n, X.C2AB
    public final void AGX(C2A2 c2a2, String str) {
        long jNow = this.A00.now();
        C2HG c2hg = this.A02;
        c2hg.A06 = c2a2;
        c2hg.A0E = str;
        Integer num = C1VU.A0Z;
        C2QO c2qo = this.A01;
        c2qo.AD1(c2hg, num);
        if (this.A03) {
            Integer num2 = C1VU.A0C;
            c2hg.A04 = jNow;
            c2qo.AD4(c2hg, num2);
        }
    }

    @Override // X.C441729n, X.C2AB
    public final void AHV(C2A2 c2a2, Object obj, String str) {
        long jNow = this.A00.now();
        C2HG c2hg = this.A02;
        c2hg.A02();
        c2hg.A03 = jNow;
        c2hg.A0E = str;
        c2hg.A08 = obj;
        c2hg.A06 = c2a2;
        Integer num = C1VU.A01;
        C2QO c2qo = this.A01;
        c2qo.AD1(c2hg, num);
        if (this.A03) {
            c2hg.A05 = jNow;
            c2qo.AD4(c2hg, num);
        }
    }

    @Override // X.C2D9
    public final void AIE(boolean z) {
        Integer num;
        C2HG c2hg = this.A02;
        long jNow = this.A00.now();
        if (z) {
            num = C1VU.A01;
            c2hg.A05 = jNow;
        } else {
            num = C1VU.A0C;
            c2hg.A04 = jNow;
        }
        this.A01.AD4(c2hg, num);
    }

    @Override // X.C2DU
    public final void AKg(boolean z) {
        throw C008403u.createAndThrow();
    }

    @Override // java.io.Closeable, java.lang.AutoCloseable
    public final void close() {
        this.A02.A01();
    }

    @Override // X.C2D9
    public final void onDraw() {
    }
}
