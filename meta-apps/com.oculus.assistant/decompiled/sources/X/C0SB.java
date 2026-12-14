package X;

import android.content.Intent;
import com.facebook.assistant.clientplatform.logger.AssistantLogger;
import com.facebook.assistant.oacr.OacrConstants;

/* renamed from: X.0SB, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C0SB {
    public static Intent A00() {
        return new Intent();
    }

    public static void A01(AssistantLogger assistantLogger, String str) {
        assistantLogger.logFulfillment(str, OacrConstants.AUTO_SPEECH_DOMAIN);
    }
}
