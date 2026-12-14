package X;

import com.oculus.os.VoiceAssistantManager;

/* renamed from: X.0U1, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C0U1 {
    public static final void A00() {
        try {
            C09910qC c09910qC = C09910qC.A01;
            if (C09910qC.A00()) {
                VoiceAssistantManager voiceAssistantManager = new VoiceAssistantManager();
                voiceAssistantManager.initialize(true);
                if (C03710a4.A04() && c09910qC.A05()) {
                    voiceAssistantManager.startAudioCapture();
                }
                if (!C09910qC.A01() || C09910qC.A00()) {
                    return;
                }
                C0S9.A0x(C09740po.A00, "WakeWordStartupReceiver - Assistant App GK not in sync with Native GK");
            }
        } catch (Exception e) {
            C0LX.A0M("WakeWordStartupReceiver", "Failed initializing VoiceAssistantManager and wake word", e);
        }
    }
}
