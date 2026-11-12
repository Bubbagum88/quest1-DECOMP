package X;

import androidx.media3.common.Timeline;

/* renamed from: X.05O, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C05O implements C05P {
    public final C05P A00;

    public C05O(C05P c05p) {
        this.A00 = c05p;
    }

    @Override // X.C05P
    public void A3x() {
        this.A00.A3x();
    }

    @Override // X.C05P
    public void A4L(C0PY c0py, C0PM c0pm, C05K c05k, C0SU[] c0suArr, long j, long j2, long j3, boolean z, boolean z2) {
        this.A00.A4L(c0py, c0pm, c05k, c0suArr, j, j2, j3, z, z2);
    }

    @Override // X.C05P
    public final C0L6 A63() {
        return this.A00.A63();
    }

    /* JADX WARN: Removed duplicated region for block: B:8:0x0010  */
    @Override // X.C05P
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final long A6n(long r7, long r9) {
        /*
            r6 = this;
            boolean r0 = r6 instanceof X.C05F
            if (r0 == 0) goto L37
            r5 = r6
            X.05F r5 = (X.C05F) r5
            boolean r0 = r5.A0P
            if (r0 != 0) goto L10
            boolean r0 = r5.A0Q
            r2 = 0
            if (r0 == 0) goto L11
        L10:
            r2 = 1
        L11:
            r0 = 10000(0x2710, double:4.9407E-320)
            if (r2 == 0) goto L1a
            X.01T r2 = r5.A06
            if (r2 == 0) goto L1a
        L19:
            return r0
        L1a:
            boolean r2 = r5.A0R
            if (r2 == 0) goto L3a
            X.05P r4 = r5.A00
            int r3 = r4.A9t()
            r2 = 1
            if (r3 != r2) goto L3a
            boolean r2 = r5.ABt()
            if (r2 != 0) goto L33
            boolean r2 = r4.ABY()
            if (r2 == 0) goto L19
        L33:
            r0 = 1000000(0xf4240, double:4.940656E-318)
            return r0
        L37:
            X.05P r0 = r6.A00
            goto L3c
        L3a:
            X.05P r0 = r5.A00
        L3c:
            long r0 = r0.A6n(r7, r9)
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C05O.A6n(long, long):long");
    }

    @Override // X.C05P
    public final C05J A8G() {
        C05P c05p;
        if (this instanceof C05F) {
            C05F c05f = (C05F) this;
            if (C05F.A02(c05f)) {
                return c05f.A0G;
            }
            c05p = ((C05O) c05f).A00;
        } else {
            c05p = this.A00;
        }
        return c05p.A8G();
    }

    @Override // X.C05P
    public final long A9A() {
        return this.A00.A9A();
    }

    @Override // X.C05P
    public final int A9t() {
        return this.A00.A9t();
    }

    @Override // X.C05P
    public final C05K A9x() {
        return this.A00.A9x();
    }

    @Override // X.C05P
    public final int AAD() {
        return this.A00.AAD();
    }

    @Override // X.C04Q
    public final void AAi(int i, Object obj) {
        this.A00.AAi(i, obj);
    }

    @Override // X.C05P
    public final boolean AAq() {
        return this.A00.AAq();
    }

    @Override // X.C05P
    public final void AB8(C0W8 c0w8, C0VL c0vl, int i) {
        this.A00.AB8(c0w8, c0vl, i);
    }

    @Override // X.C05P
    public final boolean ABX() {
        return this.A00.ABX();
    }

    @Override // X.C05P
    public final boolean ABY() {
        return this.A00.ABY();
    }

    @Override // X.C05P
    public final boolean ABt() {
        C05P c05p;
        if (this instanceof C05F) {
            C05F c05f = (C05F) this;
            if ((c05f.A0P || c05f.A0Q) && (c05f.A06 != null || C05F.A02(c05f))) {
                return true;
            }
            c05p = ((C05O) c05f).A00;
        } else {
            c05p = this.A00;
        }
        return c05p.ABt();
    }

    @Override // X.C05P
    public void ACe() {
        this.A00.ACe();
    }

    @Override // X.C05P
    public final void AJx() {
        this.A00.AJx();
    }

    @Override // X.C05P
    public void AKX(long j, long j2) {
        this.A00.AKX(j, j2);
    }

    @Override // X.C05P
    public final void AKZ(C0PM c0pm, C05K c05k, C0SU[] c0suArr, long j, long j2) {
        this.A00.AKZ(c0pm, c05k, c0suArr, j, j2);
    }

    @Override // X.C05P
    public void AKq(long j) {
        this.A00.AKq(j);
    }

    @Override // X.C05P
    public final void ALd() {
        this.A00.ALd();
    }

    @Override // X.C05P
    public final void AM7(float f, float f2) {
        this.A00.AM7(f, f2);
    }

    @Override // X.C05P
    public final void AMY(Timeline timeline) {
        this.A00.AMY(timeline);
    }

    @Override // X.C05P
    public final String getName() {
        throw C008403u.createAndThrow();
    }

    @Override // X.C05P
    public final void reset() {
        this.A00.reset();
    }

    @Override // X.C05P
    public void start() {
        this.A00.start();
    }

    @Override // X.C05P
    public void stop() {
        this.A00.stop();
    }
}
