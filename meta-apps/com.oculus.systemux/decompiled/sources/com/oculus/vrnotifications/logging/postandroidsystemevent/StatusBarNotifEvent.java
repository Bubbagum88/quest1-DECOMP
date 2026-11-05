package com.oculus.vrnotifications.logging.postandroidsystemevent;

import android.text.TextUtils;
import com.oculus.vrnotifications.logging.EventFillerAdapter;
import com.oculus.vrnotifications.logging.VrNotifLoggingEvent;
import com.oculus.vrnotifications.logging.postandroidsystemevent.StatusBarEventBuilder;

/* loaded from: classes.dex */
public abstract class StatusBarNotifEvent<T extends StatusBarEventBuilder> extends VrNotifLoggingEvent<T> {
    private static final String FG_PKG_KEY = "foreground_package";
    private static final String NOTIF_BLOCKED_REASON_KEY = "notif_blocked_reason";
    private static final String OCULUS_OVERRIDE_BUTTON_KEY = "oculus_button_override";
    private static final String REQUESTED_DURATION = "requested_duration";
    private static final String REQUESTS_SOUND_KEY = "requests_sound";
    private static final String REQUESTS_SOUND_LOOP_KEY = "requests_sound_loop";

    public StatusBarNotifEvent(T t) {
        super(t);
    }

    @Override // com.oculus.vrnotifications.logging.VrNotifLoggingEvent
    protected <T> T fillEventKeyValues(EventFillerAdapter<T> eventFillerAdapter) {
        eventFillerAdapter.setKeyValue(REQUESTS_SOUND_KEY, Boolean.valueOf(((StatusBarEventBuilder) this.mBuilder).isRequestsSound()));
        eventFillerAdapter.setKeyValue(REQUESTS_SOUND_LOOP_KEY, Boolean.valueOf(((StatusBarEventBuilder) this.mBuilder).isRequestsSoundLoop()));
        eventFillerAdapter.setKeyValue(VrNotifLoggingEvent.HAS_ACTIONS_KEY_KEY, Boolean.valueOf(((StatusBarEventBuilder) this.mBuilder).isHasValidActions()));
        String androidSbnKey = ((StatusBarEventBuilder) this.mBuilder).getAndroidSbnKey();
        if (!TextUtils.isEmpty(androidSbnKey)) {
            eventFillerAdapter.setKeyValue(VrNotifLoggingEvent.ANDROID_NOTIF_SBN_KEY, androidSbnKey);
        }
        String notificationPackage = ((StatusBarEventBuilder) this.mBuilder).getNotificationPackage();
        if (!TextUtils.isEmpty(notificationPackage)) {
            eventFillerAdapter.setKeyValue(VrNotifLoggingEvent.NOTIF_PACKAGE_KEY, notificationPackage);
        }
        if (((StatusBarEventBuilder) this.mBuilder).getPersistedId() > 0) {
            eventFillerAdapter.setKeyValue(VrNotifLoggingEvent.PERSISTED_ID_KEY, Long.valueOf(((StatusBarEventBuilder) this.mBuilder).getPersistedId()));
        }
        if (((StatusBarEventBuilder) this.mBuilder).getRequestId() > 0) {
            eventFillerAdapter.setKeyValue(VrNotifLoggingEvent.REQUEST_ID_KEY, Long.valueOf(((StatusBarEventBuilder) this.mBuilder).getRequestId()));
        }
        String ndid = ((StatusBarEventBuilder) this.mBuilder).getNdid();
        if (!TextUtils.isEmpty(ndid)) {
            eventFillerAdapter.setKeyValue(VrNotifLoggingEvent.NDID_KEY, ndid);
        }
        String notificationType = ((StatusBarEventBuilder) this.mBuilder).getNotificationType();
        if (!TextUtils.isEmpty(notificationType)) {
            eventFillerAdapter.setKeyValue(VrNotifLoggingEvent.NOTIFICATION_TYPE_KEY, notificationType);
        }
        if (((StatusBarEventBuilder) this.mBuilder).getRequestedDuration() > 0) {
            eventFillerAdapter.setKeyValue(REQUESTED_DURATION, Integer.valueOf(((StatusBarEventBuilder) this.mBuilder).getRequestedDuration()));
        }
        String oculusButtonOverride = ((StatusBarEventBuilder) this.mBuilder).getOculusButtonOverride();
        if (!TextUtils.isEmpty(oculusButtonOverride)) {
            eventFillerAdapter.setKeyValue(OCULUS_OVERRIDE_BUTTON_KEY, oculusButtonOverride);
        }
        String blockedReason = ((StatusBarEventBuilder) this.mBuilder).getBlockedReason();
        if (!TextUtils.isEmpty(blockedReason)) {
            eventFillerAdapter.setKeyValue(NOTIF_BLOCKED_REASON_KEY, blockedReason);
        }
        String foregroundPackage = ((StatusBarEventBuilder) this.mBuilder).getForegroundPackage();
        if (!TextUtils.isEmpty(foregroundPackage)) {
            eventFillerAdapter.setKeyValue(FG_PKG_KEY, foregroundPackage);
        }
        return eventFillerAdapter.getEvent();
    }
}
