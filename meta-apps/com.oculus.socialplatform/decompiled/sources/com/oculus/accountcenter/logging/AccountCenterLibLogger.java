package com.oculus.accountcenter.logging;

import android.content.Context;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.os.AnalyticsEvent;
import com.oculus.os.UnifiedTelemetryLogger;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class AccountCenterLibLogger {
    public final UnifiedTelemetryLogger mUnifiedTelemetryLogger;

    private void reportEvent(AnalyticsEvent analyticsEvent, boolean z) {
        analyticsEvent.setExtra(LoggingConstants.INITIATOR_ACCOUNT_TYPE, 4);
        this.mUnifiedTelemetryLogger.reportEvent(analyticsEvent, z);
    }

    public void logButtonClick(String str) {
        AnalyticsEvent analyticsEvent = new AnalyticsEvent(LoggingConstants.ACCOUNT_CENTER_VR_UPSELL_BUTTON_CLICK);
        analyticsEvent.setExtra(LoggingConstants.LINKING_FLOW_ENTRY_POINT_FIELD, str);
        reportEvent(analyticsEvent, false);
    }

    public void logImpression(String str) {
        AnalyticsEvent analyticsEvent = new AnalyticsEvent(LoggingConstants.ACCOUNT_CENTER_VR_UPSELL_IMPRESSION);
        analyticsEvent.setExtra(LoggingConstants.LINKING_FLOW_ENTRY_POINT_FIELD, str);
        reportEvent(analyticsEvent, true);
    }

    public void logUpsellClosed() {
        reportEvent(new AnalyticsEvent(LoggingConstants.ACCOUNT_CENTER_VR_UPSELL_CLOSED), false);
    }

    public AccountCenterLibLogger(Context context) {
        this.mUnifiedTelemetryLogger = UnifiedTelemetryLogger.getInstance(context);
    }
}
