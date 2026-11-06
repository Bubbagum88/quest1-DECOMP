package X;

import android.os.Bundle;
import java.util.LinkedHashMap;
import java.util.Map;

/* renamed from: X.2HW, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2HW {
    public Bundle A00;
    public boolean A01;
    public boolean A03;
    public final C2Q6 A04;
    public final C1Hd<C2RN> A07;
    public final C48022Sb A05 = new C48022Sb();
    public final Map<String, InterfaceC35321m5> A06 = new LinkedHashMap();
    public boolean A02 = true;

    public C2HW(C2Q6 c2q6, C1Hd<C2RN> c1Hd) {
        this.A04 = c2q6;
        this.A07 = c1Hd;
    }

    public final void A00() {
        C2Q6 c2q6 = this.A04;
        if (c2q6.A7y().A01 != EnumC35191ls.A04) {
            throw new IllegalStateException("Restarter must be created only during owner's initialization stage");
        }
        if (this.A01) {
            throw new IllegalStateException("SavedStateRegistry was already attached.");
        }
        this.A07.ABD();
        c2q6.A7y().A04(new C2QF(this, 4));
        this.A01 = true;
    }
}
