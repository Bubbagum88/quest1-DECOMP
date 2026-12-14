package X;

/* renamed from: X.0Db, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0Db extends C0GP {
    public boolean A00;
    public final /* synthetic */ C0DY A01;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C0Db(C0DY c0dy) {
        super(c0dy);
        this.A01 = c0dy;
        this.A00 = true;
    }

    @Override // X.C0GP
    public final void A00() {
        if (this.A00) {
            this.A00 = false;
            return;
        }
        C0DJ c0dj = ((AbstractC02040Ff) this.A01).A00;
        byte[] bArr = C0DY.A0A;
        c0dj.A01(bArr.length, bArr);
    }
}
