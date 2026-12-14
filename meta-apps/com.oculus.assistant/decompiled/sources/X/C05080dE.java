package X;

import android.os.Bundle;
import android.os.Handler;
import java.util.ArrayList;

/* renamed from: X.0dE, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C05080dE {
    public C11500vE A00;
    public final Handler A01;
    public final C04330bD A08;
    public final C04880cj A07 = C0TG.A00();
    public final ArrayList A09 = AnonymousClass000.A0R();
    public final InterfaceC04920co A02 = C0S9.A0N(this, 30);
    public final InterfaceC04920co A06 = C0S9.A0N(this, 34);
    public final InterfaceC04920co A03 = C0S9.A0N(this, 31);
    public final InterfaceC04920co A04 = C0S9.A0N(this, 32);
    public final InterfaceC04920co A05 = C0S9.A0N(this, 33);

    public static final void A00(C05080dE c05080dE, Integer num) {
        String str;
        C05140dK c05140dK = new C05140dK(num);
        Bundle A0C = C0S9.A0C();
        switch (c05140dK.A01.intValue()) {
            case 2:
                str = "SPEAKING";
                break;
            case 3:
                str = "INACTIVE";
                break;
            default:
                str = "INTERRUPTED";
                break;
        }
        A0C.putString("speakingState", str);
        C04880cj.A00(A0C, c05080dE.A07, "SpeakingStateMessage", c05080dE.A09);
    }

    public C05080dE(Handler handler, C04330bD c04330bD) {
        this.A08 = c04330bD;
        this.A01 = handler;
    }
}
