package X;

/* renamed from: X.0Dc, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0Dc extends C0GO {
    public boolean A00;
    public boolean A01;
    public final /* synthetic */ C0DY A02;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C0Dc(C0DY c0dy) {
        super(c0dy);
        this.A02 = c0dy;
        this.A01 = true;
        this.A00 = true;
    }

    @Override // X.C0GO
    public final void A00() {
        if (this.A01) {
            this.A01 = false;
            return;
        }
        boolean z = this.A00;
        byte[] bArr = z ? C0DY.A09 : C0DY.A0A;
        this.A00 = !z;
        C0DY.A06(this.A02, bArr);
    }

    @Override // X.C0GO
    public final boolean A01() {
        try {
            return C0GG.A00(this.A02.A02) == C0DY.A0D[0];
        } catch (Exception e) {
            throw new RuntimeException(e);
        }
    }
}
