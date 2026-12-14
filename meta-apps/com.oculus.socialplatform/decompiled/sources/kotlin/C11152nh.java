package kotlin;

import androidx.annotation.NonNull;
import androidx.annotation.RestrictTo;

@RestrictTo({C02r.LIBRARY_GROUP})
/* renamed from: X.2nh, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C11152nh implements InterfaceC11422os {
    public final C0v9<AbstractC11452ov> A00 = new C0v9<>();
    public final C2p2<C11532pR> A01 = new C2p2<>();

    public final void A00(@NonNull AbstractC11452ov state) {
        this.A00.A0A(state);
        if (state instanceof C11532pR) {
            this.A01.A06(state);
        } else if (state instanceof C11292oa) {
            this.A01.A07(((C11292oa) state).A00);
        }
    }

    public C11152nh() {
        A00(InterfaceC11422os.A00);
    }
}
