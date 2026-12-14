package X;

import android.os.Bundle;
import com.oculus.assistant.panel.AssistantPanelManager;

/* renamed from: X.0Uz, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C03240Uz extends AbstractC03280Ve {
    public final boolean A01 = C0S9.A1O(C05420dw.A00.A00, "enable_voice_selection");
    public final C0V7 A00 = new C0V7() { // from class: X.0Uy
        @Override // X.C0V7
        public final boolean onDialogResult(String str, String str2, Bundle bundle) {
            boolean A1U = C0S9.A1U(str, str2);
            if (str.equals("dlg-voice-selection") && (str2.equals("primary") || str2.equals("secondary"))) {
                C0TG.A01();
            }
            return A1U;
        }
    };

    @Override // X.AbstractC03280Ve
    public final void A05() {
        C0V7 c0v7 = this.A00;
        C03180Uf c03180Uf = AssistantPanelManager.A09;
        if (c0v7 != null) {
            c03180Uf.A01.remove(c0v7);
        }
    }
}
