package X;

import X.InterfaceC24341Bs;

/* renamed from: X.1Aw, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C24131Aw<TriggerType, QPType extends InterfaceC24341Bs<TriggerType>, TExtensions> implements C1B6<TriggerType, QPType, TExtensions> {
    /* JADX WARN: Incorrect types in method signature: (TQPType;LX/12b<TTriggerType;TQPType;TTExtensions;>;)LX/1B8; */
    /* JADX WARN: Type inference failed for: r0v11, types: [X.1Bl] */
    @Override // X.C1B6
    public final C1B8 A22(final C223012b c223012b, final InterfaceC24341Bs interfaceC24341Bs) {
        C1CA c1ca;
        C12060fs.A0P(interfaceC24341Bs, 0);
        C12060fs.A0P(c223012b, 1);
        if (c223012b.A0E) {
            return C1B7.A00();
        }
        C1AB c1ab = ((C24141Ax) interfaceC24341Bs).A00.A02;
        if (c1ab.A05("is_uncancelable") || c1ab.A05("bypass_surface_delay")) {
            c1ca = new C1CA() { // from class: X.1BI
            };
        } else {
            final ?? r0 = new Object(c223012b) { // from class: X.1Bl
                public final C223012b<?, ?, ?> A00;

                {
                    this.A00 = c223012b;
                }
            };
            c1ca = new C1CA(r0) { // from class: X.1Bi
                public final C24271Bl A00;

                {
                    this.A00 = r0;
                }
            };
        }
        return C1B7.A01(c1ca);
    }

    @Override // X.C1B6
    public final String AOG() {
        return "client_surface_delay";
    }
}
