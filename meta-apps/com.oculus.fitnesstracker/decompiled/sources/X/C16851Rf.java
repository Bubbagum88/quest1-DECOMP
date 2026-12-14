package X;

import com.google.common.base.Preconditions;

/* renamed from: X.1Rf, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C16851Rf implements C1WX {
    public C1X4 A00 = new C1X4();
    public boolean A01 = false;

    @Override // X.C1WX
    public final /* bridge */ /* synthetic */ InterfaceC16431Lj build() {
        Preconditions.checkArgument(this.A01);
        try {
            return new C1Lf(this.A00, C1W1.class, "PurposeKeyExchangeWithProjectName");
        } catch (ClassNotFoundException e) {
            throw new RuntimeException(e);
        }
    }
}
