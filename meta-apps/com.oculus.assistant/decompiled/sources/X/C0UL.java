package X;

import com.facebook.assistant.clientplatform.logger.AssistantLogger;
import com.facebook.assistant.oacr.OacrConstants;
import com.facebook.quicklog.QuickPerformanceLogger;
import java.util.Set;

/* renamed from: X.0UL, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C0UL {
    public static C0UL A05;
    public C0UK A01 = null;
    public QuickPerformanceLogger A00 = C09640pe.A00;
    public final C0UN A04 = new C0UN();
    public final C0UO A03 = new C0UK() { // from class: X.0UO
    };
    public C05960fW A02 = new C05960fW(C09740po.A00.mStructuredLogger);

    public static C0UL A00() {
        C0UL c0ul = A05;
        if (c0ul != null) {
            return c0ul;
        }
        C0UL c0ul2 = new C0UL();
        A05 = c0ul2;
        return c0ul2;
    }

    public static void A01(AssistantLogger assistantLogger, String str) {
        assistantLogger.logFulfillment(str, OacrConstants.AUTO_SPEECH_DOMAIN);
        A00().A06();
    }

    public final void A02() {
        C0LX.A0F("OculusAssistantInteractionLatencyLogger", "failInteraction");
        C0UK c0uk = this.A01;
        if (c0uk != null) {
            Set set = c0uk.A02;
            C0Uj c0Uj = C0Uj.INTERACTION_STARTED;
            if (C04420bS.A02(set, c0Uj)) {
                C04420bS.A01(set, c0Uj);
                c0uk.A01.markerEnd(c0uk.A00(), (short) 3);
            }
        }
    }

    public final void A03() {
        C0LX.A0F("OculusAssistantInteractionLatencyLogger", AnonymousClass002.A02("logAttentionSystemShown_", OacrConstants.AUTO_SPEECH_DOMAIN));
        C0UN c0un = this.A04;
        Set set = c0un.A02;
        C0Uj c0Uj = C0Uj.ALREADY_LOGGED_ATTENTION_SYSTEM;
        if (C04420bS.A02(set, c0Uj)) {
            return;
        }
        C04420bS.A00(set, c0Uj);
        ((C0UK) c0un).A01.markerPoint(50790402, "attention_system");
    }

    public final void A04() {
        C0LX.A0F("OculusAssistantInteractionLatencyLogger", "logFirstByteRead");
        C0UK c0uk = this.A01;
        if (c0uk != null) {
            c0uk.A01.markerPoint(c0uk.A00(), "audio_firstbyte_read");
        }
    }

    public final void A05() {
        C0LX.A0F("OculusAssistantInteractionLatencyLogger", "logFirstByteSent");
        C0UK c0uk = this.A01;
        if (c0uk != null) {
            c0uk.A01.markerPoint(c0uk.A00(), "audio_firstbyte_sent");
        }
    }

    public final void A06() {
        C0LX.A0F("OculusAssistantInteractionLatencyLogger", "logFulfillment");
        C0UK c0uk = this.A01;
        if (c0uk != null) {
            c0uk.A01.markerPoint(c0uk.A00(), "FULFILLMENT");
        }
    }

    public final void A07(String str) {
        C0LX.A0F("OculusAssistantInteractionLatencyLogger", "logError");
        C0UK c0uk = this.A01;
        if (c0uk != null) {
            c0uk.A01.markerPoint(c0uk.A00(), "error", AnonymousClass002.A02("error:", str));
        }
    }

    public final void A08(String str) {
        C0LX.A0F("OculusAssistantInteractionLatencyLogger", "logStartVoiceCommand");
        C0UN c0un = this.A04;
        c0un.A02(str);
        this.A01 = c0un;
        c0un.A01();
    }
}
