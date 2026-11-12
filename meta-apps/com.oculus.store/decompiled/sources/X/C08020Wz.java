package X;

/* renamed from: X.0Wz, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C08020Wz extends AbstractC29511bZ implements C2O1 {
    public final int $t;
    public final long A00;
    public final Object A01;
    public final Object A02;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C08020Wz(C1TL c1tl, C27361Tj c27361Tj, int i, long j) {
        super(1);
        this.$t = i;
        this.A02 = c27361Tj;
        this.A00 = j;
        this.A01 = c1tl;
    }

    @Override // X.C2O1
    public final /* bridge */ /* synthetic */ Object ABE(Object obj) {
        C2O1 c2o1;
        switch (this.$t) {
            case 0:
                if (this.A00 == ((C27361Tj) this.A02).A00) {
                    c2o1 = ((C1TL) this.A01).A04;
                    c2o1.ABE(obj);
                    break;
                }
                break;
            case 1:
                int iA0B = AnonymousClass001.A0B(obj);
                if (this.A00 == ((C27361Tj) this.A02).A00) {
                    ((C1TL) this.A01).A02.ABE(Integer.valueOf(iA0B));
                    break;
                }
                break;
            case 2:
                C12060fs.A0P(obj, 0);
                if (this.A00 == ((C27361Tj) this.A02).A00) {
                    c2o1 = ((C1TL) this.A01).A03;
                    c2o1.ABE(obj);
                    break;
                }
                break;
            case 3:
                C12060fs.A0P(obj, 0);
                if (this.A00 == ((C27361Tj) this.A02).A00) {
                    c2o1 = ((C1TL) this.A01).A01;
                    c2o1.ABE(obj);
                    break;
                }
                break;
            case 4:
                C12060fs.A0P(obj, 0);
                C27361Tj c27361Tj = (C27361Tj) this.A02;
                if (this.A00 == c27361Tj.A00) {
                    C27361Tj.A00(c27361Tj);
                    c2o1 = ((C1TL) this.A01).A00;
                    c2o1.ABE(obj);
                    break;
                }
                break;
            default:
                C12060fs.A0P(obj, 0);
                C27361Tj c27361Tj2 = (C27361Tj) this.A02;
                if (this.A00 == c27361Tj2.A00) {
                    C27361Tj.A00(c27361Tj2);
                    c2o1 = ((C1TL) this.A01).A05;
                    c2o1.ABE(obj);
                    break;
                }
                break;
        }
        return C2RN.A00;
    }
}
