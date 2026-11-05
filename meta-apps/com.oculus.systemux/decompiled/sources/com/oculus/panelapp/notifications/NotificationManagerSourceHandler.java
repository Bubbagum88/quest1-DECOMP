package com.oculus.panelapp.notifications;

import android.content.Context;
import android.os.Bundle;
import android.service.notification.StatusBarNotification;
import android.util.Log;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.common.gatekeepers.SystemUXDeviceConfig;
import com.oculus.notifications.NotificationConstants;
import com.oculus.notifications.NotificationDataSetListener;
import com.oculus.notifications.NotificationDataSetService;
import com.oculus.os.PreferencesManager;
import com.oculus.vrnotifications.notifattributes.NotifAttributeChecker;
import com.oculus.vrshell.util.NotificationsActionsUtil;
import java.util.ArrayList;
import java.util.Comparator;
import java.util.List;
import java.util.Map;
import java.util.concurrent.locks.Lock;
import java.util.concurrent.locks.ReadWriteLock;
import java.util.concurrent.locks.ReentrantReadWriteLock;
import java.util.function.Consumer;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class NotificationManagerSourceHandler extends ListenerBasedNotificationSourceHandler<NativeNotification> implements NotificationDataSetListener, INotificationSourceHandler<NativeNotification> {
    private static final int AUTO_GROUP_AT_COUNT = 2;
    private static final int MAX_NOTIFS = 48;
    private static final String TAG = "NotificationManagerSourceHandler";
    private final NotifAutoGroupHelper mAutoGroupHelper;
    private final NotifGroupManager mGroupManager;
    private final boolean mGroupNotifs;
    private final List<NativeNotification> mNativeNotifs;
    private final NotificationDataSetService mNotificationDataSetService;
    private final PreferencesManager mPreferencesManager;
    private final Lock mReadLock;
    private final Comparator<NativeNotification> mTimeSorter;
    private final Lock mWriteLock;
    private final ReadWriteLock rwLock;

    @Override // com.oculus.panelapp.notifications.ListenerBasedNotificationSourceHandler, com.oculus.panelapp.notifications.INotificationSourceHandler
    public /* bridge */ /* synthetic */ boolean acceptsListeners() {
        return super.acceptsListeners();
    }

    @Override // com.oculus.panelapp.notifications.ListenerBasedNotificationSourceHandler
    public /* bridge */ /* synthetic */ void removeWholeListListener(Consumer consumer) {
        super.removeWholeListListener(consumer);
    }

    public NotificationManagerSourceHandler(NotificationsPanelApp notificationsPanelApp) {
        super(notificationsPanelApp);
        this.mPreferencesManager = new PreferencesManager();
        this.mNativeNotifs = new ArrayList();
        this.mTimeSorter = new Comparator() { // from class: com.oculus.panelapp.notifications.-$$Lambda$NotificationManagerSourceHandler$dfB3Cf7SxppNh8IYgXQDGyzMlNk
            @Override // java.util.Comparator
            public final int compare(Object obj, Object obj2) {
                return NotificationManagerSourceHandler.lambda$new$15((NativeNotification) obj, (NativeNotification) obj2);
            }
        };
        this.mAutoGroupHelper = new NotifAutoGroupHelper(2);
        this.mGroupManager = new NotifGroupManager(this.mTimeSorter);
        this.rwLock = new ReentrantReadWriteLock();
        this.mReadLock = this.rwLock.readLock();
        this.mWriteLock = this.rwLock.writeLock();
        this.mNotificationDataSetService = NotificationDataSetService.getInstance();
        this.mNotificationDataSetService.connectToProvider(this.mContext);
        this.mNotificationDataSetService.registerDataSetListener(this);
        this.mGroupNotifs = DeviceConfigHelper.getBoolean(this.mContext, SystemUXDeviceConfig.NOTIFICATIONS_VR_FEED_GROUP);
    }

    @Override // com.oculus.panelapp.notifications.INotificationSourceHandler
    public void initialFetch() {
        this.mBgExecutor.execute(new Runnable() { // from class: com.oculus.panelapp.notifications.-$$Lambda$NotificationManagerSourceHandler$nYm6P5CkFPoF0PLC7xTk62lCpak
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.lambda$initialFetch$2$NotificationManagerSourceHandler();
            }
        });
    }

    public /* synthetic */ void lambda$initialFetch$2$NotificationManagerSourceHandler() {
        this.mWriteLock.lock();
        try {
            this.mNativeNotifs.addAll(getNativeNotifications(this.mContext));
            this.mNativeNotifs.sort(this.mTimeSorter);
            if (this.mGroupNotifs) {
                this.mNativeNotifs.forEach(new Consumer() { // from class: com.oculus.panelapp.notifications.-$$Lambda$NotificationManagerSourceHandler$jJ3XsN8Oxuow2scm6CjhRkT9fsU
                    @Override // java.util.function.Consumer
                    public final void accept(Object obj) {
                        this.f$0.lambda$initialFetch$0$NotificationManagerSourceHandler((NativeNotification) obj);
                    }
                });
                this.mNativeNotifs.forEach(new Consumer() { // from class: com.oculus.panelapp.notifications.-$$Lambda$NotificationManagerSourceHandler$gtHwd5JF6ktVYKlRgfp9hNTmkFs
                    @Override // java.util.function.Consumer
                    public final void accept(Object obj) {
                        this.f$0.lambda$initialFetch$1$NotificationManagerSourceHandler((NativeNotification) obj);
                    }
                });
            }
            this.mWriteLock.unlock();
            if (this.mWholeListListeners.isEmpty()) {
                return;
            }
            notifyWholeList(getCurrentNotifications());
        } catch (Throwable th) {
            this.mWriteLock.unlock();
            throw th;
        }
    }

    public /* synthetic */ void lambda$initialFetch$0$NotificationManagerSourceHandler(NativeNotification nativeNotification) {
        this.mAutoGroupHelper.onNotifAdded(nativeNotification);
    }

    public /* synthetic */ void lambda$initialFetch$1$NotificationManagerSourceHandler(NativeNotification nativeNotification) {
        this.mGroupManager.onNotifAdded(nativeNotification);
    }

    @Override // com.oculus.panelapp.notifications.ListenerBasedNotificationSourceHandler
    public void listenToWholeList(Consumer<List<NativeNotification>> consumer) {
        super.listenToWholeList(consumer);
        if (getCurrentNotifications().size() > 0) {
            consumer.accept(getCurrentNotifications());
        }
    }

    @Override // com.oculus.notifications.NotificationDataSetListener
    public void onDataSetChanged() {
        this.mBgExecutor.execute(new Runnable() { // from class: com.oculus.panelapp.notifications.-$$Lambda$NotificationManagerSourceHandler$PiDEGlJLcRjCYGHTwVSmFVNVYTQ
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.updateNotifsList();
            }
        });
    }

    /* JADX INFO: Access modifiers changed from: private */
    /* JADX WARN: Removed duplicated region for block: B:15:0x00ab A[Catch: all -> 0x015f, TRY_LEAVE, TryCatch #4 {, blocks: (B:3:0x0001, B:5:0x001c, B:7:0x008b, B:9:0x0098, B:11:0x009f, B:12:0x00a4, B:13:0x00a5, B:15:0x00ab, B:20:0x00c8, B:22:0x00cf, B:23:0x00d4, B:24:0x00d5, B:26:0x00db, B:31:0x0113, B:33:0x011a, B:34:0x011f, B:35:0x0120, B:37:0x0124, B:38:0x0146, B:42:0x0159, B:43:0x015e, B:4:0x0012, B:27:0x00e0, B:29:0x00e4, B:30:0x00ec, B:16:0x00b7, B:18:0x00bb, B:19:0x00c3, B:8:0x0090), top: B:55:0x0001, inners: #0, #1, #2, #3 }] */
    /* JADX WARN: Removed duplicated region for block: B:24:0x00d5 A[Catch: all -> 0x015f, TryCatch #4 {, blocks: (B:3:0x0001, B:5:0x001c, B:7:0x008b, B:9:0x0098, B:11:0x009f, B:12:0x00a4, B:13:0x00a5, B:15:0x00ab, B:20:0x00c8, B:22:0x00cf, B:23:0x00d4, B:24:0x00d5, B:26:0x00db, B:31:0x0113, B:33:0x011a, B:34:0x011f, B:35:0x0120, B:37:0x0124, B:38:0x0146, B:42:0x0159, B:43:0x015e, B:4:0x0012, B:27:0x00e0, B:29:0x00e4, B:30:0x00ec, B:16:0x00b7, B:18:0x00bb, B:19:0x00c3, B:8:0x0090), top: B:55:0x0001, inners: #0, #1, #2, #3 }] */
    /* JADX WARN: Removed duplicated region for block: B:26:0x00db A[Catch: all -> 0x015f, TRY_LEAVE, TryCatch #4 {, blocks: (B:3:0x0001, B:5:0x001c, B:7:0x008b, B:9:0x0098, B:11:0x009f, B:12:0x00a4, B:13:0x00a5, B:15:0x00ab, B:20:0x00c8, B:22:0x00cf, B:23:0x00d4, B:24:0x00d5, B:26:0x00db, B:31:0x0113, B:33:0x011a, B:34:0x011f, B:35:0x0120, B:37:0x0124, B:38:0x0146, B:42:0x0159, B:43:0x015e, B:4:0x0012, B:27:0x00e0, B:29:0x00e4, B:30:0x00ec, B:16:0x00b7, B:18:0x00bb, B:19:0x00c3, B:8:0x0090), top: B:55:0x0001, inners: #0, #1, #2, #3 }] */
    /* JADX WARN: Removed duplicated region for block: B:37:0x0124 A[Catch: all -> 0x015f, TryCatch #4 {, blocks: (B:3:0x0001, B:5:0x001c, B:7:0x008b, B:9:0x0098, B:11:0x009f, B:12:0x00a4, B:13:0x00a5, B:15:0x00ab, B:20:0x00c8, B:22:0x00cf, B:23:0x00d4, B:24:0x00d5, B:26:0x00db, B:31:0x0113, B:33:0x011a, B:34:0x011f, B:35:0x0120, B:37:0x0124, B:38:0x0146, B:42:0x0159, B:43:0x015e, B:4:0x0012, B:27:0x00e0, B:29:0x00e4, B:30:0x00ec, B:16:0x00b7, B:18:0x00bb, B:19:0x00c3, B:8:0x0090), top: B:55:0x0001, inners: #0, #1, #2, #3 }] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public synchronized void updateNotifsList() {
        /*
            Method dump skipped, instructions count: 354
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.notifications.NotificationManagerSourceHandler.updateNotifsList():void");
    }

    static /* synthetic */ boolean lambda$updateNotifsList$5(Map map, NativeNotification nativeNotification) {
        return !map.containsKey(nativeNotification.getKey());
    }

    static /* synthetic */ boolean lambda$updateNotifsList$6(Map map, NativeNotification nativeNotification) {
        return !map.containsKey(nativeNotification.getKey());
    }

    public /* synthetic */ boolean lambda$updateNotifsList$7$NotificationManagerSourceHandler(Map map, NativeNotification nativeNotification) {
        return map.containsKey(nativeNotification.getKey()) && compareUpdatedNotifs((NativeNotification) map.get(nativeNotification.getKey()), nativeNotification);
    }

    public /* synthetic */ void lambda$updateNotifsList$8$NotificationManagerSourceHandler(Map map, NativeNotification nativeNotification) {
        NativeNotification nativeNotification2 = (NativeNotification) map.get(nativeNotification.getKey());
        if (nativeNotification2 != null && this.mGroupNotifs) {
            this.mAutoGroupHelper.onNotifUpdated(nativeNotification2, nativeNotification);
        } else {
            Log.w(TAG, "updateNotifsList Could not find oldNotif with key " + nativeNotification.getKey());
        }
        int iIndexOf = this.mNativeNotifs.indexOf(nativeNotification2);
        this.mNativeNotifs.remove(iIndexOf);
        this.mNativeNotifs.add(iIndexOf, nativeNotification);
        Log.v(TAG, String.format("Updating a notification %s", nativeNotification));
    }

    public /* synthetic */ void lambda$updateNotifsList$9$NotificationManagerSourceHandler(NativeNotification nativeNotification) {
        this.mAutoGroupHelper.onNotifRemoved(nativeNotification);
    }

    public /* synthetic */ void lambda$updateNotifsList$10$NotificationManagerSourceHandler(NativeNotification nativeNotification) {
        this.mAutoGroupHelper.onNotifAdded(nativeNotification);
    }

    public /* synthetic */ void lambda$updateNotifsList$11$NotificationManagerSourceHandler(Map map, NativeNotification nativeNotification) {
        NativeNotification nativeNotification2 = (NativeNotification) map.get(nativeNotification.getKey());
        if (nativeNotification2 != null) {
            this.mGroupManager.onNotifUpdated(nativeNotification2, nativeNotification);
            return;
        }
        Log.w(TAG, "updateNotifsList Could not find oldNotif with key " + nativeNotification.getKey());
    }

    public /* synthetic */ void lambda$updateNotifsList$12$NotificationManagerSourceHandler(NativeNotification nativeNotification) {
        this.mGroupManager.onNotifRemoved(nativeNotification);
    }

    public /* synthetic */ void lambda$updateNotifsList$13$NotificationManagerSourceHandler(NativeNotification nativeNotification) {
        this.mGroupManager.onNotifAdded(nativeNotification);
    }

    private boolean compareUpdatedNotifs(NativeNotification nativeNotification, NativeNotification nativeNotification2) {
        return ((nativeNotification.isDownloadNotification() || nativeNotification.isDownloadInProgressNotification() || NativeNotification.isFBUploadInProgressNotification(nativeNotification)) && NotificationsActionsUtil.getNotificationProgress(nativeNotification2.getRaw().getNotification()) == NotificationsActionsUtil.getNotificationProgress(nativeNotification.getRaw().getNotification()) && nativeNotification2.getTitle().equals(nativeNotification.getTitle()) && nativeNotification2.getLongText().equals(nativeNotification.getLongText())) ? false : true;
    }

    @Override // com.oculus.panelapp.notifications.ListenerBasedNotificationSourceHandler
    public void publishRemoval(NativeNotification nativeNotification) {
        Log.v(TAG, String.format("Publishing removal to NotificationDatasetService %s", nativeNotification));
        this.mNotificationDataSetService.cancelNotification(nativeNotification.getKey());
    }

    private void handleMaxLimitReached(int i) {
        if (i >= 48) {
            this.mWriteLock.lock();
            try {
                this.mNativeNotifs.sort(new Comparator() { // from class: com.oculus.panelapp.notifications.-$$Lambda$NotificationManagerSourceHandler$I-cEBIys7zUksjimz03PM7aW5PM
                    @Override // java.util.Comparator
                    public final int compare(Object obj, Object obj2) {
                        return NotificationManagerSourceHandler.lambda$handleMaxLimitReached$14((NativeNotification) obj, (NativeNotification) obj2);
                    }
                });
                while (i > 48) {
                    Log.v(TAG, String.format("Notification maximum limit reached. Removing %s", this.mNativeNotifs.get(this.mNativeNotifs.size() - 1)));
                    publishRemoval(this.mNativeNotifs.get(this.mNativeNotifs.size() - 1));
                    i--;
                }
            } finally {
                this.mWriteLock.unlock();
            }
        }
    }

    static /* synthetic */ int lambda$handleMaxLimitReached$14(NativeNotification nativeNotification, NativeNotification nativeNotification2) {
        return (nativeNotification2.getPostedTimeSeconds() > nativeNotification.getPostedTimeSeconds() ? 1 : (nativeNotification2.getPostedTimeSeconds() == nativeNotification.getPostedTimeSeconds() ? 0 : -1));
    }

    private List<NativeNotification> getNativeNotifications(Context context) {
        String string;
        ArrayList arrayList = new ArrayList();
        List<String> allNotificationKeys = this.mNotificationDataSetService.getAllNotificationKeys();
        boolean zIsPersistByDefaultEnabled = com.oculus.notifications.NotificationUtil.isPersistByDefaultEnabled(this.mPreferencesManager);
        for (String str : allNotificationKeys) {
            StatusBarNotification notification = this.mNotificationDataSetService.getNotification(str);
            if (notification != null) {
                boolean zHasPersistedFlag = NotifAttributeChecker.hasPersistedFlag(notification);
                boolean zIsPersistedNotification = NotifAttributeChecker.isPersistedNotification(notification, zIsPersistByDefaultEnabled);
                Bundle bundle = notification.getNotification().extras;
                String str2 = "";
                if (bundle != null) {
                    String string2 = bundle.getString(NotificationConstants.EXTRA_TITLE, "");
                    string = bundle.getString(NotificationConstants.EXTRA_TEXT, "");
                    str2 = string2;
                } else {
                    string = "";
                }
                StringBuffer stringBuffer = new StringBuffer("Active feed notification with key: ");
                stringBuffer.append(str);
                stringBuffer.append(", title: ");
                stringBuffer.append(str2);
                stringBuffer.append(", text: ");
                stringBuffer.append(string);
                stringBuffer.append(", feed flag: ");
                stringBuffer.append(zHasPersistedFlag);
                stringBuffer.append(", feed item: ");
                stringBuffer.append(zIsPersistedNotification);
                Log.d(TAG, stringBuffer.toString());
                if (zIsPersistedNotification) {
                    arrayList.add(new NativeNotification(notification, context, this.mTimeSorter));
                }
            }
        }
        return arrayList;
    }

    private List<NativeNotification> getCurrentNotifications() {
        if (this.mGroupNotifs) {
            return this.mGroupManager.getSortedParents();
        }
        return this.mNativeNotifs;
    }

    static /* synthetic */ int lambda$new$15(NativeNotification nativeNotification, NativeNotification nativeNotification2) {
        return (nativeNotification2.getPostedTimeSeconds() > nativeNotification.getPostedTimeSeconds() ? 1 : (nativeNotification2.getPostedTimeSeconds() == nativeNotification.getPostedTimeSeconds() ? 0 : -1));
    }

    public void lockRead() {
        this.mReadLock.lock();
    }

    public void unlockRead() {
        this.mReadLock.unlock();
    }
}
