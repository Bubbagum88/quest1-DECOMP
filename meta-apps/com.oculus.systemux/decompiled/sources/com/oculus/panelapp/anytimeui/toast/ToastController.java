package com.oculus.panelapp.anytimeui.toast;

import android.annotation.SuppressLint;
import android.content.Context;
import android.content.pm.PackageManager;
import android.os.Bundle;
import android.os.Handler;
import android.service.notification.StatusBarNotification;
import android.text.TextUtils;
import android.util.Log;
import android.util.Pair;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.base.Preconditions;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.notifications.NotificationConstants;
import com.oculus.notifications.NotificationDataSetService;
import com.oculus.notifications.NotificationUtil;
import com.oculus.os.AnalyticsEvent;
import com.oculus.os.PreferencesManager;
import com.oculus.os.UnifiedTelemetryLogger;
import com.oculus.panelapp.anytimeui.log.UTEventFillerAdapter;
import com.oculus.panelapp.anytimeui.toast.ToastController;
import com.oculus.panelapp.anytimeui.toast.policies.IPerNotifPassFailPolicy;
import com.oculus.panelapp.anytimeui.toast.policies.MessengerIsLockedNotificationPolicy;
import com.oculus.vrnotifications.extender.VRNotificationExtender;
import com.oculus.vrnotifications.extenderinternal.OculusRemoteNotificationExtender;
import com.oculus.vrnotifications.logging.VrNotifLoggingEvent;
import com.oculus.vrnotifications.logging.toastevent.ToastEvent;
import com.oculus.vrnotifications.logging.toastevent.ToastEventBuilder;
import com.oculus.vrnotifications.notifattributes.NotifAttributeChecker;
import com.oculus.vrnotifications.notifattributes.ToastDisplayPriority;
import com.oculus.vrnotifications.util.NotificationsDisplayDuration;
import com.oculus.vrnotifications.util.NotificationsSoundLoop;
import com.oculus.vrshell.SystemUXRoute;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.Locale;
import java.util.UUID;
import java.util.concurrent.ConcurrentHashMap;
import java.util.concurrent.ConcurrentLinkedQueue;
import java.util.function.Consumer;
import java.util.function.Predicate;
import java.util.function.Supplier;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class ToastController {
    private static final String CREATION_TIME = "creation_time_ms";
    private static final String DISPLAY_TIME = "display_time_ms";
    private static final String EVENT_NAME = "oculus_hmd_notification_performance";
    private static final String HAS_CUSTOM_SOUND = "has_custom_sound";
    private static final String NOTIFICATION_KEY = "notification_key";
    private static final String QUEUE_EVENT_EVENT_DETAIL_KEY = "event_detal";
    private static final String QUEUE_EVENT_EVENT_RESULT_KEY = "event_result";
    private static final String QUEUE_EVENT_NAME = "oculus_hmd_notification_toast_queueing";
    private static final String QUEUE_EVENT_NOTIF_KEY = "notification_key";
    private static final String QUEUE_MALFUNCTION_EVENT_DETAIL = "QUEUE_MALFUNCTION";
    private static final String QUEUE_MALFUNCTION_EVENT_RESULT = "SLOT_CLEARANCE_AFTER_CLOSE";
    private static final String QUEUE_MALFUNCTION_ID = "group_id";
    private static final String QUEUE_MALFUNCTION_OVERFLOW_SLOT = "overflow_slot";
    private static final String QUEUE_MALFUNCTION_PRIMARY_SLOT = "primary_slot";
    private static final String TAG = LoggingUtil.tag(ToastController.class);
    private static PreferencesManager sPreferencesManager = new PreferencesManager();

    @Nullable
    private Context mContext;
    private final Handler mHandler;
    private final boolean mIsShellAutomationEnabled;
    private final NotificationSoundManager mNotificationSoundManager;

    @Nullable
    private StatusBarNotification mOverflowSlot;

    @Nullable
    private StatusBarNotification mPrimarySlot;

    @Nullable
    private IToastDisplayer mToastDisplayer;
    private final UnifiedTelemetryLogger mUnifiedTelemetryLogger;
    private final ConcurrentHashMap<String, ScheduledNotification> mScheduledRemovals = new ConcurrentHashMap<>();
    private final LazyInit<ConcurrentLinkedQueue<StatusBarNotification>> mSafetyNotifQueue = new LazyInit<>(new Supplier() { // from class: com.oculus.panelapp.anytimeui.toast.-$$Lambda$ToastController$pX_YqY5qM9p5b1q6-V4317hHRDc
        @Override // java.util.function.Supplier
        public final Object get() {
            return ToastController.lambda$new$0();
        }
    });
    private final LazyInit<ConcurrentLinkedQueue<StatusBarNotification>> mCriticalNotifQueue = new LazyInit<>(new Supplier() { // from class: com.oculus.panelapp.anytimeui.toast.-$$Lambda$ToastController$9OhIGSz-Hu73T6myqWLT4st1zOI
        @Override // java.util.function.Supplier
        public final Object get() {
            return ToastController.lambda$new$1();
        }
    });
    private final LazyInit<ConcurrentLinkedQueue<StatusBarNotification>> mNormalNotifQueue = new LazyInit<>(new Supplier() { // from class: com.oculus.panelapp.anytimeui.toast.-$$Lambda$ToastController$4VNyxNCcmCIMSTbOYTJ5WrkoTfE
        @Override // java.util.function.Supplier
        public final Object get() {
            return ToastController.lambda$new$2();
        }
    });
    private final Object mPrimaryLock = new Object();
    private final Object mOverflowLock = new Object();
    private final ArrayList<IPerNotifPassFailPolicy> mPassFailPolicies = new ArrayList<>();
    private final NotificationDataSetService mNotificationDataSetService = NotificationDataSetService.getInstance();

    public interface IToastDisplayer {
        void hideCurrentNotificationAction();

        /* renamed from: hideNotification */
        void lambda$new$0$AnytimeUIAndroidPanelApp();

        void hideNotificationIfDisplaying(String str, Runnable runnable);

        void showCurrentNotificationAction(@Nullable StatusBarNotification statusBarNotification);

        void showNotification(StatusBarNotification statusBarNotification, Runnable runnable);
    }

    public enum SlotOverwriteBehavior {
        SWAP_IN_PLACE,
        CLOSE_EXISTING_IF_OCCUPIED
    }

    public enum ToastSlot {
        PRIMARY,
        OVERFLOW
    }

    static /* synthetic */ ConcurrentLinkedQueue lambda$new$0() {
        return new ConcurrentLinkedQueue();
    }

    static /* synthetic */ ConcurrentLinkedQueue lambda$new$1() {
        return new ConcurrentLinkedQueue();
    }

    static /* synthetic */ ConcurrentLinkedQueue lambda$new$2() {
        return new ConcurrentLinkedQueue();
    }

    public ToastController(Context context, IToastDisplayer iToastDisplayer, boolean z) {
        this.mContext = context;
        this.mNotificationSoundManager = new NotificationSoundManager(context);
        this.mToastDisplayer = iToastDisplayer;
        this.mIsShellAutomationEnabled = z;
        this.mUnifiedTelemetryLogger = UnifiedTelemetryLogger.getInstance(context);
        addPassFailPolicy(new MessengerIsLockedNotificationPolicy(this.mContext));
        this.mHandler = new Handler();
    }

    public void destroy() {
        this.mContext = null;
        clearQueues();
        clearRemovalRunnables();
        destroyPolicies();
        this.mPassFailPolicies.clear();
        this.mToastDisplayer = null;
    }

    public boolean isToastControllerCloseable() {
        return this.mScheduledRemovals.isEmpty() && this.mPrimarySlot == null && this.mOverflowSlot == null;
    }

    public void closeVisibleNotifs() {
        StatusBarNotification statusBarNotification = this.mPrimarySlot;
        String key = statusBarNotification != null ? statusBarNotification.getKey() : null;
        StatusBarNotification statusBarNotification2 = this.mOverflowSlot;
        String key2 = statusBarNotification2 != null ? statusBarNotification2.getKey() : null;
        if (key != null) {
            lambda$scheduleToastRemoval$14$ToastController(key);
        }
        if (key2 != null) {
            lambda$scheduleToastRemoval$14$ToastController(key2);
        }
    }

    public void addPassFailPolicy(IPerNotifPassFailPolicy iPerNotifPassFailPolicy) {
        this.mPassFailPolicies.add(iPerNotifPassFailPolicy);
    }

    public synchronized Pair<ToastDecision, String> toastNotification(StatusBarNotification statusBarNotification, boolean z) {
        logToastEvent(ToastEvent.ToastSubEventTypes.TOAST_CONTROLLER_ACK, "ToastController received notification to begin toasting", statusBarNotification);
        Pair<ToastDecision, String> pairIsNotificationValid = isNotificationValid(statusBarNotification);
        if (pairIsNotificationValid.first != ToastDecision.STAGE_PASSED) {
            Log.e(TAG, "Notification is not valid, returning");
            logQueueEvent(statusBarNotification, pairIsNotificationValid);
            logToastEventForDecision(statusBarNotification, pairIsNotificationValid);
            return pairIsNotificationValid;
        }
        governNotification(statusBarNotification, z);
        Pair<ToastDecision, String> pairSwapIfShowing = swapIfShowing(statusBarNotification);
        if (pairSwapIfShowing != null) {
            return pairSwapIfShowing;
        }
        Pair<ToastDecision, String> pairMaybeQueueRightAway = maybeQueueRightAway(statusBarNotification);
        if (pairMaybeQueueRightAway.first != ToastDecision.STAGE_PASSED) {
            logQueueEvent(statusBarNotification, pairMaybeQueueRightAway);
            logToastEventForDecision(statusBarNotification, pairMaybeQueueRightAway);
            return pairMaybeQueueRightAway;
        }
        Pair<ToastDecision, String> pairRequestToast = requestToast(statusBarNotification);
        logQueueEvent(statusBarNotification, pairRequestToast);
        logToastEventForDecision(statusBarNotification, pairRequestToast);
        return pairRequestToast;
    }

    @Nullable
    private Pair<ToastDecision, String> swapIfShowing(StatusBarNotification statusBarNotification) {
        String key = statusBarNotification.getKey();
        StatusBarNotification statusBarNotification2 = this.mPrimarySlot;
        String key2 = statusBarNotification2 != null ? statusBarNotification2.getKey() : null;
        StatusBarNotification statusBarNotification3 = this.mOverflowSlot;
        String key3 = statusBarNotification3 != null ? statusBarNotification3.getKey() : null;
        if (key != null && key2 != null && key.equals(key2)) {
            return displayForSlot(statusBarNotification, ToastSlot.PRIMARY, SlotOverwriteBehavior.SWAP_IN_PLACE, true);
        }
        if (key == null || key3 == null || !key.equals(key3)) {
            return null;
        }
        return displayForSlot(statusBarNotification, ToastSlot.OVERFLOW, SlotOverwriteBehavior.SWAP_IN_PLACE, true);
    }

    public void pauseRemovalForHoverEnter(String str) {
        if (this.mScheduledRemovals.containsKey(str)) {
            this.mHandler.removeCallbacks(this.mScheduledRemovals.get(str).mRunnable);
        }
    }

    public void resumeRemovalForHoverExit(String str) {
        ScheduledNotification scheduledNotification = this.mScheduledRemovals.get(str);
        if (scheduledNotification != null) {
            resumeRemovalTimerForNotification(scheduledNotification);
        }
    }

    private void resumeRemovalTimerForNotification(ScheduledNotification scheduledNotification) {
        long notificationDisplayDurationMs = NotifAttributeChecker.getNotificationDisplayDurationMs(scheduledNotification.mStatusBarNotification, this.mIsShellAutomationEnabled) - (System.currentTimeMillis() - scheduledNotification.mDisplayedAt.longValue());
        if (notificationDisplayDurationMs > 0) {
            this.mHandler.postDelayed(scheduledNotification.mRunnable, notificationDisplayDurationMs);
        } else {
            scheduledNotification.mRunnable.run();
        }
    }

    public void showCurrentNotificationAction() {
        this.mScheduledRemovals.values().forEach(new Consumer() { // from class: com.oculus.panelapp.anytimeui.toast.-$$Lambda$ToastController$3gZlyJ3dHq4dhxyVB98bKVbSW0U
            @Override // java.util.function.Consumer
            public final void accept(Object obj) {
                this.f$0.lambda$showCurrentNotificationAction$3$ToastController((ToastController.ScheduledNotification) obj);
            }
        });
        IToastDisplayer iToastDisplayer = this.mToastDisplayer;
        if (iToastDisplayer != null) {
            iToastDisplayer.showCurrentNotificationAction(this.mPrimarySlot);
        }
    }

    public /* synthetic */ void lambda$showCurrentNotificationAction$3$ToastController(ScheduledNotification scheduledNotification) {
        this.mHandler.removeCallbacks(scheduledNotification.mRunnable);
        scheduledNotification.mDisplayedAt = Long.valueOf(System.currentTimeMillis());
        resumeRemovalTimerForNotification(scheduledNotification);
    }

    public void hideCurrentNotificationAction() {
        this.mScheduledRemovals.values().forEach(new Consumer() { // from class: com.oculus.panelapp.anytimeui.toast.-$$Lambda$ToastController$Qb2b0mUTN9L8u8ZSMJk8znsvcUA
            @Override // java.util.function.Consumer
            public final void accept(Object obj) {
                this.f$0.lambda$hideCurrentNotificationAction$4$ToastController((ToastController.ScheduledNotification) obj);
            }
        });
        IToastDisplayer iToastDisplayer = this.mToastDisplayer;
        if (iToastDisplayer != null) {
            iToastDisplayer.hideCurrentNotificationAction();
        }
    }

    public /* synthetic */ void lambda$hideCurrentNotificationAction$4$ToastController(ScheduledNotification scheduledNotification) {
        this.mHandler.removeCallbacks(scheduledNotification.mRunnable);
        resumeRemovalTimerForNotification(scheduledNotification);
    }

    /* renamed from: dismissNotification, reason: merged with bridge method [inline-methods] */
    public void lambda$scheduleToastRemoval$14$ToastController(final String str) {
        if (str == null) {
            Log.e(TAG, "Missing attached status bar notification key. Returning early");
        } else {
            removeVisiblyAndClearFutureRemoval(str, new Runnable() { // from class: com.oculus.panelapp.anytimeui.toast.-$$Lambda$ToastController$tt-8TWDeeUn-mCj8xT8bl5l03mE
                @Override // java.lang.Runnable
                public final void run() {
                    this.f$0.lambda$dismissNotification$5$ToastController(str);
                }
            });
        }
    }

    public /* synthetic */ void lambda$dismissNotification$5$ToastController(String str) {
        lockAndFreeSlot(str);
        drainNext();
    }

    public boolean isPrimarySlotFull() {
        return this.mPrimarySlot != null;
    }

    @Nullable
    public StatusBarNotification getPrimarySlot() {
        return this.mPrimarySlot;
    }

    public boolean isOverflowSlotFull() {
        return this.mOverflowSlot != null;
    }

    @Nullable
    public static SystemUXRoute getAppForCta(StatusBarNotification statusBarNotification) {
        String oculusButtonOverrideSuggestion = NotifAttributeChecker.getOculusButtonOverrideSuggestion(statusBarNotification);
        if ("messenger".equals(oculusButtonOverrideSuggestion)) {
            return SystemUXRoute.AUI_MESSENGER;
        }
        if ("chats".equals(oculusButtonOverrideSuggestion)) {
            return SystemUXRoute.AUI_CHATS;
        }
        if ("people".equals(oculusButtonOverrideSuggestion)) {
            return SystemUXRoute.AUI_PEOPLE_BLENDED;
        }
        if ("communicator".equals(oculusButtonOverrideSuggestion)) {
            return SystemUXRoute.AUI_OC_COMMUNICATOR;
        }
        if (NotifAttributeChecker.isPersistedNotification(statusBarNotification, NotificationUtil.isPersistByDefaultEnabled(sPreferencesManager)) && NotificationConstants.notificationHasClickAction(statusBarNotification)) {
            return SystemUXRoute.NOTIFICATIONS;
        }
        return null;
    }

    /* JADX WARN: Multi-variable type inference failed */
    private void logToastEvent(ToastEvent.ToastSubEventTypes toastSubEventTypes, String str, StatusBarNotification statusBarNotification) {
        this.mUnifiedTelemetryLogger.reportEvent((AnalyticsEvent) ((ToastEvent) setupBaseEventBuilder(toastSubEventTypes, str, statusBarNotification).build()).fillIntoEvent(getUtEventFillerAdapter()), false);
    }

    /* JADX WARN: Multi-variable type inference failed */
    private void logToastEventForDecision(StatusBarNotification statusBarNotification, Pair<ToastDecision, String> pair) {
        int i = AnonymousClass1.$SwitchMap$com$oculus$panelapp$anytimeui$toast$ToastController$ToastDecision[((ToastDecision) pair.first).ordinal()];
        if (i == 1) {
            ToastEventBuilder toastEventBuilder = setupBaseEventBuilder(ToastEvent.ToastSubEventTypes.SENT_TO_DISPLAY, "Notification was sent to display: " + ((ToastDecision) pair.first).name() + "/" + ((String) pair.second), statusBarNotification);
            if (((ToastDecision) pair.first).wasOccupied() != null && ((ToastDecision) pair.first).getSlotToOccupy() != null && ((ToastDecision) pair.first).getSlotOverwriteBehavior() != null) {
                toastEventBuilder.setSlotOverwritten(((ToastDecision) pair.first).getSlotToOccupy().name()).setSlotOverwriteBehavor(((ToastDecision) pair.first).getSlotOverwriteBehavior().name());
            }
            this.mUnifiedTelemetryLogger.reportEvent((AnalyticsEvent) ((ToastEvent) toastEventBuilder.build()).fillIntoEvent(getUtEventFillerAdapter()), false);
            return;
        }
        if (i == 2) {
            logToastEvent(ToastEvent.ToastSubEventTypes.SENT_TO_QUEUE, "Notification was queued before display: " + ((ToastDecision) pair.first).name() + "/" + ((String) pair.second), statusBarNotification);
            return;
        }
        if (i == 3) {
            if (this.mContext != null) {
                this.mUnifiedTelemetryLogger.reportEvent((AnalyticsEvent) ((ToastEvent) ToastEventBuilder.getBuilderForToastEvent(VrNotifLoggingEvent.SharedVrNotifEvent.ERROR, "Error processing the notification in the ToastController: " + ((ToastDecision) pair.first).name() + "/" + ((String) pair.second), this.mContext, statusBarNotification).build()).fillIntoEvent(getUtEventFillerAdapter()), false);
                return;
            }
            return;
        }
        if (i == 4) {
            if (this.mContext != null) {
                this.mUnifiedTelemetryLogger.reportEvent((AnalyticsEvent) ((ToastEvent) ToastEventBuilder.getBuilderForToastEvent(ToastEvent.ToastSubEventTypes.MARKED_INVALID, "Notification marked invalid: " + ((ToastDecision) pair.first).name() + "/" + ((String) pair.second), this.mContext, statusBarNotification).build()).fillIntoEvent(getUtEventFillerAdapter()), false);
                return;
            }
            return;
        }
        if (i == 5 && this.mContext != null) {
            this.mUnifiedTelemetryLogger.reportEvent((AnalyticsEvent) ((ToastEvent) ToastEventBuilder.getBuilderForToastEvent(ToastEvent.ToastSubEventTypes.BLOCKED, "Notification blocked by policy: " + ((ToastDecision) pair.first).name() + "/" + ((String) pair.second), this.mContext, statusBarNotification).build()).fillIntoEvent(getUtEventFillerAdapter()), false);
        }
    }

    private ToastEventBuilder setupBaseEventBuilder(ToastEvent.ToastSubEventTypes toastSubEventTypes, String str, StatusBarNotification statusBarNotification) {
        Preconditions.checkNotNull(this.mContext, "mContext should not be null");
        ToastEventBuilder builderForToastEvent = ToastEventBuilder.getBuilderForToastEvent(toastSubEventTypes, str, this.mContext, statusBarNotification);
        StatusBarNotification statusBarNotification2 = this.mPrimarySlot;
        if (statusBarNotification2 != null) {
            builderForToastEvent.setCurrentPrimarySlot(statusBarNotification2);
        }
        StatusBarNotification statusBarNotification3 = this.mOverflowSlot;
        if (statusBarNotification3 != null) {
            builderForToastEvent.setCurrentPrimarySlot(statusBarNotification3);
        }
        ConcurrentLinkedQueue<StatusBarNotification> queueForPriority = getQueueForPriority(ToastDisplayPriority.SAFETY);
        ConcurrentLinkedQueue<StatusBarNotification> queueForPriority2 = getQueueForPriority(ToastDisplayPriority.CRITICAL);
        ConcurrentLinkedQueue<StatusBarNotification> queueForPriority3 = getQueueForPriority(ToastDisplayPriority.NORMAL);
        if (queueForPriority != null) {
            builderForToastEvent.setCurrentQueueForPriority(queueForPriority, ToastDisplayPriority.SAFETY);
        }
        if (queueForPriority2 != null) {
            builderForToastEvent.setCurrentQueueForPriority(queueForPriority2, ToastDisplayPriority.CRITICAL);
        }
        if (queueForPriority3 != null) {
            builderForToastEvent.setCurrentQueueForPriority(queueForPriority3, ToastDisplayPriority.NORMAL);
        }
        return builderForToastEvent;
    }

    /* renamed from: com.oculus.panelapp.anytimeui.toast.ToastController$1, reason: invalid class name */
    static /* synthetic */ class AnonymousClass1 {
        static final /* synthetic */ int[] $SwitchMap$com$oculus$panelapp$anytimeui$toast$ToastController$ToastDecision;
        static final /* synthetic */ int[] $SwitchMap$com$oculus$vrnotifications$notifattributes$ToastDisplayPriority = new int[ToastDisplayPriority.values().length];

        static {
            try {
                $SwitchMap$com$oculus$vrnotifications$notifattributes$ToastDisplayPriority[ToastDisplayPriority.SAFETY.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                $SwitchMap$com$oculus$vrnotifications$notifattributes$ToastDisplayPriority[ToastDisplayPriority.CRITICAL.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                $SwitchMap$com$oculus$vrnotifications$notifattributes$ToastDisplayPriority[ToastDisplayPriority.NORMAL.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                $SwitchMap$com$oculus$vrnotifications$notifattributes$ToastDisplayPriority[ToastDisplayPriority.CALLING.ordinal()] = 4;
            } catch (NoSuchFieldError unused4) {
            }
            try {
                $SwitchMap$com$oculus$vrnotifications$notifattributes$ToastDisplayPriority[ToastDisplayPriority.PROGRESS.ordinal()] = 5;
            } catch (NoSuchFieldError unused5) {
            }
            $SwitchMap$com$oculus$panelapp$anytimeui$toast$ToastController$ToastDecision = new int[ToastDecision.values().length];
            try {
                $SwitchMap$com$oculus$panelapp$anytimeui$toast$ToastController$ToastDecision[ToastDecision.TOASTED.ordinal()] = 1;
            } catch (NoSuchFieldError unused6) {
            }
            try {
                $SwitchMap$com$oculus$panelapp$anytimeui$toast$ToastController$ToastDecision[ToastDecision.QUEUED.ordinal()] = 2;
            } catch (NoSuchFieldError unused7) {
            }
            try {
                $SwitchMap$com$oculus$panelapp$anytimeui$toast$ToastController$ToastDecision[ToastDecision.ERROR.ordinal()] = 3;
            } catch (NoSuchFieldError unused8) {
            }
            try {
                $SwitchMap$com$oculus$panelapp$anytimeui$toast$ToastController$ToastDecision[ToastDecision.INVALID.ordinal()] = 4;
            } catch (NoSuchFieldError unused9) {
            }
            try {
                $SwitchMap$com$oculus$panelapp$anytimeui$toast$ToastController$ToastDecision[ToastDecision.BLOCKED_BY_POLICY.ordinal()] = 5;
            } catch (NoSuchFieldError unused10) {
            }
        }
    }

    @Nullable
    private ConcurrentLinkedQueue<StatusBarNotification> getQueueForPriority(ToastDisplayPriority toastDisplayPriority) {
        int i = AnonymousClass1.$SwitchMap$com$oculus$vrnotifications$notifattributes$ToastDisplayPriority[toastDisplayPriority.ordinal()];
        if (i == 1) {
            if (this.mSafetyNotifQueue.wasInitialized()) {
                return this.mSafetyNotifQueue.get();
            }
            return null;
        }
        if (i == 2) {
            if (this.mCriticalNotifQueue.wasInitialized()) {
                return this.mCriticalNotifQueue.get();
            }
            return null;
        }
        if (i == 3 && this.mNormalNotifQueue.wasInitialized()) {
            return this.mNormalNotifQueue.get();
        }
        return null;
    }

    private UTEventFillerAdapter getUtEventFillerAdapter() {
        return new UTEventFillerAdapter(new AnalyticsEvent(ToastEvent.EVENT_NAME));
    }

    private void removeNotificationIfUnusedInFeed(String str) {
        StatusBarNotification statusBarNotification;
        ScheduledNotification scheduledNotification;
        StatusBarNotification statusBarNotification2 = this.mPrimarySlot;
        boolean z = true;
        if ((statusBarNotification2 == null || statusBarNotification2.getKey() == null || !this.mPrimarySlot.getKey().equals(str) || !isNotificationForToastOnly(this.mPrimarySlot)) && (((statusBarNotification = this.mOverflowSlot) == null || statusBarNotification.getKey() == null || !this.mOverflowSlot.getKey().equals(str) || !isNotificationForToastOnly(this.mOverflowSlot)) && ((scheduledNotification = this.mScheduledRemovals.get(str)) == null || !isNotificationForToastOnly(scheduledNotification.mStatusBarNotification)))) {
            z = false;
        }
        if (z) {
            this.mNotificationDataSetService.cancelNotification(str);
        }
    }

    private boolean isNotificationForToastOnly(StatusBarNotification statusBarNotification) {
        return !NotifAttributeChecker.isPersistedNotification(statusBarNotification, NotificationUtil.isPersistByDefaultEnabled(sPreferencesManager)) || NotifAttributeChecker.isAnyMessengerNotification(statusBarNotification);
    }

    private synchronized boolean evaluatePassFailPolicies(StatusBarNotification statusBarNotification) {
        Iterator<IPerNotifPassFailPolicy> it = this.mPassFailPolicies.iterator();
        while (it.hasNext()) {
            IPerNotifPassFailPolicy next = it.next();
            if (!next.evaluate(statusBarNotification)) {
                Log.e(TAG, String.format("Policy %s failed for notification %s", next.getClass().getSimpleName(), statusBarNotification.getNotification()));
                return false;
            }
        }
        return true;
    }

    private void destroyPolicies() {
        this.mPassFailPolicies.forEach(new Consumer() { // from class: com.oculus.panelapp.anytimeui.toast.-$$Lambda$ToastController$tlV33wpxV4yu2tV8SvaxWG-QFwE
            @Override // java.util.function.Consumer
            public final void accept(Object obj) {
                ((IPerNotifPassFailPolicy) obj).destroy();
            }
        });
    }

    @Nullable
    public StatusBarNotification getStatusBarNotification(String str) {
        if (str == null) {
            return null;
        }
        StatusBarNotification notification = this.mNotificationDataSetService.getNotification(str);
        if (notification != null) {
            return notification;
        }
        Log.e(TAG, "Notification with key " + str + " not found.");
        return notification;
    }

    public void cleanAfterClose(String str) {
        removeNotificationIfUnusedInFeed(str);
        this.mNotificationSoundManager.onNotificationDismissed(str);
        this.mNotificationSoundManager.onNotificationCompleted();
        removeScheduledFutureDisplay(str);
        removeScheduledFutureRemoval(str);
        lockAndFreeSlot(str);
        drainNext();
    }

    public void doubleCheckLayerClose() {
        if (this.mPrimarySlot == null && this.mOverflowSlot == null) {
            drainNext();
            return;
        }
        synchronized (this.mPrimaryLock) {
            synchronized (this.mOverflowLock) {
                Log.e(TAG, "Layer was closed with slots still full. Clearing slots and draining queues. Primary: " + this.mPrimarySlot + ", secondary: " + this.mOverflowSlot);
                String string = UUID.randomUUID().toString();
                if (this.mPrimarySlot != null) {
                    logQueueMalfunction(this.mPrimarySlot, string, ToastSlot.PRIMARY);
                    this.mPrimarySlot = null;
                }
                if (this.mOverflowSlot != null) {
                    logQueueMalfunction(this.mOverflowSlot, string, ToastSlot.OVERFLOW);
                    this.mOverflowSlot = null;
                }
                this.mPrimaryLock.notifyAll();
                this.mOverflowLock.notifyAll();
                drainNext();
            }
        }
    }

    private void logQueueMalfunction(StatusBarNotification statusBarNotification, String str, ToastSlot toastSlot) {
        AnalyticsEvent analyticsEvent = new AnalyticsEvent(QUEUE_EVENT_NAME);
        analyticsEvent.setExtra(QUEUE_EVENT_EVENT_DETAIL_KEY, QUEUE_MALFUNCTION_EVENT_DETAIL);
        analyticsEvent.setExtra(QUEUE_EVENT_EVENT_RESULT_KEY, QUEUE_MALFUNCTION_EVENT_RESULT);
        analyticsEvent.setExtra(QUEUE_MALFUNCTION_ID, str);
        String key = statusBarNotification.getKey();
        if (key != null) {
            analyticsEvent.setExtra(toastSlot == ToastSlot.PRIMARY ? QUEUE_MALFUNCTION_PRIMARY_SLOT : QUEUE_MALFUNCTION_OVERFLOW_SLOT, key);
        }
        addNotifIdentifiers(statusBarNotification, analyticsEvent);
        this.mUnifiedTelemetryLogger.reportEvent(analyticsEvent, false);
    }

    private void removeVisibly(String str, Runnable runnable) {
        if (this.mToastDisplayer == null) {
            Log.e(TAG, "Attempting to dismiss notification after destroy. Ending early");
            return;
        }
        this.mNotificationSoundManager.onNotificationDismissed(str);
        this.mNotificationSoundManager.onNotificationCompleted();
        this.mToastDisplayer.hideNotificationIfDisplaying(str, runnable);
    }

    private void removeScheduledFutureRemoval(String str) {
        ScheduledNotification scheduledNotificationRemove = this.mScheduledRemovals.remove(str);
        if (scheduledNotificationRemove == null) {
            return;
        }
        this.mHandler.removeCallbacks(scheduledNotificationRemove.mRunnable);
        this.mScheduledRemovals.remove(str);
    }

    private void removeScheduledFutureDisplay(String str) {
        maybeRemoveFromQueue(this.mNormalNotifQueue, str);
        maybeRemoveFromQueue(this.mSafetyNotifQueue, str);
        maybeRemoveFromQueue(this.mCriticalNotifQueue, str);
    }

    private void maybeRemoveFromQueue(LazyInit<ConcurrentLinkedQueue<StatusBarNotification>> lazyInit, final String str) {
        ConcurrentLinkedQueue<StatusBarNotification> concurrentLinkedQueue;
        if (!lazyInit.wasInitialized() || (concurrentLinkedQueue = lazyInit.get()) == null) {
            return;
        }
        concurrentLinkedQueue.removeIf(new Predicate() { // from class: com.oculus.panelapp.anytimeui.toast.-$$Lambda$ToastController$I8md-WjgnX-TA3YybFULy3gzRjY
            @Override // java.util.function.Predicate
            public final boolean test(Object obj) {
                return str.equals(((StatusBarNotification) obj).getKey());
            }
        });
    }

    private void removeVisiblyAndClearFutureRemoval(final String str, final Runnable runnable) {
        removeVisibly(str, new Runnable() { // from class: com.oculus.panelapp.anytimeui.toast.-$$Lambda$ToastController$IDt0k38E-_dGr9-XUYP1ph917cg
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.lambda$removeVisiblyAndClearFutureRemoval$8$ToastController(str, runnable);
            }
        });
        removeScheduledFutureDisplay(str);
        removeScheduledFutureRemoval(str);
    }

    public /* synthetic */ void lambda$removeVisiblyAndClearFutureRemoval$8$ToastController(String str, Runnable runnable) {
        removeNotificationIfUnusedInFeed(str);
        lockAndFreeSlot(str);
        runnable.run();
    }

    private Pair<ToastDecision, String> requestToast(StatusBarNotification statusBarNotification) {
        int i = AnonymousClass1.$SwitchMap$com$oculus$vrnotifications$notifattributes$ToastDisplayPriority[getToastPriority(statusBarNotification).ordinal()];
        if (i == 1) {
            return handleSafetyNotification(statusBarNotification);
        }
        if (i == 2) {
            return handleCriticalNotification(statusBarNotification);
        }
        if (i == 3) {
            return handleNormalNotification(statusBarNotification);
        }
        if (i == 4) {
            return handleCallingNotification(statusBarNotification);
        }
        if (i == 5) {
            return handleProgressNotification(statusBarNotification);
        }
        return ToastDecision.ERROR.withDetail("Not implemented");
    }

    private synchronized void drainNext() {
        if (this.mSafetyNotifQueue.wasInitialized() && this.mSafetyNotifQueue.get() != null && !this.mSafetyNotifQueue.get().isEmpty()) {
            StatusBarNotification statusBarNotificationPoll = this.mSafetyNotifQueue.get().poll();
            if (statusBarNotificationPoll == null) {
                return;
            }
            Pair<ToastDecision, String> pairRequestToast = requestToast(statusBarNotificationPoll);
            logQueueEvent(statusBarNotificationPoll, pairRequestToast);
            logToastEventForDecision(statusBarNotificationPoll, pairRequestToast);
            return;
        }
        if (this.mCriticalNotifQueue.wasInitialized() && this.mCriticalNotifQueue.get() != null && !this.mCriticalNotifQueue.get().isEmpty()) {
            StatusBarNotification statusBarNotificationPoll2 = this.mCriticalNotifQueue.get().poll();
            if (statusBarNotificationPoll2 == null) {
                return;
            }
            Pair<ToastDecision, String> pairRequestToast2 = requestToast(statusBarNotificationPoll2);
            logQueueEvent(statusBarNotificationPoll2, pairRequestToast2);
            logToastEventForDecision(statusBarNotificationPoll2, pairRequestToast2);
            return;
        }
        if (this.mNormalNotifQueue.wasInitialized() && this.mNormalNotifQueue.get() != null && !this.mNormalNotifQueue.get().isEmpty()) {
            StatusBarNotification statusBarNotificationPeek = this.mNormalNotifQueue.get().peek();
            if (statusBarNotificationPeek != null && !NotifAttributeChecker.isPersistedNotification(statusBarNotificationPeek, NotificationUtil.isPersistByDefaultEnabled(sPreferencesManager))) {
                StatusBarNotification statusBarNotificationPoll3 = this.mNormalNotifQueue.get().poll();
                if (statusBarNotificationPoll3 == null) {
                    return;
                }
                Pair<ToastDecision, String> pairRequestToast3 = requestToast(statusBarNotificationPoll3);
                logQueueEvent(statusBarNotificationPoll3, pairRequestToast3);
                logToastEventForDecision(statusBarNotificationPoll3, pairRequestToast3);
                return;
            }
            StatusBarNotification statusBarNotificationPoll4 = this.mNormalNotifQueue.get().poll();
            if (statusBarNotificationPoll4 == null) {
                return;
            }
            Pair<ToastDecision, String> pairRequestToast4 = requestToast(statusBarNotificationPoll4);
            logQueueEvent(statusBarNotificationPoll4, pairRequestToast4);
            logToastEventForDecision(statusBarNotificationPoll4, pairRequestToast4);
        }
    }

    private Pair<ToastDecision, String> maybeQueueRightAway(StatusBarNotification statusBarNotification) {
        ToastDisplayPriority toastPriority = getToastPriority(statusBarNotification);
        Pair<ToastDecision, String> pairWithDetail = ToastDecision.STAGE_PASSED.withDetail("Toast passed through immediate queueing");
        int i = AnonymousClass1.$SwitchMap$com$oculus$vrnotifications$notifattributes$ToastDisplayPriority[toastPriority.ordinal()];
        if (i == 1) {
            return handleImmediateSafetyQueue(statusBarNotification);
        }
        if (i != 2) {
            return i != 3 ? pairWithDetail : handleImmediateNormalQueue(statusBarNotification);
        }
        return handleImmediateCriticalQueue(statusBarNotification);
    }

    private Pair<ToastDecision, String> handleImmediateSafetyQueue(StatusBarNotification statusBarNotification) {
        if (!this.mSafetyNotifQueue.wasInitialized()) {
            return ToastDecision.STAGE_PASSED.withDetail("No queueing needed");
        }
        if (this.mSafetyNotifQueue.get() == null) {
            Log.e(TAG, "Safety notif queue was not initialized. ending early");
            return ToastDecision.STAGE_PASSED.withDetail("No queueing needed");
        }
        if (this.mSafetyNotifQueue.get().isEmpty()) {
            return ToastDecision.STAGE_PASSED.withDetail("No queueing needed");
        }
        this.mSafetyNotifQueue.get().add(statusBarNotification);
        return ToastDecision.QUEUED.withDetail("Safety queue not empty, queueing immediately");
    }

    private Pair<ToastDecision, String> handleImmediateCriticalQueue(StatusBarNotification statusBarNotification) {
        if (!this.mSafetyNotifQueue.wasInitialized() && !this.mCriticalNotifQueue.wasInitialized()) {
            return ToastDecision.STAGE_PASSED.withDetail("No queueing needed");
        }
        if (!this.mSafetyNotifQueue.wasInitialized() && this.mCriticalNotifQueue.get() != null && this.mCriticalNotifQueue.get().isEmpty()) {
            return ToastDecision.STAGE_PASSED.withDetail("No queueing needed");
        }
        if (!this.mCriticalNotifQueue.wasInitialized() && this.mSafetyNotifQueue.get() != null && this.mSafetyNotifQueue.get().isEmpty()) {
            return ToastDecision.STAGE_PASSED.withDetail("No queueing needed");
        }
        if (this.mSafetyNotifQueue.get() == null) {
            Log.e(TAG, "Safety notif queue was not initialized. ending early");
            return ToastDecision.ERROR.withDetail("Safety notif queue was not initialized. ending early");
        }
        if (this.mCriticalNotifQueue.get() == null) {
            Log.e(TAG, "Critical notif queue was not initialized. ending early");
            return ToastDecision.ERROR.withDetail("Critical notif queue was not initialized. ending early");
        }
        if (this.mSafetyNotifQueue.get().isEmpty() && this.mCriticalNotifQueue.get().isEmpty()) {
            return ToastDecision.STAGE_PASSED.withDetail("No queueing needed");
        }
        this.mCriticalNotifQueue.get().add(statusBarNotification);
        return ToastDecision.QUEUED.withDetail("Safety OR Critical has notifs already queued, queueing immediately");
    }

    private Pair<ToastDecision, String> handleImmediateNormalQueue(StatusBarNotification statusBarNotification) {
        if (!this.mSafetyNotifQueue.wasInitialized() && !this.mCriticalNotifQueue.wasInitialized() && !this.mNormalNotifQueue.wasInitialized()) {
            return ToastDecision.STAGE_PASSED.withDetail("No queueing needed");
        }
        if (!this.mSafetyNotifQueue.wasInitialized() && !this.mCriticalNotifQueue.wasInitialized() && this.mNormalNotifQueue.get() != null && this.mNormalNotifQueue.get().isEmpty()) {
            return ToastDecision.STAGE_PASSED.withDetail("No queueing needed");
        }
        if (!this.mSafetyNotifQueue.wasInitialized() && !this.mNormalNotifQueue.wasInitialized() && this.mCriticalNotifQueue.get() != null && this.mCriticalNotifQueue.get().isEmpty()) {
            return ToastDecision.STAGE_PASSED.withDetail("No queueing needed");
        }
        if (!this.mCriticalNotifQueue.wasInitialized() && !this.mNormalNotifQueue.wasInitialized() && this.mSafetyNotifQueue.get() != null && this.mSafetyNotifQueue.get().isEmpty()) {
            return ToastDecision.STAGE_PASSED.withDetail("No queueing needed");
        }
        if (!this.mSafetyNotifQueue.wasInitialized() && this.mCriticalNotifQueue.get() != null && this.mCriticalNotifQueue.get().isEmpty() && this.mNormalNotifQueue.get() != null && this.mNormalNotifQueue.get().isEmpty()) {
            return ToastDecision.STAGE_PASSED.withDetail("No queueing needed");
        }
        if (!this.mCriticalNotifQueue.wasInitialized() && this.mSafetyNotifQueue.get() != null && this.mSafetyNotifQueue.get().isEmpty() && this.mNormalNotifQueue.get() != null && this.mNormalNotifQueue.get().isEmpty()) {
            return ToastDecision.STAGE_PASSED.withDetail("No queueing needed");
        }
        if (!this.mNormalNotifQueue.wasInitialized() && this.mSafetyNotifQueue.get() != null && this.mSafetyNotifQueue.get().isEmpty() && this.mCriticalNotifQueue.get() != null && this.mCriticalNotifQueue.get().isEmpty()) {
            return ToastDecision.STAGE_PASSED.withDetail("No queueing needed");
        }
        if (this.mSafetyNotifQueue.get() == null) {
            Log.e(TAG, "Safety notif queue was not initialized. ending early");
            return ToastDecision.ERROR.withDetail("Safety notif queue was not initialized. ending early");
        }
        if (this.mCriticalNotifQueue.get() == null) {
            Log.e(TAG, "Critical notif queue was not initialized. ending early");
            return ToastDecision.ERROR.withDetail("Critical notif queue was not initialized. ending early");
        }
        if (this.mNormalNotifQueue.get() == null) {
            Log.e(TAG, "Critical notif queue was not initialized. ending early");
            return ToastDecision.ERROR.withDetail("Critical notif queue was not initialized. ending early");
        }
        if (this.mSafetyNotifQueue.get().isEmpty() && this.mCriticalNotifQueue.get().isEmpty() && this.mNormalNotifQueue.get().isEmpty()) {
            return ToastDecision.STAGE_PASSED.withDetail("No queueing needed");
        }
        this.mNormalNotifQueue.get().add(statusBarNotification);
        return ToastDecision.QUEUED.withDetail("Other high pri queues are not empty, queueing immediately");
    }

    private void lockAndFreeSlot(String str) {
        StatusBarNotification statusBarNotification = this.mPrimarySlot;
        String key = statusBarNotification != null ? statusBarNotification.getKey() : null;
        StatusBarNotification statusBarNotification2 = this.mOverflowSlot;
        String key2 = statusBarNotification2 != null ? statusBarNotification2.getKey() : null;
        if (key != null && key.equals(str)) {
            synchronized (this.mPrimaryLock) {
                this.mPrimarySlot = null;
                this.mPrimaryLock.notifyAll();
            }
        } else {
            if (key2 == null || !key2.equals(str)) {
                return;
            }
            synchronized (this.mOverflowLock) {
                this.mOverflowSlot = null;
                this.mOverflowLock.notifyAll();
            }
        }
    }

    private void lockAndSetSlot(ToastSlot toastSlot, StatusBarNotification statusBarNotification) {
        Object obj = ToastSlot.PRIMARY.equals(toastSlot) ? this.mPrimaryLock : this.mOverflowLock;
        synchronized (obj) {
            if (ToastSlot.PRIMARY.equals(toastSlot)) {
                this.mPrimarySlot = statusBarNotification;
            } else {
                this.mOverflowSlot = statusBarNotification;
            }
            obj.notifyAll();
        }
    }

    private synchronized Pair<ToastDecision, String> displayForSlot(final StatusBarNotification statusBarNotification, ToastSlot toastSlot, SlotOverwriteBehavior slotOverwriteBehavior, final boolean z) {
        boolean z2 = this.mPrimarySlot != null;
        if (toastSlot == ToastSlot.PRIMARY && slotOverwriteBehavior == SlotOverwriteBehavior.CLOSE_EXISTING_IF_OCCUPIED) {
            if (this.mPrimarySlot != null && this.mPrimarySlot.getKey() != null) {
                removeVisiblyAndClearFutureRemoval(this.mPrimarySlot.getKey(), new Runnable() { // from class: com.oculus.panelapp.anytimeui.toast.-$$Lambda$ToastController$tQ0rKzypvn34jMbMXwC7YZYJh5k
                    @Override // java.lang.Runnable
                    public final void run() {
                        this.f$0.lambda$displayForSlot$9$ToastController(statusBarNotification, z);
                    }
                });
                return ToastDecision.TOASTED.setWasOccupied(true).setSlotToOccupy(ToastSlot.PRIMARY).setSlotOverwriteBehavior(SlotOverwriteBehavior.CLOSE_EXISTING_IF_OCCUPIED).withDetail("Overwritten: " + z2);
            }
            lockAndSetSlot(ToastSlot.PRIMARY, statusBarNotification);
            display(statusBarNotification, z);
            return ToastDecision.TOASTED.setWasOccupied(true).setSlotToOccupy(ToastSlot.PRIMARY).setSlotOverwriteBehavior(SlotOverwriteBehavior.CLOSE_EXISTING_IF_OCCUPIED).withDetail("Overwritten: " + z2);
        }
        if (toastSlot == ToastSlot.PRIMARY && slotOverwriteBehavior == SlotOverwriteBehavior.SWAP_IN_PLACE) {
            lockAndSetSlot(ToastSlot.PRIMARY, statusBarNotification);
            display(statusBarNotification, z);
            return ToastDecision.TOASTED.setWasOccupied(Boolean.valueOf(z2)).setSlotToOccupy(ToastSlot.PRIMARY).setSlotOverwriteBehavior(SlotOverwriteBehavior.SWAP_IN_PLACE).withDetail("Overwritten: " + z2);
        }
        boolean z3 = this.mOverflowSlot != null;
        if (toastSlot == ToastSlot.OVERFLOW && slotOverwriteBehavior == SlotOverwriteBehavior.CLOSE_EXISTING_IF_OCCUPIED) {
            if (this.mOverflowSlot != null && this.mOverflowSlot.getKey() != null) {
                removeVisiblyAndClearFutureRemoval(this.mOverflowSlot.getKey(), new Runnable() { // from class: com.oculus.panelapp.anytimeui.toast.-$$Lambda$ToastController$HXNMhrTLeSMlPgX9wRl4j_dogVg
                    @Override // java.lang.Runnable
                    public final void run() {
                        this.f$0.lambda$displayForSlot$10$ToastController(statusBarNotification, z);
                    }
                });
                return ToastDecision.TOASTED.setWasOccupied(Boolean.valueOf(z3)).setSlotToOccupy(ToastSlot.OVERFLOW).setSlotOverwriteBehavior(SlotOverwriteBehavior.CLOSE_EXISTING_IF_OCCUPIED).withDetail("Overwritten: " + z3);
            }
            lockAndSetSlot(ToastSlot.OVERFLOW, statusBarNotification);
            display(statusBarNotification, z);
            return ToastDecision.TOASTED.setWasOccupied(Boolean.valueOf(z3)).setSlotToOccupy(ToastSlot.OVERFLOW).setSlotOverwriteBehavior(SlotOverwriteBehavior.CLOSE_EXISTING_IF_OCCUPIED).withDetail("Overwritten: " + z3);
        }
        lockAndSetSlot(ToastSlot.OVERFLOW, statusBarNotification);
        display(statusBarNotification, z);
        return ToastDecision.TOASTED.setWasOccupied(Boolean.valueOf(z3)).setSlotToOccupy(ToastSlot.OVERFLOW).setSlotOverwriteBehavior(SlotOverwriteBehavior.SWAP_IN_PLACE).withDetail("Overwritten: " + z3);
    }

    public /* synthetic */ void lambda$displayForSlot$9$ToastController(StatusBarNotification statusBarNotification, boolean z) {
        lockAndSetSlot(ToastSlot.PRIMARY, statusBarNotification);
        display(statusBarNotification, z);
    }

    public /* synthetic */ void lambda$displayForSlot$10$ToastController(StatusBarNotification statusBarNotification, boolean z) {
        lockAndSetSlot(ToastSlot.OVERFLOW, statusBarNotification);
        display(statusBarNotification, z);
    }

    private Pair<ToastDecision, String> handleCallingNotification(StatusBarNotification statusBarNotification) {
        StatusBarNotification statusBarNotification2 = this.mPrimarySlot;
        if (statusBarNotification2 == null) {
            return displayForSlot(statusBarNotification, ToastSlot.PRIMARY, SlotOverwriteBehavior.CLOSE_EXISTING_IF_OCCUPIED, true);
        }
        ToastDisplayPriority toastPriority = getToastPriority(statusBarNotification2);
        if (toastPriority.getPriorityNumber() > ToastDisplayPriority.PROGRESS.getPriorityNumber()) {
            return displayForSlot(statusBarNotification, ToastSlot.PRIMARY, SlotOverwriteBehavior.CLOSE_EXISTING_IF_OCCUPIED, true);
        }
        StatusBarNotification statusBarNotification3 = this.mOverflowSlot;
        if (statusBarNotification3 == null) {
            return displayForSlot(statusBarNotification, ToastSlot.OVERFLOW, SlotOverwriteBehavior.CLOSE_EXISTING_IF_OCCUPIED, true);
        }
        ToastDisplayPriority toastPriority2 = getToastPriority(statusBarNotification3);
        if (toastPriority2.getPriorityNumber() > ToastDisplayPriority.PROGRESS.getPriorityNumber()) {
            return displayForSlot(statusBarNotification, ToastSlot.OVERFLOW, SlotOverwriteBehavior.CLOSE_EXISTING_IF_OCCUPIED, true);
        }
        if (toastPriority.getPriorityNumber() < toastPriority2.getPriorityNumber()) {
            return displayForSlot(statusBarNotification, ToastSlot.PRIMARY, SlotOverwriteBehavior.CLOSE_EXISTING_IF_OCCUPIED, true);
        }
        if (toastPriority2.getPriorityNumber() < toastPriority.getPriorityNumber()) {
            return displayForSlot(statusBarNotification, ToastSlot.OVERFLOW, SlotOverwriteBehavior.CLOSE_EXISTING_IF_OCCUPIED, true);
        }
        StatusBarNotification statusBarNotification4 = this.mPrimarySlot;
        Long lValueOf = Long.valueOf(statusBarNotification4 != null ? statusBarNotification4.getPostTime() : -1L);
        StatusBarNotification statusBarNotification5 = this.mOverflowSlot;
        if (lValueOf.longValue() <= Long.valueOf(statusBarNotification5 != null ? statusBarNotification5.getPostTime() : -1L).longValue()) {
            return displayForSlot(statusBarNotification, ToastSlot.PRIMARY, SlotOverwriteBehavior.CLOSE_EXISTING_IF_OCCUPIED, true);
        }
        return displayForSlot(statusBarNotification, ToastSlot.OVERFLOW, SlotOverwriteBehavior.CLOSE_EXISTING_IF_OCCUPIED, true);
    }

    private Pair<ToastDecision, String> handleProgressNotification(StatusBarNotification statusBarNotification) {
        StatusBarNotification statusBarNotification2 = this.mPrimarySlot;
        if (statusBarNotification2 != null && NotifAttributeChecker.hasProgressUpdates(statusBarNotification2)) {
            return displayForSlot(statusBarNotification, ToastSlot.PRIMARY, SlotOverwriteBehavior.SWAP_IN_PLACE, true);
        }
        StatusBarNotification statusBarNotification3 = this.mOverflowSlot;
        if (statusBarNotification3 != null && NotifAttributeChecker.hasProgressUpdates(statusBarNotification3)) {
            return displayForSlot(statusBarNotification, ToastSlot.OVERFLOW, SlotOverwriteBehavior.SWAP_IN_PLACE, true);
        }
        StatusBarNotification statusBarNotification4 = this.mPrimarySlot;
        if (statusBarNotification4 == null) {
            return displayForSlot(statusBarNotification, ToastSlot.PRIMARY, SlotOverwriteBehavior.SWAP_IN_PLACE, true);
        }
        ToastDisplayPriority toastPriority = getToastPriority(statusBarNotification4);
        if (toastPriority.getPriorityNumber() >= ToastDisplayPriority.PROGRESS.getPriorityNumber()) {
            return displayForSlot(statusBarNotification, ToastSlot.PRIMARY, SlotOverwriteBehavior.CLOSE_EXISTING_IF_OCCUPIED, true);
        }
        StatusBarNotification statusBarNotification5 = this.mOverflowSlot;
        if (statusBarNotification5 == null) {
            return displayForSlot(statusBarNotification, ToastSlot.OVERFLOW, SlotOverwriteBehavior.SWAP_IN_PLACE, true);
        }
        ToastDisplayPriority toastPriority2 = getToastPriority(statusBarNotification5);
        if (toastPriority == ToastDisplayPriority.CALLING) {
            return displayForSlot(statusBarNotification, ToastSlot.OVERFLOW, SlotOverwriteBehavior.CLOSE_EXISTING_IF_OCCUPIED, true);
        }
        if (toastPriority2 == ToastDisplayPriority.CALLING) {
            return displayForSlot(statusBarNotification, ToastSlot.PRIMARY, SlotOverwriteBehavior.CLOSE_EXISTING_IF_OCCUPIED, true);
        }
        if (toastPriority2.getPriorityNumber() >= ToastDisplayPriority.PROGRESS.getPriorityNumber()) {
            return displayForSlot(statusBarNotification, ToastSlot.OVERFLOW, SlotOverwriteBehavior.CLOSE_EXISTING_IF_OCCUPIED, true);
        }
        if (toastPriority.getPriorityNumber() < toastPriority2.getPriorityNumber()) {
            return displayForSlot(statusBarNotification, ToastSlot.PRIMARY, SlotOverwriteBehavior.CLOSE_EXISTING_IF_OCCUPIED, true);
        }
        if (toastPriority2.getPriorityNumber() < toastPriority.getPriorityNumber()) {
            return displayForSlot(statusBarNotification, ToastSlot.OVERFLOW, SlotOverwriteBehavior.CLOSE_EXISTING_IF_OCCUPIED, true);
        }
        StatusBarNotification statusBarNotification6 = this.mPrimarySlot;
        Long lValueOf = Long.valueOf(statusBarNotification6 != null ? statusBarNotification6.getPostTime() : -1L);
        StatusBarNotification statusBarNotification7 = this.mOverflowSlot;
        if (lValueOf.longValue() <= Long.valueOf(statusBarNotification7 != null ? statusBarNotification7.getPostTime() : -1L).longValue()) {
            return displayForSlot(statusBarNotification, ToastSlot.PRIMARY, SlotOverwriteBehavior.CLOSE_EXISTING_IF_OCCUPIED, false);
        }
        return displayForSlot(statusBarNotification, ToastSlot.OVERFLOW, SlotOverwriteBehavior.CLOSE_EXISTING_IF_OCCUPIED, false);
    }

    private Pair<ToastDecision, String> handleSafetyNotification(StatusBarNotification statusBarNotification) {
        StatusBarNotification statusBarNotification2 = this.mPrimarySlot;
        if (statusBarNotification2 == null) {
            return displayForSlot(statusBarNotification, ToastSlot.PRIMARY, SlotOverwriteBehavior.CLOSE_EXISTING_IF_OCCUPIED, true);
        }
        if (getToastPriority(statusBarNotification2) == ToastDisplayPriority.NORMAL) {
            return displayForSlot(statusBarNotification, ToastSlot.PRIMARY, SlotOverwriteBehavior.CLOSE_EXISTING_IF_OCCUPIED, true);
        }
        StatusBarNotification statusBarNotification3 = this.mOverflowSlot;
        if (statusBarNotification3 == null) {
            return displayForSlot(statusBarNotification, ToastSlot.OVERFLOW, SlotOverwriteBehavior.CLOSE_EXISTING_IF_OCCUPIED, true);
        }
        if (getToastPriority(statusBarNotification3).getPriorityNumber() > 1) {
            return displayForSlot(statusBarNotification, ToastSlot.OVERFLOW, SlotOverwriteBehavior.CLOSE_EXISTING_IF_OCCUPIED, true);
        }
        ConcurrentLinkedQueue<StatusBarNotification> concurrentLinkedQueue = this.mSafetyNotifQueue.get();
        if (concurrentLinkedQueue == null) {
            Log.e(TAG, "Safety queue returned null incorrectly. Ending early");
            return ToastDecision.ERROR.withDetail("Safety queue returned null incorrectly. Ending early");
        }
        concurrentLinkedQueue.add(statusBarNotification);
        return ToastDecision.QUEUED.withDetail("Safety notif was queued");
    }

    public Pair<ToastDecision, String> handleCriticalNotification(StatusBarNotification statusBarNotification) {
        StatusBarNotification statusBarNotification2 = this.mPrimarySlot;
        if (statusBarNotification2 == null) {
            return displayForSlot(statusBarNotification, ToastSlot.PRIMARY, SlotOverwriteBehavior.CLOSE_EXISTING_IF_OCCUPIED, true);
        }
        if (getToastPriority(statusBarNotification2) == ToastDisplayPriority.NORMAL) {
            return displayForSlot(statusBarNotification, ToastSlot.PRIMARY, SlotOverwriteBehavior.CLOSE_EXISTING_IF_OCCUPIED, true);
        }
        StatusBarNotification statusBarNotification3 = this.mOverflowSlot;
        if (statusBarNotification3 == null) {
            return displayForSlot(statusBarNotification, ToastSlot.OVERFLOW, SlotOverwriteBehavior.CLOSE_EXISTING_IF_OCCUPIED, true);
        }
        if (getToastPriority(statusBarNotification3).getPriorityNumber() > 2) {
            return displayForSlot(statusBarNotification, ToastSlot.OVERFLOW, SlotOverwriteBehavior.CLOSE_EXISTING_IF_OCCUPIED, true);
        }
        ConcurrentLinkedQueue<StatusBarNotification> concurrentLinkedQueue = this.mCriticalNotifQueue.get();
        if (concurrentLinkedQueue == null) {
            Log.e(TAG, "Critical notif queue returned null incorrectly. Ending early");
            return ToastDecision.ERROR.withDetail("Critical notif queue returned null incorrectly. Ending early");
        }
        concurrentLinkedQueue.add(statusBarNotification);
        return ToastDecision.QUEUED.withDetail("Critical notif was queued");
    }

    public Pair<ToastDecision, String> handleNormalNotification(StatusBarNotification statusBarNotification) {
        boolean z = this.mPrimarySlot != null;
        boolean z2 = this.mOverflowSlot != null;
        if (!z && !z2) {
            return displayForSlot(statusBarNotification, ToastSlot.PRIMARY, SlotOverwriteBehavior.CLOSE_EXISTING_IF_OCCUPIED, true);
        }
        ConcurrentLinkedQueue<StatusBarNotification> concurrentLinkedQueue = this.mNormalNotifQueue.get();
        if (concurrentLinkedQueue == null) {
            Log.e(TAG, "Critical notif queue returned null incorrectly. Ending early");
            return ToastDecision.ERROR.withDetail("Critical notif queue returned null incorrectly. Ending early");
        }
        concurrentLinkedQueue.add(statusBarNotification);
        return ToastDecision.QUEUED.withDetail("Normal notif was queued");
    }

    private synchronized void display(final StatusBarNotification statusBarNotification, final boolean z) {
        if (this.mToastDisplayer != null) {
            this.mToastDisplayer.showNotification(statusBarNotification, new Runnable() { // from class: com.oculus.panelapp.anytimeui.toast.-$$Lambda$ToastController$upkkgZHbOdQZ7ZrcRyG4_fP4XnM
                @Override // java.lang.Runnable
                public final void run() throws PackageManager.NameNotFoundException {
                    this.f$0.lambda$display$12$ToastController(statusBarNotification, z);
                }
            });
            logNotificationEvent(statusBarNotification);
        }
    }

    public /* synthetic */ void lambda$display$12$ToastController(final StatusBarNotification statusBarNotification, final boolean z) throws PackageManager.NameNotFoundException {
        NotificationSoundManager notificationSoundManager = this.mNotificationSoundManager;
        if (notificationSoundManager != null) {
            notificationSoundManager.playNotificationSoundIfEligibleAndThen(statusBarNotification, new OnNotificationSoundReadyStep() { // from class: com.oculus.panelapp.anytimeui.toast.-$$Lambda$ToastController$wYAPwaH7aj2TSnP1IuksXZF7lkg
                @Override // com.oculus.panelapp.anytimeui.toast.OnNotificationSoundReadyStep
                public final void onNotificationSoundReadyStep() {
                    this.f$0.lambda$display$11$ToastController(z, statusBarNotification);
                }
            });
        }
    }

    public /* synthetic */ void lambda$display$11$ToastController(boolean z, StatusBarNotification statusBarNotification) {
        if (z) {
            scheduleToastRemoval(statusBarNotification);
        }
        logNotificationEvent(statusBarNotification);
    }

    private void clearQueues() {
        if (this.mSafetyNotifQueue.get() != null) {
            this.mSafetyNotifQueue.get().clear();
        }
        if (this.mCriticalNotifQueue.get() != null) {
            this.mCriticalNotifQueue.get().clear();
        }
        if (this.mNormalNotifQueue.get() != null) {
            this.mNormalNotifQueue.get().clear();
        }
    }

    private void clearRemovalRunnables() {
        this.mScheduledRemovals.values().forEach(new Consumer() { // from class: com.oculus.panelapp.anytimeui.toast.-$$Lambda$ToastController$EaTz3N0UMSCoIbISEaPuUtgTFkI
            @Override // java.util.function.Consumer
            public final void accept(Object obj) {
                this.f$0.lambda$clearRemovalRunnables$13$ToastController((ToastController.ScheduledNotification) obj);
            }
        });
        this.mScheduledRemovals.clear();
    }

    public /* synthetic */ void lambda$clearRemovalRunnables$13$ToastController(ScheduledNotification scheduledNotification) {
        this.mHandler.removeCallbacks(scheduledNotification.mRunnable);
    }

    private ToastDisplayPriority getToastPriority(StatusBarNotification statusBarNotification) {
        return ToastDisplayPriority.fromSbn(statusBarNotification);
    }

    private Pair<ToastDecision, String> isNotificationValid(StatusBarNotification statusBarNotification) {
        if (statusBarNotification == null || statusBarNotification.getNotification() == null) {
            Log.e(TAG, "Missing attached status bar notification.");
            Pair<ToastDecision, String> pairWithDetail = ToastDecision.INVALID.withDetail("Passed in notification is null");
            logQueueEvent(statusBarNotification, pairWithDetail);
            return pairWithDetail;
        }
        if (this.mToastDisplayer == null) {
            Log.e(TAG, "Attempting to toast notification after destroy.");
            Pair<ToastDecision, String> pairWithDetail2 = ToastDecision.INVALID.withDetail("ToastDisplayer is null");
            logQueueEvent(statusBarNotification, pairWithDetail2);
            return pairWithDetail2;
        }
        if (!evaluatePassFailPolicies(statusBarNotification)) {
            Pair<ToastDecision, String> pairWithDetail3 = ToastDecision.BLOCKED_BY_POLICY.withDetail("Failed one or more notification policies");
            logQueueEvent(statusBarNotification, pairWithDetail3);
            return pairWithDetail3;
        }
        Pair<ToastDecision, String> pairWithDetail4 = ToastDecision.STAGE_PASSED.withDetail("Notification is valid");
        logQueueEvent(statusBarNotification, pairWithDetail4);
        return pairWithDetail4;
    }

    private void logNotificationEvent(StatusBarNotification statusBarNotification) {
        AnalyticsEvent analyticsEvent = new AnalyticsEvent(EVENT_NAME);
        analyticsEvent.setExtra(CREATION_TIME, Long.valueOf(statusBarNotification.getPostTime()));
        analyticsEvent.setExtra(DISPLAY_TIME, Long.valueOf(System.currentTimeMillis()));
        String key = statusBarNotification.getKey();
        if (key != null) {
            analyticsEvent.setExtra("notification_key", key);
        }
        analyticsEvent.setExtra(HAS_CUSTOM_SOUND, Boolean.valueOf(this.mNotificationSoundManager.hasCustomSound(statusBarNotification)));
        addNotifIdentifiers(statusBarNotification, analyticsEvent);
        this.mUnifiedTelemetryLogger.reportEvent(analyticsEvent, false);
    }

    public void logQueueEventForExternalDrop(String str, @Nullable StatusBarNotification statusBarNotification, Pair<ToastDecision, String> pair) {
        Log.d(TAG, "Dropping notification with key " + str + " for reason " + ((String) pair.second));
        AnalyticsEvent analyticsEvent = new AnalyticsEvent(QUEUE_EVENT_NAME);
        analyticsEvent.setExtra("notification_key", str);
        analyticsEvent.setExtra(QUEUE_EVENT_EVENT_DETAIL_KEY, ((ToastDecision) pair.first).toString());
        analyticsEvent.setExtra(QUEUE_EVENT_EVENT_RESULT_KEY, (String) pair.second);
        if (statusBarNotification != null) {
            addNotifIdentifiers(statusBarNotification, analyticsEvent);
        }
        this.mUnifiedTelemetryLogger.reportEvent(analyticsEvent, false);
        this.mNotificationDataSetService.updateToastStatus(str, ((ToastDecision) pair.first).toString() + ": " + ((String) pair.second), pair.first == ToastDecision.BLOCKED_BY_POLICY);
    }

    private void logQueueEvent(StatusBarNotification statusBarNotification, Pair<ToastDecision, String> pair) {
        String key = statusBarNotification.getKey();
        AnalyticsEvent analyticsEvent = new AnalyticsEvent(QUEUE_EVENT_NAME);
        if (key != null) {
            analyticsEvent.setExtra("notification_key", key);
        }
        analyticsEvent.setExtra(QUEUE_EVENT_EVENT_DETAIL_KEY, ((ToastDecision) pair.first).toString());
        if (pair.second != null) {
            analyticsEvent.setExtra(QUEUE_EVENT_EVENT_RESULT_KEY, (String) pair.second);
        }
        addNotifIdentifiers(statusBarNotification, analyticsEvent);
        this.mUnifiedTelemetryLogger.reportEvent(analyticsEvent, false);
        if (key != null) {
            this.mNotificationDataSetService.updateToastStatus(key, ((ToastDecision) pair.first).toString() + ": " + ((String) pair.second), pair.first == ToastDecision.TOASTED);
        }
    }

    private AnalyticsEvent addNotifIdentifiers(StatusBarNotification statusBarNotification, AnalyticsEvent analyticsEvent) {
        String notificationType = NotifAttributeChecker.getNotificationType(statusBarNotification);
        if (!TextUtils.isEmpty(notificationType)) {
            analyticsEvent.setExtra("oculus_notification_type", notificationType);
        }
        String notificationFbid = NotifAttributeChecker.getNotificationFbid(statusBarNotification);
        if (!TextUtils.isEmpty(notificationFbid)) {
            analyticsEvent.setExtra("oculus_notification_fbid", notificationFbid);
        }
        String notificationNdid = NotifAttributeChecker.getNotificationNdid(statusBarNotification);
        if (!TextUtils.isEmpty(notificationNdid)) {
            analyticsEvent.setExtra("oculus_notification_ndid", notificationNdid);
        }
        return analyticsEvent;
    }

    private synchronized void scheduleToastRemoval(StatusBarNotification statusBarNotification) {
        final String key = statusBarNotification.getKey();
        if (key == null) {
            return;
        }
        long notificationDisplayDurationMs = NotifAttributeChecker.getNotificationDisplayDurationMs(statusBarNotification, this.mIsShellAutomationEnabled);
        Runnable runnable = new Runnable() { // from class: com.oculus.panelapp.anytimeui.toast.-$$Lambda$ToastController$nwoluCb8RYb49AyIPwQcFMAQPZ4
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.lambda$scheduleToastRemoval$14$ToastController(key);
            }
        };
        ScheduledNotification scheduledNotification = this.mScheduledRemovals.get(key);
        if (scheduledNotification != null) {
            this.mHandler.removeCallbacks(scheduledNotification.mRunnable);
        }
        this.mScheduledRemovals.put(key, new ScheduledNotification(statusBarNotification, Long.valueOf(System.currentTimeMillis()), runnable));
        this.mHandler.postDelayed(runnable, notificationDisplayDurationMs);
    }

    private void governNotification(StatusBarNotification statusBarNotification, boolean z) {
        OculusRemoteNotificationExtender oculusRemoteNotificationExtender = new OculusRemoteNotificationExtender(statusBarNotification.getNotification());
        governDuration(oculusRemoteNotificationExtender, statusBarNotification, z);
        governSoundLoop(oculusRemoteNotificationExtender, statusBarNotification);
    }

    private void governDuration(OculusRemoteNotificationExtender oculusRemoteNotificationExtender, StatusBarNotification statusBarNotification, boolean z) {
        NotificationsDisplayDuration displayDuration = oculusRemoteNotificationExtender.getDisplayDuration();
        String type = oculusRemoteNotificationExtender.getType();
        if (NotifAttributeChecker.isValidDuration(displayDuration, type, z)) {
            return;
        }
        Bundle bundle = statusBarNotification.getNotification().extras;
        if (bundle == null || bundle.isEmpty()) {
            Log.e(TAG, "Notification extras return null unexpectedly");
            return;
        }
        bundle.putString("aui_notif_duration", NotificationsDisplayDuration.DEFAULT.name());
        ToastEvent.ToastSubEventTypes toastSubEventTypes = ToastEvent.ToastSubEventTypes.MODIFIED;
        Locale locale = Locale.US;
        Object[] objArr = new Object[2];
        objArr[0] = displayDuration != null ? displayDuration.name() : "";
        objArr[1] = NotificationsDisplayDuration.DEFAULT.name();
        logToastEvent(toastSubEventTypes, String.format(locale, "Notification duration reset from %s to %s", objArr), statusBarNotification);
        if (displayDuration != null) {
            Log.e(TAG, String.format(Locale.ROOT, "This notification (%s) is using duration (%s) which is not allowed. Please explicitly allowlist it in NotifAttributeChecker if you think this type is eligible for this duration. Otherwise, we are resetting its display duration to be: %s", type, displayDuration.name(), NotificationsDisplayDuration.DEFAULT.name()));
        }
    }

    private void governSoundLoop(OculusRemoteNotificationExtender oculusRemoteNotificationExtender, StatusBarNotification statusBarNotification) {
        NotificationsSoundLoop soundLoop = oculusRemoteNotificationExtender.getSoundLoop();
        String type = oculusRemoteNotificationExtender.getType();
        if (NotifAttributeChecker.isValidSoundLoop(soundLoop, type)) {
            return;
        }
        Bundle bundle = statusBarNotification.getNotification().extras;
        if (bundle == null || bundle.isEmpty()) {
            Log.e(TAG, "Notification extras return null unexpectedly");
            return;
        }
        Bundle bundle2 = bundle.getBundle(VRNotificationExtender.EXTRA_VR_BUNDLE_EXTENSION);
        if (bundle2 == null) {
            return;
        }
        bundle2.putString("sound_loop", NotificationsSoundLoop.DEFAULT.name());
        ToastEvent.ToastSubEventTypes toastSubEventTypes = ToastEvent.ToastSubEventTypes.MODIFIED;
        Locale locale = Locale.US;
        Object[] objArr = new Object[2];
        objArr[0] = soundLoop != null ? soundLoop.name() : "";
        objArr[1] = NotificationsSoundLoop.DEFAULT.name();
        logToastEvent(toastSubEventTypes, String.format(locale, "Notification sound loop reset from %s to %s", objArr), statusBarNotification);
        if (soundLoop != null) {
            Log.e(TAG, String.format(Locale.ROOT, "This notification (%s) is using sound loop (%s) which is not allowed. Please explicitly allowlist it in NotifAttributeChecker if you think this type is eligible for this # of sound loops. Otherwise, we are resetting its sound looping to be: %s", type, soundLoop.name(), NotificationsSoundLoop.DEFAULT.name()));
        }
    }

    @SuppressLint({"KotlinPropertyAccess"})
    public enum ToastDecision {
        BLOCKED_BY_POLICY,
        INVALID,
        ERROR,
        QUEUED,
        STAGE_PASSED,
        TOASTED;


        @Nullable
        private Boolean mWasOccupied = null;

        @Nullable
        private ToastSlot mSlotToOccupy = null;

        @Nullable
        private SlotOverwriteBehavior mSlotOverwriteBehavior = null;

        ToastDecision() {
        }

        public ToastDecision setWasOccupied(Boolean bool) {
            this.mWasOccupied = bool;
            return this;
        }

        @Nullable
        public Boolean wasOccupied() {
            return this.mWasOccupied;
        }

        @Nullable
        public ToastSlot getSlotToOccupy() {
            return this.mSlotToOccupy;
        }

        public ToastDecision setSlotToOccupy(@Nullable ToastSlot toastSlot) {
            this.mSlotToOccupy = toastSlot;
            return this;
        }

        public ToastDecision setSlotOverwriteBehavior(@Nullable SlotOverwriteBehavior slotOverwriteBehavior) {
            this.mSlotOverwriteBehavior = slotOverwriteBehavior;
            return this;
        }

        @Nullable
        public SlotOverwriteBehavior getSlotOverwriteBehavior() {
            return this.mSlotOverwriteBehavior;
        }

        public Pair<ToastDecision, String> withDetail(@Nullable String str) {
            return new Pair<>(this, str);
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    static class ScheduledNotification {
        private Long mDisplayedAt;
        private final Runnable mRunnable;
        private final StatusBarNotification mStatusBarNotification;

        public ScheduledNotification(StatusBarNotification statusBarNotification, Long l, Runnable runnable) {
            this.mStatusBarNotification = statusBarNotification;
            this.mDisplayedAt = l;
            this.mRunnable = runnable;
        }
    }
}
