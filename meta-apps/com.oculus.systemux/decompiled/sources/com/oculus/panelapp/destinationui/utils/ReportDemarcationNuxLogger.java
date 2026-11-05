package com.oculus.panelapp.destinationui.utils;

import android.content.Context;
import com.facebook.common.identifiers.SafeUUIDGenerator;
import com.oculus.assistant.service.api.panel.AttentionSystemContract;
import com.oculus.identitymanagement.capabilities.database.Application;
import com.oculus.library.model.ReportMethod;
import com.oculus.os.AnalyticsEvent;
import com.oculus.os.UnifiedTelemetryLogger;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: ReportDemarcationNuxLogger.kt */
@Metadata
/* loaded from: classes2.dex */
public final class ReportDemarcationNuxLogger {

    @NotNull
    private final String applicationGroupingId;

    @Nullable
    private final ReportMethod reportMethod;

    @NotNull
    private final String sessionId;

    @NotNull
    private final UnifiedTelemetryLogger unifiedTelemetryLogger;

    public ReportDemarcationNuxLogger(@NotNull Context context, @NotNull String applicationGroupingId, @Nullable ReportMethod reportMethod) {
        Intrinsics.checkNotNullParameter(context, "context");
        Intrinsics.checkNotNullParameter(applicationGroupingId, "applicationGroupingId");
        this.applicationGroupingId = applicationGroupingId;
        this.reportMethod = reportMethod;
        String string = SafeUUIDGenerator.randomUUID().toString();
        Intrinsics.checkNotNullExpressionValue(string, "randomUUID().toString()");
        this.sessionId = string;
        UnifiedTelemetryLogger unifiedTelemetryLogger = UnifiedTelemetryLogger.getInstance(context.getApplicationContext());
        Intrinsics.checkNotNullExpressionValue(unifiedTelemetryLogger, "getInstance(context.applicationContext)");
        this.unifiedTelemetryLogger = unifiedTelemetryLogger;
    }

    public static /* synthetic */ void logOculusReportingDemarcationNuxEvent$default(ReportDemarcationNuxLogger reportDemarcationNuxLogger, String str, String str2, int i, Object obj) {
        if ((i & 2) != 0) {
            str2 = null;
        }
        reportDemarcationNuxLogger.logOculusReportingDemarcationNuxEvent(str, str2);
    }

    public final void logOculusReportingDemarcationNuxEvent(@NotNull String eventName, @Nullable String str) {
        Intrinsics.checkNotNullParameter(eventName, "eventName");
        AnalyticsEvent analyticsEvent = new AnalyticsEvent("oc_abuse_report_demarcation_nux");
        analyticsEvent.setExtra("session_id", this.sessionId);
        analyticsEvent.setExtra("event", eventName);
        analyticsEvent.setExtra(Application.COLUMN_APPLICATION_GROUPING_ID, this.applicationGroupingId);
        ReportMethod reportMethod = this.reportMethod;
        if (reportMethod != null) {
            analyticsEvent.setExtra("report_method", reportMethod.toString());
        }
        if (str != null) {
            analyticsEvent.setExtra("error_type", str);
        }
        this.unifiedTelemetryLogger.reportEvent(analyticsEvent, false);
    }

    public final void logOculusReportingDemarcationNuxError(@NotNull String errorType) {
        Intrinsics.checkNotNullParameter(errorType, "errorType");
        logOculusReportingDemarcationNuxEvent(AttentionSystemContract.States.ERROR, errorType);
    }
}
