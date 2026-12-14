package X;

import com.facebook.assistant.clientplatform.keyboard.logger.SmartKeyboardInteractionsLogger;
import com.facebook.traffic.knob.InbandTelemetryBweEstimate;

/* renamed from: X.0v4, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C11430v4 {
    public static String A00(SmartKeyboardInteractionsLogger smartKeyboardInteractionsLogger) {
        return AnonymousClass002.A09("{", AnonymousClass002.A02(AnonymousClass002.A09("\"", "model_name", "\":\"", String.valueOf(smartKeyboardInteractionsLogger.A0T), "\""), InbandTelemetryBweEstimate.COMPACT_DEBUG_STR_DELIMITER_LEVEL_1), AnonymousClass002.A02(AnonymousClass002.A09("\"", "request_panel", "\":\"", String.valueOf(smartKeyboardInteractionsLogger.A0U), "\""), InbandTelemetryBweEstimate.COMPACT_DEBUG_STR_DELIMITER_LEVEL_1), AnonymousClass002.A09("\"", "model_version", "\":\"", String.valueOf(String.valueOf(smartKeyboardInteractionsLogger.A09)), "\""), "}");
    }
}
