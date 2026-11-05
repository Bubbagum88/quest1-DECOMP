package com.oculus.vrnotifications.logging.toastevent;

import android.annotation.SuppressLint;
import android.text.TextUtils;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.vrnotifications.logging.EventFillerAdapter;
import com.oculus.vrnotifications.logging.IVrNotifEvent;
import com.oculus.vrnotifications.logging.postandroidsystemevent.StatusBarNotifEvent;
import com.oculus.vrnotifications.notifattributes.ToastDisplayPriority;

@SuppressLint({"DoNotStripAnnotationUsage"})
/* loaded from: classes.dex */
public class ToastEvent extends StatusBarNotifEvent<ToastEventBuilder> {
    private static final String ACTION_NAME_KEY = "action_name";
    private static final String CURRENT_CRITICAL_QUEUE_KEY = "current_critical_queue";
    private static final String CURRENT_NORMAL_QUEUE_KEY = "current_normal_queue";
    private static final String CURRENT_OVERFLOW_SLOT_KEY = "current_overflow_slot";
    private static final String CURRENT_PRIMARY_SLOT_KEY = "current_primary_slot";
    private static final String CURRENT_SAFETY_QUEUE_KEY = "current_safety_queue";
    private static final String DELAYED_BY_CLOSE_LOCK_KEY = "delayed_by_close_lock";
    private static final String DELAYED_BY_ENTRANCE_LOCK_KEY = "delayed_by_entrance_lock";
    public static final String EVENT_NAME = "oculus_vr_notif_toast_event";
    private static final String IS_IN_OVERLAY_KEY = "is_in_overlay";
    private static final String SLOT_OVERWRITE_BEHAVIOR_KEY = "slot_overwrite_behavior";
    private static final String SLOT_OVERWRITTEN_KEY = "slot_overwritten";
    private static final String TOAST_PRIORITY_KEY = "toast_priority";

    @DoNotStrip
    public ToastEvent(ToastEventBuilder toastEventBuilder) {
        super(toastEventBuilder);
    }

    @Override // com.oculus.vrnotifications.logging.postandroidsystemevent.StatusBarNotifEvent, com.oculus.vrnotifications.logging.VrNotifLoggingEvent
    protected <T> T fillEventKeyValues(EventFillerAdapter<T> eventFillerAdapter) {
        super.fillEventKeyValues(eventFillerAdapter);
        ToastDisplayPriority toastPriority = ((ToastEventBuilder) this.mBuilder).getToastPriority();
        if (toastPriority != null) {
            eventFillerAdapter.setKeyValue(TOAST_PRIORITY_KEY, toastPriority.name());
        }
        if (((ToastEventBuilder) this.mBuilder).getSafetyQueue() != null) {
            eventFillerAdapter.setKeyValue(CURRENT_SAFETY_QUEUE_KEY, ((ToastEventBuilder) this.mBuilder).getSafetyQueue().toString());
        }
        if (((ToastEventBuilder) this.mBuilder).getCriticalQueue() != null) {
            eventFillerAdapter.setKeyValue(CURRENT_CRITICAL_QUEUE_KEY, ((ToastEventBuilder) this.mBuilder).getCriticalQueue().toString());
        }
        if (((ToastEventBuilder) this.mBuilder).getNormalQueue() != null) {
            eventFillerAdapter.setKeyValue(CURRENT_NORMAL_QUEUE_KEY, ((ToastEventBuilder) this.mBuilder).getNormalQueue().toString());
        }
        if (((ToastEventBuilder) this.mBuilder).getCurrentPrimarySlot() != null) {
            eventFillerAdapter.setKeyValue(CURRENT_PRIMARY_SLOT_KEY, ((ToastEventBuilder) this.mBuilder).getCurrentPrimarySlot().toString());
        }
        if (((ToastEventBuilder) this.mBuilder).getCurrentOverflowSlot() != null) {
            eventFillerAdapter.setKeyValue(CURRENT_OVERFLOW_SLOT_KEY, ((ToastEventBuilder) this.mBuilder).getCurrentOverflowSlot().toString());
        }
        if (((ToastEventBuilder) this.mBuilder).getSlotOverwritten() != null) {
            eventFillerAdapter.setKeyValue(SLOT_OVERWRITTEN_KEY, ((ToastEventBuilder) this.mBuilder).getSlotOverwritten());
        }
        if (((ToastEventBuilder) this.mBuilder).getSlotOverwriteBehavior() != null) {
            eventFillerAdapter.setKeyValue(SLOT_OVERWRITE_BEHAVIOR_KEY, ((ToastEventBuilder) this.mBuilder).getSlotOverwriteBehavior());
        }
        String actionName = ((ToastEventBuilder) this.mBuilder).getActionName();
        if (!TextUtils.isEmpty(actionName)) {
            eventFillerAdapter.setKeyValue("action_name", actionName);
        }
        eventFillerAdapter.setKeyValue(IS_IN_OVERLAY_KEY, Boolean.valueOf(((ToastEventBuilder) this.mBuilder).getIsInOverlay()));
        eventFillerAdapter.setKeyValue(DELAYED_BY_CLOSE_LOCK_KEY, Boolean.valueOf(((ToastEventBuilder) this.mBuilder).getDelayedByCloseLock()));
        eventFillerAdapter.setKeyValue(DELAYED_BY_ENTRANCE_LOCK_KEY, Boolean.valueOf(((ToastEventBuilder) this.mBuilder).getDelayedByEntranceLock()));
        return eventFillerAdapter.getEvent();
    }

    public enum ToastSubEventTypes implements IVrNotifEvent {
        IPC_RECEIVED,
        SENT_TO_TOAST_CONTROLLER,
        BLOCKED,
        MODIFIED,
        MARKED_INVALID,
        SENT_TO_QUEUE,
        SENT_TO_DISPLAY,
        SOUND_START,
        SOUND_END,
        TOAST_VIEW_CONFIGURED,
        TOAST_CONTROLLER_ACK,
        DISPLAY_START,
        DISPLAY_LOCK_CHECK,
        DISPLAY_END,
        HOVERED,
        UNHOVERED,
        CLICKED,
        OCULUS_BUTTON_PRESS,
        ACTION_UNHIDDEN,
        DISMISSED;

        @Override // com.oculus.vrnotifications.logging.IVrNotifEvent
        public String getValueString() {
            return toString();
        }
    }
}
