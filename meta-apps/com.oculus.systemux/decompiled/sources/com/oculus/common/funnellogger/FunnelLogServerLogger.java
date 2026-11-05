package com.oculus.common.funnellogger;

import android.content.Context;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.funnellogger.model.LogInfo;
import com.oculus.os.AnalyticsEvent;
import com.oculus.os.UnifiedTelemetryLogger;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public abstract class FunnelLogServerLogger<T extends LogInfo> {
    private static final String EVENT_PARAM_CONTENT_ID = "content_id";
    private static final String EVENT_PARAM_CONTENT_TYPE = "content_type";
    private static final String EVENT_PARAM_DIRECT_TOUCH = "direct_touch";
    private static final String EVENT_PARAM_DURATION = "duration";
    private static final String EVENT_PARAM_POSITION = "position";
    private static final String EVENT_PARAM_POSITION_X = "position_x";
    private static final String EVENT_PARAM_POSITION_Y = "position_y";
    private static final String EVENT_PARAM_SUBSURFACE = "subsurface";
    private static final String EVENT_PARAM_SURFACE = "surface";
    protected final UnifiedTelemetryLogger mUnifiedTelemetryLogger;

    public abstract void logClick(T t);

    public abstract void logImpression(T t);

    public abstract void logVpv(T t);

    public FunnelLogServerLogger(Context context) {
        this.mUnifiedTelemetryLogger = UnifiedTelemetryLogger.getInstance(context);
    }

    @Nullable
    public String toSafeString(@Nullable Object obj) {
        if (obj == null) {
            return null;
        }
        return obj + "";
    }

    protected void setExtras(AnalyticsEvent analyticsEvent, T t) {
        setExtra(analyticsEvent, EVENT_PARAM_CONTENT_ID, toSafeString(t.getLogId()));
        setExtra(analyticsEvent, EVENT_PARAM_CONTENT_TYPE, toSafeString(t.getContentType()));
        setExtra(analyticsEvent, "surface", toSafeString(t.getSurface()));
        setExtra(analyticsEvent, EVENT_PARAM_SUBSURFACE, toSafeString(t.getSubSurface()));
        setExtra(analyticsEvent, "duration", Long.valueOf(t.getDuration()));
        setExtra(analyticsEvent, "position", Integer.valueOf(t.getGlobalPos()));
        setExtra(analyticsEvent, EVENT_PARAM_POSITION_X, toSafeString(Integer.valueOf(t.getPosX())));
        setExtra(analyticsEvent, EVENT_PARAM_POSITION_Y, toSafeString(Integer.valueOf(t.getPosY())));
        setExtra(analyticsEvent, EVENT_PARAM_DIRECT_TOUCH, t.getDirectTouch());
    }

    protected <T> void setExtra(AnalyticsEvent analyticsEvent, String str, @Nullable T t) {
        if (t != null) {
            analyticsEvent.setExtra(str, t);
        }
    }
}
