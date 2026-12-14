package X;

import com.oculus.assistant.R;
import com.oculus.os.SettingsManager;

/* renamed from: X.0VT, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C0VT extends AbstractC03280Ve {
    public final String A00;

    public C0VT() {
        super.A00 = C0VK.PRIVACY;
        this.A00 = C0S9.A0a(this.A01, R.string.tts_welcome_instruction_branding);
    }

    @Override // X.AbstractC03280Ve
    public final void A04() {
        new SettingsManager(C0Hx.A00()).setInt("oculus_button_doublepress_behavior", 2);
        C0TG.A01();
    }
}
