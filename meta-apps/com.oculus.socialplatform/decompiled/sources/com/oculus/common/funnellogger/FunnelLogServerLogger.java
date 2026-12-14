package com.oculus.common.funnellogger;

import android.content.Context;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.funnellogger.model.LogInfo;
import com.oculus.os.AnalyticsEvent;
import com.oculus.os.UnifiedTelemetryLogger;
import javax.annotation.Nullable;
import kotlin.AnonymousClass001;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public abstract class FunnelLogServerLogger<T extends LogInfo> {
    public static final String EVENT_PARAM_CONTENT_ID = "content_id";
    public static final String EVENT_PARAM_CONTENT_TYPE = "content_type";
    public static final String EVENT_PARAM_DURATION = "duration";
    public static final String EVENT_PARAM_POSITION = "position";
    public static final String EVENT_PARAM_POSITION_X = "position_x";
    public static final String EVENT_PARAM_POSITION_Y = "position_y";
    public static final String EVENT_PARAM_SUBSURFACE = "subsurface";
    public static final String EVENT_PARAM_SURFACE = "surface";
    public final UnifiedTelemetryLogger mUnifiedTelemetryLogger;

    public abstract void logClick(T t);

    public abstract void logImpression(T t);

    public abstract void logVpv(T t);

    public <T> void setExtra(AnalyticsEvent analyticsEvent, String str, @Nullable T t) {
        if (t != null) {
            analyticsEvent.setExtra(str, t);
        }
    }

    public void setExtras(AnalyticsEvent analyticsEvent, T t) {
        String safeString = toSafeString(t.mLogId);
        if (safeString != null) {
            analyticsEvent.setExtra(EVENT_PARAM_CONTENT_ID, safeString);
        }
        String safeString2 = toSafeString(t.mContentType);
        if (safeString2 != null) {
            analyticsEvent.setExtra(EVENT_PARAM_CONTENT_TYPE, safeString2);
        }
        String safeString3 = toSafeString(t.mSurface);
        if (safeString3 != null) {
            analyticsEvent.setExtra("surface", safeString3);
        }
        String safeString4 = toSafeString(t.getSubSurface());
        if (safeString4 != null) {
            analyticsEvent.setExtra(EVENT_PARAM_SUBSURFACE, safeString4);
        }
        Long valueOf = Long.valueOf(t.duration);
        if (valueOf != null) {
            analyticsEvent.setExtra(EVENT_PARAM_DURATION, valueOf);
        }
        Integer valueOf2 = Integer.valueOf(t.mGlobalPos);
        if (valueOf2 != null) {
            analyticsEvent.setExtra("position", valueOf2);
        }
        String safeString5 = toSafeString(Integer.valueOf(t.mPosX));
        if (safeString5 != null) {
            analyticsEvent.setExtra(EVENT_PARAM_POSITION_X, safeString5);
        }
        String safeString6 = toSafeString(Integer.valueOf(t.mPosY));
        if (safeString6 != null) {
            analyticsEvent.setExtra(EVENT_PARAM_POSITION_Y, safeString6);
        }
    }

    @Nullable
    public String toSafeString(@Nullable Object obj) {
        if (obj == null) {
            return null;
        }
        return AnonymousClass001.A0W(obj, AnonymousClass001.A0g());
    }

    public FunnelLogServerLogger(Context context) {
        this.mUnifiedTelemetryLogger = UnifiedTelemetryLogger.getInstance(context);
    }
}
