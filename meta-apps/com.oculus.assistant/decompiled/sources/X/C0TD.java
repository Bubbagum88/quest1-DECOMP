package X;

import com.oculus.assistant.R;
import com.oculus.assistant.panel.AssistantPanelManager;
import com.oculus.assistant.panel.components.TextComponentBuilder;

/* renamed from: X.0TD, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C0TD extends C0VQ {
    public C0TD() {
        TextComponentBuilder textComponentBuilder = new TextComponentBuilder((String) null);
        textComponentBuilder.setValue(R.string.voice_dictation_privacy_description_branding);
        setId("transcription-privacy");
        setTitle(R.string.voice_dictation_privacy_title);
        addComponent(textComponentBuilder);
        setHeight(300);
        setPrimaryButton(R.string.dialog_button_use);
        setSecondaryButton(R.string.dialog_not_now);
        setDialogType("dialog");
    }

    @Override // X.C0VQ
    public final void onPrimaryAction() {
        C0VQ.A00();
    }

    @Override // X.C0VQ
    public final void onSecondaryAction() {
        AssistantPanelManager.A04();
        C0TG.A00().A05(new C0TJ());
        C09740po.A00.logNuxEvent("hide_dialog");
    }
}
