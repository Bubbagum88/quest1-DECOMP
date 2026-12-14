package X;

import com.facebook.assistant.clientplatform.logger.assistantfederatedanalyticslogger.AssistantFederatedAnalyticsLogger;
import com.oculus.os.PreferencesManager;
import com.oculus.os.SettingsManager;

/* renamed from: X.0d9, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C0d9 {
    public static final AssistantFederatedAnalyticsLogger A00 = new AssistantFederatedAnalyticsLogger(AssistantFederatedAnalyticsLogger.DEFAULT_DELAY_WRITE_TO_PAPAYA_MS, new PreferencesManager(), new SettingsManager());
}
