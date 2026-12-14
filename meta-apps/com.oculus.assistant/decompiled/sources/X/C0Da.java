package X;

/* renamed from: X.0Da, reason: invalid class name */
/* loaded from: classes.dex */
public class C0Da extends C0GP {
    public boolean A00;
    public boolean A01;
    public final /* synthetic */ C0DY A02;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C0Da(C0DY c0dy) {
        super(c0dy);
        this.A02 = c0dy;
        this.A01 = true;
        this.A00 = true;
    }

    @Override // X.C0GP
    public void A00() {
        if (this.A01) {
            this.A01 = false;
            this.A00 = true;
        } else {
            C0DJ c0dj = ((AbstractC02040Ff) this.A02).A00;
            byte[] bArr = this.A00 ? C0DY.A09 : C0DY.A0A;
            c0dj.A01(bArr.length, bArr);
            this.A00 = !this.A00;
        }
    }
}
