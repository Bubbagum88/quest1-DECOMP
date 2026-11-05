package com.oculus.vrnotifications.logging;

import android.text.TextUtils;
import com.oculus.vrnotifications.logging.VrNotifLoggingEventBuilder;

/* loaded from: classes.dex */
public abstract class VrNotifLoggingEvent<V extends VrNotifLoggingEventBuilder> {
    public static final String ANDROID_NOTIF_SBN_KEY = "android_sbn_key";
    private static final String DEVICE_SERIAL_KEY = "device_serial";
    private static final String ERROR_KEY = "error";
    private static final String EVENT_DETAIL_KEY = "event_detail";
    private static final String EXTRAS_KEY = "extra_data";
    public static final String HAS_ACTIONS_KEY_KEY = "has_actions";
    public static final String NDID_KEY = "ndid";
    public static final String NOTIFICATION_TYPE_KEY = "notification_type";
    public static final String NOTIF_PACKAGE_KEY = "notif_package";
    private static final String PACKAGE_NAME_KEY = "package_name";
    public static final String PERSISTED_ID_KEY = "persisted_id";
    public static final String REQUEST_ID_KEY = "request_id";
    private static final String STAGE_KEY = "stage";
    private static final String SUBEVENT_KEY = "subevent";
    protected final V mBuilder;

    protected abstract <T> T fillEventKeyValues(EventFillerAdapter<T> eventFillerAdapter);

    public VrNotifLoggingEvent(V v) {
        this.mBuilder = v;
    }

    public <T> T fillIntoEvent(EventFillerAdapter<T> eventFillerAdapter) {
        eventFillerAdapter.setKeyValue(SUBEVENT_KEY, this.mBuilder.getEvent().getValueString());
        eventFillerAdapter.setKeyValue(EVENT_DETAIL_KEY, this.mBuilder.getEventDetail());
        eventFillerAdapter.setKeyValue(STAGE_KEY, this.mBuilder.getStage().name());
        eventFillerAdapter.setKeyValue("package_name", this.mBuilder.getPackageName());
        eventFillerAdapter.setKeyValue(DEVICE_SERIAL_KEY, this.mBuilder.getDeviceSerial());
        eventFillerAdapter.setKeyValue("extra_data", this.mBuilder.getExtras().toString());
        if (!TextUtils.isEmpty(this.mBuilder.getError())) {
            eventFillerAdapter.setKeyValue(ERROR_KEY, this.mBuilder.getError());
        }
        return (T) fillEventKeyValues(eventFillerAdapter);
    }

    public enum SharedVrNotifEvent implements IVrNotifEvent {
        ERROR;

        @Override // com.oculus.vrnotifications.logging.IVrNotifEvent
        public String getValueString() {
            return toString();
        }
    }
}
