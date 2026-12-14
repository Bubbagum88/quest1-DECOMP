package X;

import com.facebook.assistant.oacr.OacrConstants;
import com.facebook.traffic.knob.InbandTelemetryBweEstimate;
import com.oculus.assistant.config.AssistantDeviceSettings;
import java.time.LocalDate;
import java.time.temporal.ChronoUnit;
import java.util.List;
import java.util.NoSuchElementException;

/* renamed from: X.0Tf, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C0Tf {
    public static final C0Tf A00 = new C0Tf();
    public static final boolean A01 = C0S9.A1O(C05420dw.A00.A00, "enable_voice_storage_strategy");

    public static final void A02(EnumC04570bk enumC04570bk) {
        AssistantDeviceSettings assistantDeviceSettings;
        C02940Rv.A07(enumC04570bk, 0);
        if (A01) {
            switch (enumC04570bk) {
                case DISABLE:
                    AssistantDeviceSettings assistantDeviceSettings2 = AssistantDeviceSettings.INSTANCE;
                    assistantDeviceSettings2.setVoiceRecordingStorageEnabled(false);
                    assistantDeviceSettings2.setVoiceTranscriptStorageEnabled(false);
                    break;
                case ENABLE:
                    assistantDeviceSettings = AssistantDeviceSettings.INSTANCE;
                    assistantDeviceSettings.setVoiceRecordingStorageEnabled(true);
                    assistantDeviceSettings.setVoiceTranscriptStorageEnabled(true);
                    break;
                case TRANSCRIPTS_ONLY:
                    assistantDeviceSettings = AssistantDeviceSettings.INSTANCE;
                    assistantDeviceSettings.setVoiceRecordingStorageEnabled(false);
                    assistantDeviceSettings.setVoiceTranscriptStorageEnabled(true);
                    break;
            }
            C0S9.A0s(C0SA.A07(), "voice_storage_strategy_privacy_acknowledge", true);
            C09740po.A00.mDoNotStoreInteractions = !AssistantDeviceSettings.INSTANCE.isVoiceTranscriptStorageEnabled();
        }
    }

    public static final EnumC04570bk A00() {
        if (!A01) {
            return null;
        }
        AssistantDeviceSettings assistantDeviceSettings = AssistantDeviceSettings.INSTANCE;
        return assistantDeviceSettings.isVoiceTranscriptStorageEnabled() ? assistantDeviceSettings.isVoiceRecordingStorageEnabled() ? EnumC04570bk.ENABLE : EnumC04570bk.TRANSCRIPTS_ONLY : EnumC04570bk.DISABLE;
    }

    public static final List A01() {
        String string = C0UW.A00.getString("user_voice_storage_privacy_view_history", OacrConstants.AUTO_SPEECH_DOMAIN);
        return string != null ? AnonymousClass004.A04(string, new String[]{InbandTelemetryBweEstimate.COMPACT_DEBUG_STR_DELIMITER_LEVEL_1}) : C012309e.A00;
    }

    public final long A03() {
        String string = C0UW.A00.getString("user_voice_storage_privacy_view_history", OacrConstants.AUTO_SPEECH_DOMAIN);
        if (string == null || AnonymousClass008.A07(string)) {
            return 0L;
        }
        List A012 = A01();
        if (A012.isEmpty()) {
            throw new NoSuchElementException("List is empty.");
        }
        return ChronoUnit.DAYS.between(LocalDate.parse((CharSequence) A012.get(0)), LocalDate.now());
    }
}
