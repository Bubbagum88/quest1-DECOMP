package com.oculus.panelapp.anytimeui.tablet.notifications;

import android.content.Context;
import android.service.notification.StatusBarNotification;
import android.util.Log;
import androidx.lifecycle.LiveData;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.notifications.NotificationDataSetListener;
import com.oculus.notifications.NotificationDataSetService;
import com.oculus.notifications.NotificationSeenState;
import com.oculus.notifications.NotificationSeenStateTracker;
import com.oculus.notifications.NotificationUtil;
import com.oculus.notifications.NotificationsFeedLoggingHelper;
import com.oculus.os.PreferencesManager;
import com.oculus.panelapp.anytimeui.AnytimeUIAndroidPanelApp;
import com.oculus.vrnotifications.notifattributes.NotifAttributeChecker;
import java.util.ArrayList;
import java.util.HashSet;
import java.util.List;
import java.util.concurrent.Executor;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class NotificationsBadgeLiveData extends LiveData<NotificationsBadgeData> {
    private static final String TAG = "NotificationsBadgeLiveData";
    private final Executor mBgExecutor;
    private final Context mContext;
    private final HashSet<String> mMessengerNotifKeys = new HashSet<>();
    private final HashSet<String> mRetainedNotificationKeys = new HashSet<>();
    private final List<String> mOldNotificationsList = new ArrayList();
    private final PreferencesManager mPreferencesManager = new PreferencesManager();
    private final NotificationDataSetListener mListener = new AnonymousClass1();
    private final NotificationDataSetService mService = NotificationDataSetService.getInstance();

    /* renamed from: com.oculus.panelapp.anytimeui.tablet.notifications.NotificationsBadgeLiveData$1, reason: invalid class name */
    class AnonymousClass1 implements NotificationDataSetListener {
        AnonymousClass1() {
        }

        public /* synthetic */ void lambda$onDataSetChanged$0$NotificationsBadgeLiveData$1() {
            NotificationsBadgeLiveData.this.lambda$onActive$0$NotificationsBadgeLiveData();
        }

        @Override // com.oculus.notifications.NotificationDataSetListener
        public void onDataSetChanged() {
            NotificationsBadgeLiveData.this.mBgExecutor.execute(new Runnable() { // from class: com.oculus.panelapp.anytimeui.tablet.notifications.-$$Lambda$NotificationsBadgeLiveData$1$dSrSbn1vKANs000KKCK4oPXcRvc
                @Override // java.lang.Runnable
                public final void run() {
                    this.f$0.lambda$onDataSetChanged$0$NotificationsBadgeLiveData$1();
                }
            });
        }
    }

    public NotificationsBadgeLiveData(AnytimeUIAndroidPanelApp anytimeUIAndroidPanelApp) {
        this.mContext = anytimeUIAndroidPanelApp.getContext();
        this.mBgExecutor = anytimeUIAndroidPanelApp.getBgThreadExecutor();
        this.mService.connectToProvider(this.mContext);
        setValue(new NotificationsBadgeData(0, 0, 0, 0L));
        Log.d(TAG, "Initialized NotificationsBadgeLiveData");
    }

    public synchronized void resetMessenger() {
        setValue(new NotificationsBadgeData(getValue() == null ? 0 : getValue().getNotifsCount(), 0, 0, getValue() == null ? 0L : getValue().getLatestPostTime()));
    }

    public synchronized void resetNotifsCount() {
        setValue(new NotificationsBadgeData(0, getValue() == null ? 0 : getValue().getOCChatsCount(), getValue() == null ? 0 : getValue().getFBMessengerCount(), getValue() == null ? 0L : getValue().getLatestPostTime()));
    }

    @Override // androidx.lifecycle.LiveData
    protected void onActive() {
        super.onActive();
        this.mService.registerDataSetListener(this.mListener);
        this.mBgExecutor.execute(new Runnable() { // from class: com.oculus.panelapp.anytimeui.tablet.notifications.-$$Lambda$NotificationsBadgeLiveData$wsMngYg-vCWXCtHX8k3rlI6T408
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.lambda$onActive$0$NotificationsBadgeLiveData();
            }
        });
    }

    @Override // androidx.lifecycle.LiveData
    protected void onInactive() {
        this.mService.unregisterDataSetListener(this.mListener);
        super.onInactive();
    }

    /* JADX INFO: Access modifiers changed from: private */
    /* JADX WARN: Removed duplicated region for block: B:46:0x0112 A[Catch: all -> 0x0135, TryCatch #0 {, blocks: (B:3:0x0001, B:5:0x0012, B:7:0x001f, B:8:0x003d, B:10:0x0043, B:12:0x0051, B:14:0x005a, B:18:0x0072, B:20:0x0078, B:21:0x007b, B:23:0x0081, B:25:0x008e, B:27:0x0096, B:24:0x0089, B:15:0x0062, B:17:0x006b, B:28:0x009b, B:33:0x00cd, B:34:0x00d7, B:39:0x00f8, B:46:0x0112, B:52:0x012a, B:48:0x0118, B:50:0x011e, B:41:0x00fe, B:43:0x0104), top: B:60:0x0001 }] */
    /* JADX WARN: Removed duplicated region for block: B:48:0x0118 A[Catch: all -> 0x0135, TryCatch #0 {, blocks: (B:3:0x0001, B:5:0x0012, B:7:0x001f, B:8:0x003d, B:10:0x0043, B:12:0x0051, B:14:0x005a, B:18:0x0072, B:20:0x0078, B:21:0x007b, B:23:0x0081, B:25:0x008e, B:27:0x0096, B:24:0x0089, B:15:0x0062, B:17:0x006b, B:28:0x009b, B:33:0x00cd, B:34:0x00d7, B:39:0x00f8, B:46:0x0112, B:52:0x012a, B:48:0x0118, B:50:0x011e, B:41:0x00fe, B:43:0x0104), top: B:60:0x0001 }] */
    /* renamed from: pullAndCheckNotifs, reason: merged with bridge method [inline-methods] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public synchronized void lambda$onActive$0$NotificationsBadgeLiveData() {
        /*
            Method dump skipped, instructions count: 314
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.anytimeui.tablet.notifications.NotificationsBadgeLiveData.lambda$onActive$0$NotificationsBadgeLiveData():void");
    }

    private boolean shouldCountMessagingNotif(StatusBarNotification statusBarNotification, String str) {
        return str.equals(NotifAttributeChecker.getNotificationType(statusBarNotification)) && !this.mMessengerNotifKeys.contains(statusBarNotification.getKey());
    }

    private boolean shouldCountPersistedNotif(StatusBarNotification statusBarNotification) {
        boolean z = !NotifAttributeChecker.isFBMessengerNotification(statusBarNotification);
        boolean zIsPersistedNotification = NotifAttributeChecker.isPersistedNotification(statusBarNotification, NotificationUtil.isPersistByDefaultEnabled(this.mPreferencesManager));
        boolean z2 = NotificationsFeedLoggingHelper.getSeenStateFromSbn(statusBarNotification).equals(NotificationSeenState.UNSEEN_AND_UNREAD) || NotificationsFeedLoggingHelper.getSeenStateFromSbn(statusBarNotification) == null;
        NotificationSeenState seenState = NotificationSeenStateTracker.getSeenState(statusBarNotification.getKey());
        return z && zIsPersistedNotification && z2 && (seenState == null || seenState.equals(NotificationSeenState.UNSEEN_AND_UNREAD));
    }

    private void setPreviousNotificationsList(List<String> list) {
        this.mOldNotificationsList.clear();
        this.mOldNotificationsList.addAll(list);
    }
}
