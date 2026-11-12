package X;

import java.io.IOException;

/* renamed from: X.0Nx, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final /* synthetic */ class C05730Nx implements C0KZ {
    public final /* synthetic */ C0H9 A00;
    public final /* synthetic */ C05740Ny A01;
    public final /* synthetic */ C05700Nu A02;
    public final /* synthetic */ IOException A03;
    public final /* synthetic */ boolean A04;

    public /* synthetic */ C05730Nx(C0H9 c0h9, C05740Ny c05740Ny, C05700Nu c05700Nu, IOException iOException, boolean z) {
        this.A02 = c05700Nu;
        this.A00 = c0h9;
        this.A01 = c05740Ny;
        this.A03 = iOException;
        this.A04 = z;
    }

    @Override // X.C0KZ
    public final void accept(Object obj) {
        C05700Nu c05700Nu = this.A02;
        ((C0O0) obj).onLoadError(c05700Nu.A00, c05700Nu.A01, this.A00, this.A01, this.A03, this.A04);
    }
}
