package X;

import android.os.Bundle;
import android.os.Handler;
import java.util.ArrayList;

/* renamed from: X.0dF, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C05090dF {
    public C11500vE A00;
    public final Handler A01;
    public final C04330bD A07;
    public final C04880cj A06 = C0TG.A00();
    public final ArrayList A09 = AnonymousClass000.A0R();
    public final ArrayList A08 = AnonymousClass000.A0R();
    public final InterfaceC04920co A02 = C0S9.A0N(this, 35);
    public final InterfaceC04920co A05 = C0S9.A0N(this, 38);
    public final InterfaceC04920co A03 = C0S9.A0N(this, 36);
    public final InterfaceC04920co A04 = C0S9.A0N(this, 37);

    public static final void A00(C05090dF c05090dF, Integer num) {
        String str;
        C05120dI c05120dI = new C05120dI(num);
        Bundle A0C = C0S9.A0C();
        switch (c05120dI.A01.intValue()) {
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
        C04880cj.A00(A0C, c05090dF.A06, "TTSSpeechStateMessage", c05090dF.A09);
    }

    public C05090dF(Handler handler, C04330bD c04330bD) {
        this.A07 = c04330bD;
        this.A01 = handler;
    }
}
