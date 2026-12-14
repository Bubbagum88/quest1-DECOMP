package com.oculus.common.messengervrlogger;

import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.socialtablet.memory.MemoryGating;
import com.oculus.os.AnalyticsEvent;
import java.util.Map;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class NoOpMessengerVrLogger implements MessengerVrLogger {
    @Override // com.oculus.common.messengervrlogger.MessengerVrLogger
    public void logActionFailure(ActionId actionId, @Nullable ClickEventButtonId clickEventButtonId, SurfaceType surfaceType, String str) {
    }

    @Override // com.oculus.common.messengervrlogger.MessengerVrLogger
    public void logActionFailure(ActionId actionId, @Nullable ClickEventButtonId clickEventButtonId, SurfaceType surfaceType, String str, @Nullable Map<String, String> map) {
    }

    @Override // com.oculus.common.messengervrlogger.MessengerVrLogger
    public void logActionFailure(ActionId actionId, @Nullable ClickEventButtonId clickEventButtonId, SurfaceType surfaceType, String str, @Nullable String... strArr) {
    }

    @Override // com.oculus.common.messengervrlogger.MessengerVrLogger
    public void logActionFailure(ActionId actionId, @Nullable ClickEventButtonId clickEventButtonId, SurfaceType surfaceType, Throwable th, Map<String, String> map) {
    }

    @Override // com.oculus.common.messengervrlogger.MessengerVrLogger
    public void logActionSuccess(ActionId actionId, @Nullable ClickEventButtonId clickEventButtonId, SurfaceType surfaceType) {
    }

    @Override // com.oculus.common.messengervrlogger.MessengerVrLogger
    public void logActionSuccess(ActionId actionId, @Nullable ClickEventButtonId clickEventButtonId, SurfaceType surfaceType, @Nullable Map<String, String> map) {
    }

    @Override // com.oculus.common.messengervrlogger.MessengerVrLogger
    public void logActionSuccess(ActionId actionId, @Nullable ClickEventButtonId clickEventButtonId, SurfaceType surfaceType, @Nullable String... strArr) {
    }

    @Override // com.oculus.common.messengervrlogger.MessengerVrLogger
    public void logButtonClick(ClickEventButtonId clickEventButtonId, SurfaceType surfaceType) {
    }

    @Override // com.oculus.common.messengervrlogger.MessengerVrLogger
    public void logButtonClick(ClickEventButtonId clickEventButtonId, SurfaceType surfaceType, @Nullable Map<String, String> map) {
    }

    @Override // com.oculus.common.messengervrlogger.MessengerVrLogger
    public void logButtonClick(ClickEventButtonId clickEventButtonId, SurfaceType surfaceType, String... strArr) {
    }

    @Override // com.oculus.common.messengervrlogger.MessengerVrLogger
    public void logImpression(SurfaceType surfaceType) {
    }

    @Override // com.oculus.common.messengervrlogger.MessengerVrLogger
    public void logImpression(SurfaceType surfaceType, @Nullable Map<String, String> map) {
    }

    @Override // com.oculus.common.messengervrlogger.MessengerVrLogger
    public void logImpressionFailure(SurfaceType surfaceType, String str) {
    }

    @Override // com.oculus.common.messengervrlogger.MessengerVrLogger
    public void logImpressionFailure(SurfaceType surfaceType, String str, @Nullable Map<String, String> map) {
    }

    @Override // com.oculus.common.messengervrlogger.MessengerVrLogger
    public void logMemoryEvent(MemoryEventId memoryEventId) {
    }

    @Override // com.oculus.common.messengervrlogger.MessengerVrLogger
    public void logMultiplayerImpression(String str, SurfaceType surfaceType) {
    }

    @Override // com.oculus.common.messengervrlogger.MessengerVrLogger
    public void logMultiplayerImpression(String str, SurfaceType surfaceType, @Nullable Map<String, String> map) {
    }

    @Override // com.oculus.common.messengervrlogger.MessengerVrLogger
    public void logOculusEngagementClickEvent(String str, String str2) {
    }

    @Override // com.oculus.common.messengervrlogger.MessengerVrLogger
    public void reportEvent(AnalyticsEvent analyticsEvent, boolean z) {
    }

    @Override // com.oculus.common.messengervrlogger.MessengerVrLogger
    public void setActionLogToTravel() {
    }

    @Override // com.oculus.common.messengervrlogger.MessengerVrLogger
    public void setMemoryGating(MemoryGating memoryGating) {
    }
}
