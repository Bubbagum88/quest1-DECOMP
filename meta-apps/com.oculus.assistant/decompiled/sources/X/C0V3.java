package X;

import android.os.Bundle;
import com.oculus.assistant.R;

/* renamed from: X.0V3, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C0V3 extends AbstractC03280Ve {
    public final String A00;
    public final boolean A01;

    public C0V3() {
    }

    public C0V3(final C0V4 c0v4) {
        C03560Wo.A03.put("NUX_WAKE_WORD_INTRO_STEP_DIALOG", new C0UR() { // from class: X.0V2
            @Override // X.C0UR
            public final boolean onDialogResult(String str, String str2, Bundle bundle) {
                C0V4 c0v42;
                C0V5 c0v5;
                C02940Rv.A07(str2, 1);
                if ((str2.equals("primary") || str2.equals("secondary")) && (c0v42 = C0V4.this) != null && (c0v5 = c0v42.A00) != null) {
                    c0v5.A00();
                }
                return true;
            }
        });
        this.A01 = C0S9.A1O(C05420dw.A00.A00, "enable_assistant_wakeword");
        this.A00 = C0S9.A0a(super.A01, R.string.tts_wake_work_intro_instruction);
    }
}
