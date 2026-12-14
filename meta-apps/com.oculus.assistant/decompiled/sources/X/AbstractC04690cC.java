package X;

import android.os.Bundle;
import com.facebook.assistant.clientplatform.keyboard.learning.dictation.KeyboardDictationFederatedLearningListener;
import com.facebook.assistant.sdk.AssistantClient;
import com.facebook.debug.tracer.Tracer;
import java.util.ArrayList;
import java.util.Collections;
import java.util.Set;

/* renamed from: X.0cC, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC04690cC {
    public static final Set A0D;
    public KeyboardDictationFederatedLearningListener A00;
    public boolean A01;
    public boolean A02;
    public final boolean A0C;
    public final C04880cj A06 = C0TG.A00();
    public final ArrayList A0B = AnonymousClass000.A0R();
    public final ArrayList A09 = AnonymousClass000.A0R();
    public final ArrayList A08 = AnonymousClass000.A0R();
    public final ArrayList A0A = AnonymousClass000.A0R();
    public final ArrayList A07 = AnonymousClass000.A0R();
    public final InterfaceC04920co A04 = C0S9.A0N(this, 47);
    public final InterfaceC04920co A05 = C0S9.A0N(this, 48);
    public final InterfaceC04920co A03 = C0S9.A0N(this, 46);

    static {
        Set singleton = Collections.singleton("com.oculus.panelapp.messenger.MessengerTabletPanelService");
        C02940Rv.A03(singleton);
        A0D = singleton;
    }

    public final void A00() {
        if (this.A02) {
            Tracer.A02("resumeWakeWordRecognition");
            try {
                try {
                    if (C09910qC.A00() && C09910qC.A01()) {
                        C0LX.A0F("WakeWordUtil", "Resuming wake word recognition");
                        C03170Ud c03170Ud = C09910qC.A00;
                        if (c03170Ud != null) {
                            c03170Ud.A03();
                        }
                    }
                } catch (Exception e) {
                    C0LX.A0M("WakeWordUtil", "Failed resuming wakeword", e);
                    C09740po.A00.logException("Failed resuming wakeword", e);
                }
                Tracer.A00();
                this.A02 = false;
            } catch (Throwable th) {
                Tracer.A00();
                throw th;
            }
        }
    }

    public final void A02(String str) {
        C04660c9 c04660c9 = (C04660c9) this;
        c04660c9.A00();
        if (((AbstractC04690cC) c04660c9).A01) {
            C0UL c0ul = c04660c9.A0C;
            C0LX.A0F("OculusAssistantInteractionLatencyLogger", "logStopDictation");
            C0LX.A0F("OculusAssistantInteractionLatencyLogger", "endInteraction");
            C0UK c0uk = c0ul.A01;
            if (c0uk != null) {
                c0uk.A03((short) 2);
            }
            c0ul.A01 = null;
            C05440dz c05440dz = c04660c9.A0B;
            synchronized (c05440dz) {
                C0LX.A0F("OculusAssistantSDKClient", "Stopping dictation");
                AssistantClient assistantClient = c05440dz.A00;
                C02940Rv.A07(assistantClient, 0);
                assistantClient.A05.stopInteraction(false, new C04850cb());
            }
            C09740po.A00.stopTranscription(str);
            c05440dz.A02();
            c05440dz.A05.A01 = null;
            ((AbstractC04690cC) c04660c9).A01 = false;
        }
    }

    public AbstractC04690cC(boolean z) {
        this.A0C = z;
    }

    public final void A01(C04720cK c04720cK) {
        Bundle A0C = C0S9.A0C();
        A0C.putString("errorType", c04720cK.A01);
        A0C.putString("errorMessage", c04720cK.A00);
        A0C.putString("interactionId", c04720cK.A02);
        C04880cj.A00(A0C, this.A06, "DictationErrorMessage", this.A07);
    }
}
