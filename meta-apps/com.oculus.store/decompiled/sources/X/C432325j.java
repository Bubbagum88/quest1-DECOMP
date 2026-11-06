package X;

/* renamed from: X.25j, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C432325j<Frame> {
    public Long A00;
    public Frame A01;
    public final C2O1<Frame, C2RN> A02;
    public final C2O1<Long, C2RN> A03;
    public final C1Hd<Long> A04;
    public final C2O1<Frame, Boolean> A05;

    /* JADX WARN: Multi-variable type inference failed */
    public C432325j(C1Hd<Long> c1Hd, C2O1<? super Frame, Boolean> c2o1, C2O1<? super Frame, C2RN> c2o12, C2O1<? super Long, C2RN> c2o13) {
        this.A04 = c1Hd;
        this.A05 = c2o1;
        this.A02 = c2o12;
        this.A03 = c2o13;
    }

    public final void A00(Frame frame) {
        Long lABD = this.A04.ABD();
        if (lABD != null) {
            long jLongValue = lABD.longValue();
            Long l = this.A00;
            if (l != null && jLongValue == l.longValue()) {
                Frame frame2 = this.A01;
                this.A01 = frame;
                if (frame2 == null) {
                    this.A03.ABE(lABD);
                    return;
                } else {
                    this.A02.ABE(frame2);
                    return;
                }
            }
        }
        Frame frame3 = this.A01;
        if (frame3 != null) {
            this.A02.ABE(frame3);
        }
        this.A01 = null;
        if (!C2O1.A00(frame, this.A05)) {
            lABD = null;
        }
        this.A00 = lABD;
    }
}
