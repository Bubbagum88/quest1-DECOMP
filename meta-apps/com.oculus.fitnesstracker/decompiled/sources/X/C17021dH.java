package X;

import com.facebook.ultralight.UL;

/* renamed from: X.1dH, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C17021dH extends AbstractC17001dC implements C0Rj {
    public final int A00;

    @Override // X.AbstractC17001dC
    public final Object A00(InterfaceC17041dK interfaceC17041dK) {
        try {
            return UL.factorymap.get(this.A00, interfaceC17041dK, (Object) null);
        } catch (IllegalArgumentException e) {
            throw new IllegalArgumentException(String.format("Invalid binding id %d", AnonymousClass000.A1b(this.A00)), e);
        }
    }

    public C17021dH(InterfaceC17041dK interfaceC17041dK, int i) {
        super(interfaceC17041dK);
        this.A00 = i;
    }
}
