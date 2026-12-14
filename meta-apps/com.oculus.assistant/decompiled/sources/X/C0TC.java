package X;

import com.oculus.assistant.R;
import com.oculus.assistant.panel.AssistantPanelManager;
import com.oculus.assistant.panel.components.TextComponentBuilder;

/* renamed from: X.0TC, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C0TC extends C0VQ {
    public static final String A00 = AnonymousClass002.A02("DictationFederatedLearningDialog", " could not find activity to handle url: https://support.oculus.com/articles/in-vr-experiences/oculus-features/index-oculus-features/");

    public C0TC() {
        TextComponentBuilder textComponentBuilder = new TextComponentBuilder((String) null);
        textComponentBuilder.setValue(C03310Vh.A02() ? R.string.enable_dictation_fl_new_consent_description : R.string.enable_dictation_fl_description);
        setId("dlg-dictation-fl");
        setTitle(R.string.enable_dictation_fl_title_branding);
        addComponent(textComponentBuilder);
        setHeight(270);
        setPrimaryButton(R.string.enable_dictation_fl_enable_improvements);
        setSecondaryButton(R.string.no_button_text);
        setTertiaryButton(R.string.enable_dictation_fl_learn_more);
        setDialogType("dialog");
    }

    @Override // X.C0VQ
    public final void onPrimaryAction() {
        AssistantPanelManager.A04();
        C0TG.A00().A05(new C0TV() { // from class: X.0TM
            public final C0TM A00 = this;

            @Override // X.C0TV
            public final /* bridge */ /* synthetic */ Object A2S() {
                return this.A00;
            }
        });
    }

    @Override // X.C0VQ
    public final void onSecondaryAction() {
        AssistantPanelManager.A04();
        C0TG.A00().A05(new C0TV() { // from class: X.0TL
            public final C0TL A00 = this;

            @Override // X.C0TV
            public final /* bridge */ /* synthetic */ Object A2S() {
                return this.A00;
            }
        });
    }

    @Override // X.C0VQ
    public final void onTertiaryAction() {
        AssistantPanelManager.A04();
        C0TG.A00().A05(new C0TV() { // from class: X.0TN
            public final C0TN A00 = this;

            @Override // X.C0TV
            public final /* bridge */ /* synthetic */ Object A2S() {
                return this.A00;
            }
        });
    }
}
