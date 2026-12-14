package X;

import java.util.List;
import java.util.concurrent.atomic.AtomicInteger;

/* renamed from: X.1Cy, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C15721Cy implements C1DL {
    public final C15661Cm A00;
    public final C15651Ci A01;
    public final C1CS A02;
    public final AtomicInteger A03 = C06920gn.A0a();

    @Override // X.C1DL
    public final void A3S(final C1DK c1dk) {
        final int andIncrement = this.A03.getAndIncrement();
        C15661Cm c15661Cm = this.A00;
        c15661Cm.A02(836636834, andIncrement);
        C1CS c1cs = this.A02;
        List A00 = C1CT.A00(C1CS.A00(c1cs.A00, c1cs, false));
        c15661Cm.A03(836636834, andIncrement, "key_store_fetch");
        if (A00.isEmpty()) {
            this.A01.A00(new InterfaceC15631Cc() { // from class: X.1Cz
                @Override // X.InterfaceC15631Cc
                public final void onFailure(Throwable th) {
                    C15661Cm.A00(C15721Cy.this.A00, null, th, 836636834, andIncrement);
                    c1dk.onFailure(AnonymousClass000.A0G("No keys found in local storage and server."));
                }

                @Override // X.InterfaceC15631Cc
                public final void onSuccess(List list) {
                    C15721Cy c15721Cy = C15721Cy.this;
                    C15661Cm c15661Cm2 = c15721Cy.A00;
                    int i = andIncrement;
                    c15661Cm2.A03(836636834, i, "key_download_success");
                    if (list.isEmpty()) {
                        C15661Cm.A00(c15661Cm2, "No keys found in local storage and server.", null, 836636834, i);
                        c1dk.onFailure(AnonymousClass000.A0G("No keys found in local storage and server."));
                        return;
                    }
                    C15661Cm.A01(c15661Cm2, list, 836636834, i);
                    c15721Cy.A02.A02(list);
                    c15661Cm2.A03(836636834, i, "key_store_update");
                    c15661Cm2.A04(836636834, i, (short) 2);
                    c1dk.onSuccess(list);
                }
            });
            return;
        }
        C15661Cm.A01(c15661Cm, A00, 836636834, andIncrement);
        c15661Cm.A04(836636834, andIncrement, (short) 2);
        c1dk.onSuccess(A00);
    }

    public C15721Cy(C15661Cm c15661Cm, C15651Ci c15651Ci, C1CS c1cs) {
        this.A00 = c15661Cm;
        this.A02 = c1cs;
        this.A01 = c15651Ci;
    }
}
