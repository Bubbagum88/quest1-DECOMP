package com.oculus.vrshell.notifications;

import android.app.Notification;
import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.content.res.Resources;
import android.hardware.display.DisplayManager;
import android.os.Bundle;
import android.os.Process;
import android.os.UserHandle;
import android.service.notification.NotificationListenerService;
import android.service.notification.StatusBarNotification;
import android.text.TextUtils;
import android.util.Log;
import android.util.Pair;
import android.view.Display;
import com.facebook.infer.annotation.Assertions;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.packageutils.PackageHelpers;
import com.oculus.module.notifications.R;
import com.oculus.os.ActivityManagerUtils;
import com.oculus.os.PreferencesManager;
import com.oculus.os.UnifiedTelemetryLogger;
import com.oculus.vrnotifications.extender.VRNotificationExtender;
import com.oculus.vrshell.notifications.VrNotificationListenerService;
import java.lang.reflect.InvocationTargetException;
import java.lang.reflect.Method;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Collections;
import java.util.Comparator;
import java.util.HashMap;
import java.util.HashSet;
import java.util.List;
import java.util.Locale;
import java.util.Map;
import java.util.Set;
import java.util.function.Consumer;
import java.util.function.Function;
import java.util.stream.Collectors;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class VrNotificationListenerService extends NotificationListenerService {
    private static VrNotificationListenerService sInstance;
    private final ActivityManagerUtils mActivityManagerUtils;
    private final Context mContext;
    private final UnifiedTelemetryLogger mLogger;
    private final PreferencesManager mPreferencesManager;
    public final VrNotificationAnalytics mVrNotificationAnalytics;
    private static final String TAG = LoggingUtil.tag(VrNotificationListenerService.class);
    private static final List<String> NOTIF_CHANGE_INTENT_BROADCAST_PACKAGE_ALLOWLIST = Arrays.asList("com.oculus.systemux", "com.oculus.socialplatform");
    private final Set<String> mHighPriorityNotifications = new HashSet();
    private final Set<String> mOverrideToastSuppressionNotifications = new HashSet();
    public final VrNotificationCache mVrNotificationCache = new VrNotificationCache();
    private boolean mRegistered = false;
    private boolean mListenerConnected = false;

    private VrNotificationListenerService(Context context) {
        Log.i(TAG, "VrNotificationListenerService created!");
        this.mContext = context;
        System.loadLibrary("vrshell_notifications");
        this.mVrNotificationAnalytics = new VrNotificationAnalytics(context);
        this.mPreferencesManager = new PreferencesManager();
        this.mActivityManagerUtils = new ActivityManagerUtils();
        this.mLogger = UnifiedTelemetryLogger.getInstance(this.mContext);
        Resources resources = this.mContext.getResources();
        this.mHighPriorityNotifications.addAll(Arrays.asList(resources.getStringArray(R.array.high_priority_notifications)));
        this.mOverrideToastSuppressionNotifications.addAll(Arrays.asList(resources.getStringArray(R.array.override_toast_suppression_notifications)));
    }

    public static VrNotificationListenerService getInstance(Context context) {
        if (sInstance == null) {
            sInstance = new VrNotificationListenerService(context);
        }
        return sInstance;
    }

    public final void registerAsSystemServiceUsingReflection() throws IllegalAccessException, NoSuchMethodException, SecurityException, IllegalArgumentException, InvocationTargetException {
        if (this.mRegistered) {
            return;
        }
        this.mRegistered = true;
        Method method = null;
        try {
            method = Class.forName("android.service.notification.NotificationListenerService").getMethod("registerAsSystemService", Context.class, ComponentName.class, Integer.TYPE);
        } catch (ClassNotFoundException e) {
            Log.e(TAG, "Could not find NotificationListenerService via reflection", e);
        } catch (NoSuchMethodException e2) {
            Log.e(TAG, "Could not find registerAsSystemService via reflection", e2);
        }
        if (method != null) {
            try {
                method.invoke(this, this.mContext, new ComponentName(this.mContext.getPackageName(), (String) Assertions.assertNotNull(getClass().getCanonicalName())), Integer.valueOf(ActivityManagerUtils.getUserIdFromHandle(Process.myUserHandle())));
            } catch (IllegalAccessException e3) {
                Log.e(TAG, "Failed to register as a system service:  ", e3);
            } catch (InvocationTargetException e4) {
                Log.e(TAG, "Do not have permission to register:  ", e4);
            }
        }
    }

    private List<VrNotificationCache.NotificationCacheEntry> getSortedNotificationEntries(final boolean z) {
        List<VrNotificationCache.NotificationCacheEntry> allNotificationEntries = this.mVrNotificationCache.getAllNotificationEntries();
        Collections.sort(allNotificationEntries, new Comparator<VrNotificationCache.NotificationCacheEntry>() { // from class: com.oculus.vrshell.notifications.VrNotificationListenerService.1
            @Override // java.util.Comparator
            public final /* bridge */ /* synthetic */ int compare(VrNotificationCache.NotificationCacheEntry notificationCacheEntry, VrNotificationCache.NotificationCacheEntry notificationCacheEntry2) {
                int i = (VrNotificationHelper.getTimeOfPostMs(notificationCacheEntry.mNotification) > VrNotificationHelper.getTimeOfPostMs(notificationCacheEntry2.mNotification) ? 1 : (VrNotificationHelper.getTimeOfPostMs(notificationCacheEntry.mNotification) == VrNotificationHelper.getTimeOfPostMs(notificationCacheEntry2.mNotification) ? 0 : -1));
                return z ? -i : i;
            }
        });
        return allNotificationEntries;
    }

    public final String dumpState() {
        StringBuffer stringBuffer = new StringBuffer();
        List<VrNotificationCache.NotificationCacheEntry> sortedNotificationEntries = getSortedNotificationEntries(false);
        stringBuffer.append("Notifications Count: " + sortedNotificationEntries.size() + "\n");
        for (VrNotificationCache.NotificationCacheEntry notificationCacheEntry : sortedNotificationEntries) {
            stringBuffer.append(String.format(Locale.ROOT, " - key: %s - toast policy: %s - is active toast: %b, ndid: %s\n", notificationCacheEntry.mNotification.getKey(), notificationCacheEntry.mToastBlockedReason.toString(), Boolean.valueOf(notificationCacheEntry.mIsActiveToast), ((Bundle) Assertions.assertNotNull(notificationCacheEntry.mNotification.getNotification().extras)).getString("oculus_notification_ndid")));
            for (VrNotificationCache.StatusEntry statusEntry : notificationCacheEntry.mStatusEntries) {
                stringBuffer.append(String.format(Locale.ROOT, "   - status: %s - wasToastedOrCleared: %b\n", statusEntry.mStatusDetails, Boolean.valueOf(statusEntry.mWasToastedOrCleared)));
            }
        }
        return stringBuffer.toString();
    }

    @Override // android.service.notification.NotificationListenerService
    public final void onNotificationRemoved(StatusBarNotification statusBarNotification) {
        Log.i(TAG, "onNotificationRemoved() - " + formatNotificationForLogging(statusBarNotification));
        VrNotificationCache.NotificationCacheEntry notificationCacheEntryRemove = this.mVrNotificationCache.remove(statusBarNotification);
        if (notificationCacheEntryRemove != null) {
            boolean z = !notificationCacheEntryRemove.mToastBlockedReason.isBlocked();
            VrNotificationCache.StatusEntry statusEntry = notificationCacheEntryRemove.mStatusEntries.size() > 0 ? notificationCacheEntryRemove.mStatusEntries.get(notificationCacheEntryRemove.mStatusEntries.size() - 1) : null;
            VrNotificationAnalytics vrNotificationAnalytics = this.mVrNotificationAnalytics;
            boolean z2 = notificationCacheEntryRemove.mIsActiveToast;
            String str = statusEntry != null ? statusEntry.mStatusDetails : "";
            Log.d("VrNotificationAnalytics", "logNotificationRemoved(" + VrNotificationHelper.getNotificationAnalyticsType(statusBarNotification) + ")");
            VrNotificationAnalyticsEvent vrNotificationAnalyticsEvent = new VrNotificationAnalyticsEvent("oculus_hmd_notification_removed", statusBarNotification);
            vrNotificationAnalyticsEvent.setExtra("vrshell_in_foreground", Boolean.valueOf(PackageHelpers.isShellApp(vrNotificationAnalytics.getForegroundPackageName())));
            vrNotificationAnalyticsEvent.setExtra("notification_is_toast", Boolean.valueOf(z));
            vrNotificationAnalyticsEvent.setExtra("is_active_toast", Boolean.valueOf(z2));
            vrNotificationAnalyticsEvent.setExtra("last_status_update", str);
            vrNotificationAnalytics.mUnifiedTelemetryLogger.reportEvent(vrNotificationAnalyticsEvent, false);
            updateNotificationListVersion();
            if (!z || isNotificationBlockedByMultiUser(statusBarNotification)) {
                return;
            }
            VrNotificationToastGenerator.dismissNotificationToast(statusBarNotification, this.mContext);
        }
    }

    private static String formatNotificationForLogging(StatusBarNotification statusBarNotification) {
        return "key = " + statusBarNotification.getKey() + ", type = " + VrNotificationHelper.getNotificationAnalyticsType(statusBarNotification);
    }

    private static boolean isCurrentUserForeground() {
        return ActivityManagerUtils.getCurrentUser().equals(Process.myUserHandle());
    }

    private boolean isNotificationBlockedByMultiUser(StatusBarNotification statusBarNotification) {
        return (isForCurrentUser(statusBarNotification) && isCurrentUserForeground()) ? false : true;
    }

    private static boolean isScreenOn(Context context) {
        boolean z = false;
        for (Display display : (Display[]) Assertions.assertNotNull(((DisplayManager) Assertions.assertNotNull(context.getSystemService("display"))).getDisplays())) {
            if (display.getState() != 1) {
                z = true;
            }
        }
        return z;
    }

    private void updateNotificationListVersion() {
        NOTIF_CHANGE_INTENT_BROADCAST_PACKAGE_ALLOWLIST.forEach(new Consumer() { // from class: com.oculus.vrshell.notifications.-$$Lambda$VrNotificationListenerService$vC7s0yP8jyXTsiCczTex4SVmbJM
            @Override // java.util.function.Consumer
            public final void accept(Object obj) {
                this.f$0.lambda$updateNotificationListVersion$2$VrNotificationListenerService((String) obj);
            }
        });
    }

    public /* synthetic */ void lambda$updateNotificationListVersion$2$VrNotificationListenerService(String str) {
        Intent intent = new Intent("com.oculus.intent.action.NOTIF_CHANGE");
        intent.setPackage(str);
        this.mContext.sendBroadcast(intent);
    }

    @Override // android.service.notification.NotificationListenerService
    public final void onListenerConnected() {
        super.onListenerConnected();
        Log.i(TAG, "onListenerConnected()");
        this.mListenerConnected = true;
        try {
            this.mVrNotificationCache.init(getActiveNotifications());
        } catch (SecurityException e) {
            Log.e(TAG, "Failed to get a list of active notifications", e);
        }
    }

    @Override // android.service.notification.NotificationListenerService
    public final void onListenerDisconnected() {
        Log.i(TAG, "onListenerDisconnected()");
        super.onListenerDisconnected();
        this.mListenerConnected = false;
    }

    static boolean isForCurrentUser(StatusBarNotification statusBarNotification) {
        return ((UserHandle) Assertions.assertNotNull(statusBarNotification.getUser())).equals(Process.myUserHandle());
    }

    private boolean isHighPriorityNotification(StatusBarNotification statusBarNotification) {
        return checkFilter(this.mHighPriorityNotifications, statusBarNotification);
    }

    private boolean isOverrideToastSuppressionNotification(StatusBarNotification statusBarNotification) {
        return checkFilter(this.mOverrideToastSuppressionNotifications, statusBarNotification);
    }

    private static boolean checkFilter(Set<String> set, StatusBarNotification statusBarNotification) {
        String packageName = statusBarNotification.getPackageName();
        String tag = statusBarNotification.getTag();
        return set.contains(packageName) || set.contains(String.format("%s|%s", packageName, tag)) || set.contains(String.format("%s|%s|%d", packageName, tag, Integer.valueOf(statusBarNotification.getId())));
    }

    public class VrNotificationCache {
        private final Map<String, NotificationCacheEntry> mNotifications = new HashMap();
        private final Set<String> mNetworkDeliveryIds = new HashSet();

        VrNotificationCache() {
        }

        class StatusEntry {
            public final String mStatusDetails;
            public final boolean mWasToastedOrCleared;

            public StatusEntry(String str, boolean z) {
                this.mStatusDetails = str;
                this.mWasToastedOrCleared = z;
            }
        }

        class NotificationCacheEntry {
            public boolean mIsActiveToast;
            public final StatusBarNotification mNotification;
            public final List<StatusEntry> mStatusEntries = new ArrayList();
            public final ToastBlockedReason mToastBlockedReason;

            NotificationCacheEntry(StatusBarNotification statusBarNotification, ToastBlockedReason toastBlockedReason) {
                this.mNotification = statusBarNotification;
                this.mToastBlockedReason = toastBlockedReason;
                this.mIsActiveToast = !this.mToastBlockedReason.isBlocked();
            }
        }

        public final synchronized void init(StatusBarNotification[] statusBarNotificationArr) {
            if (statusBarNotificationArr != null) {
                this.mNotifications.clear();
                for (StatusBarNotification statusBarNotification : statusBarNotificationArr) {
                    add(statusBarNotification, ToastBlockedReason.BLOCKED_BY_PREEXISTING);
                }
            }
        }

        /* JADX WARN: Removed duplicated region for block: B:10:0x0024  */
        /*
            Code decompiled incorrectly, please refer to instructions dump.
            To view partially-correct add '--show-bad-code' argument
        */
        public final synchronized boolean hasNetworkNotification(android.service.notification.StatusBarNotification r2) {
            /*
                r1 = this;
                monitor-enter(r1)
                android.app.Notification r2 = r2.getNotification()     // Catch: java.lang.Throwable -> L26
                android.os.Bundle r2 = r2.extras     // Catch: java.lang.Throwable -> L26
                java.lang.Object r2 = com.facebook.infer.annotation.Assertions.assertNotNull(r2)     // Catch: java.lang.Throwable -> L26
                android.os.Bundle r2 = (android.os.Bundle) r2     // Catch: java.lang.Throwable -> L26
                java.lang.String r0 = "oculus_notification_ndid"
                java.lang.String r2 = r2.getString(r0)     // Catch: java.lang.Throwable -> L26
                boolean r0 = android.text.TextUtils.isEmpty(r2)     // Catch: java.lang.Throwable -> L26
                if (r0 != 0) goto L24
                java.util.Set<java.lang.String> r0 = r1.mNetworkDeliveryIds     // Catch: java.lang.Throwable -> L26
                boolean r2 = r0.contains(r2)     // Catch: java.lang.Throwable -> L26
                if (r2 == 0) goto L24
                r2 = 1
            L22:
                monitor-exit(r1)
                return r2
            L24:
                r2 = 0
                goto L22
            L26:
                r2 = move-exception
                monitor-exit(r1)
                goto L2a
            L29:
                throw r2
            L2a:
                goto L29
            */
            throw new UnsupportedOperationException("Method not decompiled: com.oculus.vrshell.notifications.VrNotificationListenerService.VrNotificationCache.hasNetworkNotification(android.service.notification.StatusBarNotification):boolean");
        }

        public final synchronized boolean updateToastStatus(String str, String str2, boolean z) {
            NotificationCacheEntry notificationCacheEntry = this.mNotifications.get(str);
            if (notificationCacheEntry == null) {
                return false;
            }
            notificationCacheEntry.mStatusEntries.add(new StatusEntry(str2, z));
            if (notificationCacheEntry.mIsActiveToast) {
                notificationCacheEntry.mIsActiveToast = z ? false : true;
            }
            return notificationCacheEntry.mIsActiveToast;
        }

        public final synchronized NotificationCacheEntry remove(StatusBarNotification statusBarNotification) {
            return this.mNotifications.remove(statusBarNotification.getKey());
        }

        public final synchronized boolean hasNotification(String str) {
            return this.mNotifications.containsKey(str);
        }

        public final synchronized StatusBarNotification getNotification(String str) {
            NotificationCacheEntry notificationCacheEntry = this.mNotifications.get(str);
            if (notificationCacheEntry == null) {
                return null;
            }
            return notificationCacheEntry.mNotification;
        }

        public final synchronized List<NotificationCacheEntry> getAllNotificationEntries() {
            return (List) this.mNotifications.values().stream().collect(Collectors.toList());
        }

        public final synchronized void add(StatusBarNotification statusBarNotification, ToastBlockedReason toastBlockedReason) {
            if (VrNotificationListenerService.isForCurrentUser(statusBarNotification)) {
                this.mNotifications.put(statusBarNotification.getKey(), new NotificationCacheEntry(statusBarNotification, toastBlockedReason));
                String string = ((Bundle) Assertions.assertNotNull(statusBarNotification.getNotification().extras)).getString("oculus_notification_ndid");
                if (!TextUtils.isEmpty(string)) {
                    this.mNetworkDeliveryIds.add(string);
                }
            }
        }
    }

    public enum ToastBlockedReason {
        BLOCKED_BY_IS_NOT_TOAST(true),
        BLOCKED_BY_LINK(true),
        BLOCKED_BY_MULTIUSER(true),
        BLOCKED_BY_DND(true),
        BLOCKED_BY_IMMERSIVE_DND(true),
        BLOCKED_BY_TOASTS_ARE_SUPPRESSED(true),
        BLOCKED_BY_SCREEN_OFF(true),
        BLOCKED_BY_PREEXISTING(true),
        TOAST_PASSED_BLOCK_CHECKS(false);

        private boolean mIsBlocked;

        ToastBlockedReason(boolean z) {
            this.mIsBlocked = z;
        }

        public final boolean isBlocked() {
            return this.mIsBlocked;
        }

        public final Pair<ToastBlockedReason, String> withDetail(String str) {
            return new Pair<>(this, str);
        }
    }

    public final List<String> getAllNotificationKeys() {
        return (List) ((List) getSortedNotificationEntries(true).stream().map(new Function() { // from class: com.oculus.vrshell.notifications.-$$Lambda$VrNotificationListenerService$J_uXDYie5Kqd3orbjixoFq_yYhI
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((VrNotificationListenerService.VrNotificationCache.NotificationCacheEntry) obj).mNotification;
            }
        }).collect(Collectors.toList())).stream().map(new Function() { // from class: com.oculus.vrshell.notifications.-$$Lambda$VrNotificationListenerService$iEG68esC6-m21N_FuNR9ZgTBYnk
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((StatusBarNotification) obj).getKey();
            }
        }).collect(Collectors.toList());
    }

    @Override // android.service.notification.NotificationListenerService
    public final void onNotificationPosted(StatusBarNotification statusBarNotification) {
        boolean z;
        String string;
        String string2;
        boolean z2;
        Pair<ToastBlockedReason, String> pairShouldBlockToast;
        if (this.mVrNotificationCache.hasNetworkNotification(statusBarNotification)) {
            String key = statusBarNotification.getKey();
            if (!this.mVrNotificationCache.hasNotification(key) && this.mListenerConnected) {
                cancelNotification(key);
            }
            z = true;
        } else {
            z = false;
        }
        if (z) {
            Log.i(TAG, "onNotificationPosted() - removing duplicate - " + formatNotificationForLogging(statusBarNotification));
            return;
        }
        Pair pair = this.mPreferencesManager.getBoolean("persist_notifications_by_default");
        boolean z3 = ((Boolean) pair.first).booleanValue() && ((Boolean) pair.second).booleanValue();
        Bundle bundle = statusBarNotification.getNotification().extras;
        if (bundle != null) {
            string2 = bundle.getString("android.title", "");
            string = bundle.getString("android.text", "");
        } else {
            string = "";
            string2 = string;
        }
        if ((!TextUtils.isEmpty(string2) || !TextUtils.isEmpty(string)) && (statusBarNotification.getTag() == null || !statusBarNotification.getTag().contains("AlertWindowNotification"))) {
            Notification notification = statusBarNotification.getNotification();
            if (notification.extras != null && notification.extras.containsKey("vrshell_aui_persist")) {
                z2 = notification.extras.getBoolean("vrshell_aui_persist");
            } else {
                z2 = new VRNotificationExtender(notification, z3).mWantsFeed;
            }
        } else {
            z2 = false;
        }
        String foregroundApp = this.mActivityManagerUtils.getForegroundApp(this.mContext);
        boolean z4 = statusBarNotification.getNotification().priority > 0 || new VRNotificationExtender(statusBarNotification.getNotification()).mWantsToast;
        Bundle bundle2 = (Bundle) Assertions.assertNotNull(statusBarNotification.getNotification().extras);
        boolean z5 = (TextUtils.isEmpty(bundle2.getString("android.title", "")) && TextUtils.isEmpty(bundle2.getString("android.text", ""))) ? false : true;
        String tag = statusBarNotification.getTag();
        boolean z6 = z4 && z5 && !"recommendation".equals(statusBarNotification.getNotification().category) && !(tag != null && tag.startsWith("ConnectivityNotification:"));
        if (!z6) {
            pairShouldBlockToast = ToastBlockedReason.BLOCKED_BY_IS_NOT_TOAST.withDetail("Blocked by does not contain all markers for a toast notification");
        } else {
            pairShouldBlockToast = shouldBlockToast(statusBarNotification, foregroundApp);
            if (!((ToastBlockedReason) pairShouldBlockToast.first).isBlocked()) {
                VrNotificationToastGenerator.sendNotificationToast(statusBarNotification, this.mContext);
            }
        }
        this.mVrNotificationCache.add(statusBarNotification, (ToastBlockedReason) pairShouldBlockToast.first);
        updateNotificationListVersion();
        VrNotificationAnalytics vrNotificationAnalytics = this.mVrNotificationAnalytics;
        boolean z7 = pairShouldBlockToast.first == ToastBlockedReason.BLOCKED_BY_DND || pairShouldBlockToast.first == ToastBlockedReason.BLOCKED_BY_IMMERSIVE_DND;
        boolean z8 = pairShouldBlockToast.first == ToastBlockedReason.BLOCKED_BY_TOASTS_ARE_SUPPRESSED;
        boolean z9 = pairShouldBlockToast.first == ToastBlockedReason.BLOCKED_BY_LINK;
        boolean z10 = pairShouldBlockToast.first == ToastBlockedReason.BLOCKED_BY_MULTIUSER;
        boolean z11 = pairShouldBlockToast.first == ToastBlockedReason.BLOCKED_BY_SCREEN_OFF;
        Log.d("VrNotificationAnalytics", String.format(Locale.ROOT, "logNotificationPosted: key(%s), type(%s), isToast(%b)", statusBarNotification.getKey(), VrNotificationHelper.getNotificationAnalyticsType(statusBarNotification), Boolean.valueOf(z6)));
        VrNotificationAnalyticsEvent vrNotificationAnalyticsEvent = new VrNotificationAnalyticsEvent("oculus_hmd_notification_received", statusBarNotification);
        vrNotificationAnalyticsEvent.setExtra("notification_is_toast", Boolean.valueOf(z6));
        vrNotificationAnalyticsEvent.setExtra("toasting_blocked_by_dnd", Boolean.valueOf(z7));
        vrNotificationAnalyticsEvent.setExtra("toasting_blocked_by_system", Boolean.valueOf(z8));
        vrNotificationAnalyticsEvent.setExtra("toasting_blocked_by_link", Boolean.valueOf(z9));
        vrNotificationAnalyticsEvent.setExtra("toasting_blocked_by_multi_user", Boolean.valueOf(z10));
        vrNotificationAnalyticsEvent.setExtra("toasting_blocked_by_screen_off", Boolean.valueOf(z11));
        vrNotificationAnalyticsEvent.setExtra("is_persistent", Boolean.valueOf(z2));
        vrNotificationAnalyticsEvent.setExtra("vrshell_in_foreground", Boolean.valueOf(PackageHelpers.isShellApp(vrNotificationAnalytics.getForegroundPackageName())));
        vrNotificationAnalyticsEvent.setExtra("foreground_package_name", foregroundApp);
        Bundle bundle3 = statusBarNotification.getNotification().extras;
        if (bundle3 != null && !bundle3.isEmpty()) {
            String string3 = bundle3.getString("first_party_tracking_id");
            if (!TextUtils.isEmpty(string3)) {
                vrNotificationAnalyticsEvent.setExtra("first_party_tracking_tag", string3);
            }
        }
        vrNotificationAnalytics.mUnifiedTelemetryLogger.reportEvent(vrNotificationAnalyticsEvent, false);
        Log.i(TAG, "onNotificationPosted() - " + formatNotificationForLogging(statusBarNotification) + ", isToast = " + z6 + ", isBlocked with reason = " + ((ToastBlockedReason) pairShouldBlockToast.first).isBlocked() + " " + ((String) pairShouldBlockToast.second));
    }

    /* JADX WARN: Removed duplicated region for block: B:36:0x00af  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private android.util.Pair<com.oculus.vrshell.notifications.VrNotificationListenerService.ToastBlockedReason, java.lang.String> shouldBlockToast(android.service.notification.StatusBarNotification r6, java.lang.String r7) {
        /*
            Method dump skipped, instructions count: 335
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.vrshell.notifications.VrNotificationListenerService.shouldBlockToast(android.service.notification.StatusBarNotification, java.lang.String):android.util.Pair");
    }
}
