package X;

import com.oculus.assistant.R;
import com.oculus.assistant.panel.AssistantPanelManager;
import com.oculus.assistant.panel.components.TextComponentBuilder;

/* renamed from: X.0SD, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C0SD {
    public static final String A00 = AnonymousClass002.A02("EnableKeyboardFederatedLearningDialog", " could not find activity to handle url: https://support.oculus.com/576131396914780/");

    public static final void A00() {
        int i;
        boolean A02 = C03310Vh.A02();
        TextComponentBuilder textComponentBuilder = new TextComponentBuilder((String) null);
        int i2 = R.string.enable_keyboard_fl_description;
        if (A02) {
            i2 = R.string.enable_keyboard_fl_new_consent_description;
        }
        textComponentBuilder.setValue(i2);
        C0VQ c0vq = new C0VQ();
        c0vq.setId("dlg-enable-keyboard-fl");
        c0vq.setTitle(R.string.enable_keyboard_fl_title_branding);
        c0vq.addComponent(textComponentBuilder);
        c0vq.setPrimaryButton(R.string.enable_keyboard_fl_enable_improvements);
        c0vq.setSecondaryButton(R.string.no_button_text);
        if (A02) {
            c0vq.setTertiaryButton(R.string.enable_keyboard_fl_new_consent_learn_more);
            i = 320;
        } else {
            i = 300;
        }
        c0vq.setHeight(i);
        c0vq.setDialogType("dialog");
        AssistantPanelManager.A0A.A0B(c0vq, true);
    }
}
