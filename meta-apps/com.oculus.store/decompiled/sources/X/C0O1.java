package X;

/* renamed from: X.0O1, reason: invalid class name */
/* loaded from: classes.dex */
public final /* synthetic */ class C0O1 implements C0KZ {
    public final /* synthetic */ C05740Ny A00;
    public final /* synthetic */ C05700Nu A01;

    public /* synthetic */ C0O1(C05740Ny c05740Ny, C05700Nu c05700Nu) {
        this.A01 = c05700Nu;
        this.A00 = c05740Ny;
    }

    @Override // X.C0KZ
    public final void accept(Object obj) {
        C05700Nu c05700Nu = this.A01;
        ((C0O0) obj).onDownstreamFormatChanged(c05700Nu.A00, c05700Nu.A01, this.A00);
    }
}
