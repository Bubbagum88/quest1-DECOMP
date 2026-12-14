package X;

import android.os.Bundle;
import com.oculus.assistant.panel.AssistantPanelManager;

/* renamed from: X.0V0, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C0V0 extends AbstractC03280Ve {
    public final C0V7 A00;
    public final boolean A01;

    public C0V0() {
        this(null);
    }

    @Override // X.AbstractC03280Ve
    public final void A05() {
        C0V7 c0v7 = this.A00;
        C03180Uf c03180Uf = AssistantPanelManager.A09;
        if (c0v7 != null) {
            c03180Uf.A01.remove(c0v7);
        }
    }

    public C0V0(final C0V4 c0v4) {
        this.A01 = C0S9.A1O(C05420dw.A00.A00, "enable_voice_selection");
        this.A00 = new C0V7() { // from class: X.0V1
            @Override // X.C0V7
            public final boolean onDialogResult(String str, String str2, Bundle bundle) {
                C0V5 c0v5;
                boolean A1U = C0S9.A1U(str, str2);
                if (str.equals("dlg-voice-selection") && (str2.equals("primary") || str2.equals("secondary"))) {
                    C0V4 c0v42 = c0v4;
                    C0TG.A01();
                    if (c0v42 != null && (c0v5 = c0v42.A00) != null) {
                        c0v5.A00();
                    }
                }
                return A1U;
            }
        };
    }
}
