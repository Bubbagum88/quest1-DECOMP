package com.oculus.panelapp.socialandroidbackpanel.views.party_feedback.logging;

import android.content.Context;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.os.AnalyticsEvent;
import com.oculus.os.UnifiedTelemetryLogger;
import com.oculus.panelapp.socialandroidbackpanel.views.party_feedback.ProblemType;
import io.reactivex.annotations.Nullable;
import java.util.Collection;
import java.util.Collections;
import java.util.List;
import org.json.JSONArray;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class OculusPartyFeedbackLogger {
    public final String PARTY_FEEDBACK_EVENT = "oculus_party_feedback_event";

    @Nullable
    public final String mPartyId;
    public final UnifiedTelemetryLogger mUnifiedTelemetryLogger;

    @Nullable
    public static String getIssueDetailsJSON(List<String> list) {
        return new JSONArray((Collection) list).toString();
    }

    private void setLogEventExtra(AnalyticsEvent analyticsEvent, boolean z, Integer num, @Nullable String str, @Nullable String str2) {
        String str3 = this.mPartyId;
        if (str3 != null) {
            analyticsEvent.setExtra("party_id", str3);
        }
        if (str != null) {
            analyticsEvent.setExtra("issue_category", str);
        }
        if (str2 != null) {
            analyticsEvent.setExtra("issue_details", str2);
        }
        analyticsEvent.setExtra("is_cancelled", Boolean.valueOf(z));
        analyticsEvent.setExtra("satisfaction", num);
    }

    public OculusPartyFeedbackLogger(Context context, @Nullable String str) {
        this.mUnifiedTelemetryLogger = UnifiedTelemetryLogger.getInstance(context);
        this.mPartyId = str;
    }

    public void cancelFeedback() {
        AnalyticsEvent analyticsEvent = new AnalyticsEvent("oculus_party_feedback_event");
        setLogEventExtra(analyticsEvent, true, 0, null, getIssueDetailsJSON(Collections.singletonList(ProblemType.NONE.name())));
        this.mUnifiedTelemetryLogger.reportEvent(analyticsEvent, false);
    }

    public void goodRatingFeedback() {
        AnalyticsEvent analyticsEvent = new AnalyticsEvent("oculus_party_feedback_event");
        setLogEventExtra(analyticsEvent, false, 1, null, getIssueDetailsJSON(Collections.singletonList(ProblemType.NONE.name())));
        this.mUnifiedTelemetryLogger.reportEvent(analyticsEvent, false);
    }

    public void setUserPartyFeedback(String str, List<String> list) {
        AnalyticsEvent analyticsEvent = new AnalyticsEvent("oculus_party_feedback_event");
        setLogEventExtra(analyticsEvent, false, 0, str, getIssueDetailsJSON(list));
        this.mUnifiedTelemetryLogger.reportEvent(analyticsEvent, false);
    }
}
