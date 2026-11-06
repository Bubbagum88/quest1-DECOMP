package X;

/* renamed from: X.0Nz, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final /* synthetic */ class C05750Nz implements C0KZ {
    public final /* synthetic */ int A00;
    public final /* synthetic */ C0H9 A01;
    public final /* synthetic */ C05740Ny A02;
    public final /* synthetic */ C05700Nu A03;

    public /* synthetic */ C05750Nz(C0H9 c0h9, C05740Ny c05740Ny, C05700Nu c05700Nu, int i) {
        this.A03 = c05700Nu;
        this.A01 = c0h9;
        this.A02 = c05740Ny;
        this.A00 = i;
    }

    @Override // X.C0KZ
    public final void accept(Object obj) {
        C05700Nu c05700Nu = this.A03;
        ((C0O0) obj).onLoadStarted(c05700Nu.A00, c05700Nu.A01, this.A01, this.A02, this.A00);
    }
}
