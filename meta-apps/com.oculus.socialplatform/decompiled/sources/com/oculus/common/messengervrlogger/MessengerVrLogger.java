package com.oculus.common.messengervrlogger;

import androidx.annotation.Nullable;
import com.oculus.common.socialtablet.memory.MemoryGating;
import com.oculus.os.AnalyticsEvent;
import java.util.Map;

/* loaded from: classes2.dex */
public interface MessengerVrLogger {
    void logActionFailure(ActionId actionId, @Nullable ClickEventButtonId clickEventButtonId, SurfaceType surfaceType, @Nullable String str);

    void logActionFailure(ActionId actionId, @Nullable ClickEventButtonId clickEventButtonId, SurfaceType surfaceType, @Nullable String str, @Nullable Map<String, String> map);

    void logActionFailure(ActionId actionId, @Nullable ClickEventButtonId clickEventButtonId, SurfaceType surfaceType, @Nullable String str, @Nullable String... strArr);

    void logActionFailure(ActionId actionId, @Nullable ClickEventButtonId clickEventButtonId, SurfaceType surfaceType, Throwable th, Map<String, String> map);

    void logActionSuccess(ActionId actionId, @Nullable ClickEventButtonId clickEventButtonId, SurfaceType surfaceType);

    void logActionSuccess(ActionId actionId, @Nullable ClickEventButtonId clickEventButtonId, SurfaceType surfaceType, @Nullable Map<String, String> map);

    void logActionSuccess(ActionId actionId, @Nullable ClickEventButtonId clickEventButtonId, SurfaceType surfaceType, @Nullable String... strArr);

    void logButtonClick(ClickEventButtonId clickEventButtonId, SurfaceType surfaceType);

    void logButtonClick(ClickEventButtonId clickEventButtonId, SurfaceType surfaceType, @Nullable Map<String, String> map);

    void logButtonClick(ClickEventButtonId clickEventButtonId, SurfaceType surfaceType, String... strArr);

    void logImpression(SurfaceType surfaceType);

    void logImpression(SurfaceType surfaceType, @Nullable Map<String, String> map);

    void logImpressionFailure(SurfaceType surfaceType, String str);

    void logImpressionFailure(SurfaceType surfaceType, String str, @Nullable Map<String, String> map);

    void logMemoryEvent(MemoryEventId memoryEventId);

    void logMultiplayerImpression(String str, SurfaceType surfaceType);

    void logMultiplayerImpression(String str, SurfaceType surfaceType, @Nullable Map<String, String> map);

    void logOculusEngagementClickEvent(String str, String str2);

    void reportEvent(AnalyticsEvent analyticsEvent, boolean z);

    void setActionLogToTravel();

    void setMemoryGating(MemoryGating memoryGating);
}
