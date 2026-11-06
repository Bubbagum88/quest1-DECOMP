package X;

/* renamed from: X.0mD, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C15210mD extends AbstractC29511bZ implements C2O1 {
    public final int $t;
    public final long A00;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C15210mD(long j, int i) {
        super(1);
        this.$t = i;
        this.A00 = j;
    }

    @Override // X.C2O1
    public final /* bridge */ /* synthetic */ Object ABE(Object obj) {
        if (this.$t != 0) {
            C03880Gn c03880Gn = (C03880Gn) obj;
            C12060fs.A0P(c03880Gn, 0);
            return Boolean.valueOf(AnonymousClass000.A1U((c03880Gn.A01 > this.A00 ? 1 : (c03880Gn.A01 == this.A00 ? 0 : -1))));
        }
        C03640Fn c03640Fn = (C03640Fn) obj;
        C12060fs.A0P(c03640Fn, 0);
        c03640Fn.A01(this.A00);
        return C2RN.A00;
    }
}
