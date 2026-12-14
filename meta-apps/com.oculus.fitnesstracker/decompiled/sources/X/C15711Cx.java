package X;

import java.util.List;
import java.util.concurrent.atomic.AtomicInteger;

/* renamed from: X.1Cx, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C15711Cx implements C1DL {
    public final C15661Cm A00;
    public final C1CS A01;
    public final C15651Ci A02;
    public final AtomicInteger A03 = C06920gn.A0a();

    public static void A00(C1DK c1dk, C15711Cx c15711Cx, int i) {
        C1CS c1cs = c15711Cx.A01;
        List A00 = C1CT.A00(C1CS.A00(c1cs.A00, c1cs, false));
        C15661Cm c15661Cm = c15711Cx.A00;
        c15661Cm.A03(836648721, i, "key_store_fetch");
        if (A00.isEmpty()) {
            C15661Cm.A00(c15661Cm, "No keys in server and local storage.", null, 836648721, i);
            c1dk.onFailure(AnonymousClass000.A0G("No keys in server and local storage."));
        } else {
            C15661Cm.A01(c15661Cm, A00, 836648721, i);
            c15661Cm.A04(836648721, i, (short) 2);
            c1dk.onSuccess(A00);
        }
    }

    @Override // X.C1DL
    public final void A3S(final C1DK c1dk) {
        final int andIncrement = this.A03.getAndIncrement();
        this.A00.A02(836648721, andIncrement);
        this.A02.A00(new InterfaceC15631Cc() { // from class: X.1D0
            @Override // X.InterfaceC15631Cc
            public final void onFailure(Throwable th) {
                C15711Cx c15711Cx = this;
                C15661Cm c15661Cm = c15711Cx.A00;
                int i = andIncrement;
                c15661Cm.A03(836648721, i, "key_download_fail");
                C15711Cx.A00(c1dk, c15711Cx, i);
            }

            @Override // X.InterfaceC15631Cc
            public final void onSuccess(List list) {
                C15711Cx c15711Cx = this;
                C15661Cm c15661Cm = c15711Cx.A00;
                int i = andIncrement;
                c15661Cm.A03(836648721, i, "key_download_success");
                if (list.isEmpty()) {
                    C15711Cx.A00(c1dk, c15711Cx, i);
                    return;
                }
                C15661Cm.A01(c15661Cm, list, 836648721, i);
                c15711Cx.A01.A02(list);
                c15661Cm.A03(836648721, i, "key_store_update");
                c15661Cm.A04(836648721, i, (short) 2);
                c1dk.onSuccess(list);
            }
        });
    }

    public C15711Cx(C15661Cm c15661Cm, C15651Ci c15651Ci, C1CS c1cs) {
        this.A00 = c15661Cm;
        this.A01 = c1cs;
        this.A02 = c15651Ci;
    }
}
