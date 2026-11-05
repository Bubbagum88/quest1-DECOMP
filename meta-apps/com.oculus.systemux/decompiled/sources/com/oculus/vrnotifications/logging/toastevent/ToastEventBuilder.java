package com.oculus.vrnotifications.logging.toastevent;

import android.annotation.SuppressLint;
import android.annotation.TargetApi;
import android.content.Context;
import android.os.Build;
import android.service.notification.StatusBarNotification;
import androidx.annotation.Nullable;
import com.oculus.vrnotifications.logging.IVrNotifEvent;
import com.oculus.vrnotifications.logging.VrNotifStage;
import com.oculus.vrnotifications.logging.postandroidsystemevent.StatusBarEventBuilder;
import com.oculus.vrnotifications.notifattributes.NotifAttributeChecker;
import com.oculus.vrnotifications.notifattributes.ToastDisplayPriority;
import java.util.Collection;
import java.util.function.Function;
import java.util.stream.Collectors;

@SuppressLint({"LambdaLast", "KotlinPropertyAccess"})
@TargetApi(26)
/* loaded from: classes.dex */
public class ToastEventBuilder extends StatusBarEventBuilder<ToastEventBuilder, ToastEvent> {

    @Nullable
    private String mActionName;

    @Nullable
    private Collection<QueueInformationHolder> mCriticalQueue;

    @Nullable
    private QueueInformationHolder mCurrentOverflowSlot;

    @Nullable
    private QueueInformationHolder mCurrentPrimarySlot;
    private boolean mDelayedByCloseLock;
    private boolean mDelayedByEntranceLock;
    private boolean mIsInOverlay;

    @Nullable
    private Collection<QueueInformationHolder> mNormalQueue;

    @Nullable
    private Collection<QueueInformationHolder> mSafetyQueue;

    @Nullable
    private String mSlotOverwriteBehavior;

    @Nullable
    private String mSlotOverwritten;

    @Nullable
    private ToastDisplayPriority mToastPriority;

    /* JADX INFO: Access modifiers changed from: protected */
    @Override // com.oculus.vrnotifications.logging.VrNotifLoggingEventBuilder
    public ToastEventBuilder getThis() {
        return this;
    }

    public ToastEventBuilder(IVrNotifEvent iVrNotifEvent, String str, VrNotifStage vrNotifStage, String str2, String str3) {
        super(iVrNotifEvent, str, vrNotifStage, str2, str3);
    }

    public ToastEventBuilder(IVrNotifEvent iVrNotifEvent, String str, VrNotifStage vrNotifStage, String str2, String str3, StatusBarNotification statusBarNotification) {
        super(iVrNotifEvent, str, vrNotifStage, str2, str3, statusBarNotification);
        setToastPriority(NotifAttributeChecker.getDisplayPriority(statusBarNotification));
    }

    @Override // com.oculus.vrnotifications.logging.VrNotifLoggingEventBuilder
    public Class<ToastEvent> getLoggingEventClass() {
        return ToastEvent.class;
    }

    public ToastEventBuilder setToastPriority(ToastDisplayPriority toastDisplayPriority) {
        this.mToastPriority = toastDisplayPriority;
        return getThis();
    }

    @Nullable
    public ToastDisplayPriority getToastPriority() {
        return this.mToastPriority;
    }

    public ToastEventBuilder setCurrentQueueForPriority(Collection<StatusBarNotification> collection, ToastDisplayPriority toastDisplayPriority) {
        Collection<QueueInformationHolder> collection2 = (Collection) collection.stream().map(new Function() { // from class: com.oculus.vrnotifications.logging.toastevent.-$$Lambda$ToastEventBuilder$d_2739YkvINXkfM9EHjzPGY1nHg
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ToastEventBuilder.lambda$setCurrentQueueForPriority$0((StatusBarNotification) obj);
            }
        }).collect(Collectors.toList());
        int i = AnonymousClass1.$SwitchMap$com$oculus$vrnotifications$notifattributes$ToastDisplayPriority[toastDisplayPriority.ordinal()];
        if (i == 1) {
            this.mSafetyQueue = collection2;
        } else if (i == 2) {
            this.mCriticalQueue = collection2;
        } else if (i == 3) {
            this.mNormalQueue = collection2;
        }
        return getThis();
    }

    static /* synthetic */ QueueInformationHolder lambda$setCurrentQueueForPriority$0(StatusBarNotification statusBarNotification) {
        return new QueueInformationHolder(statusBarNotification.getKey(), ToastDisplayPriority.fromSbn(statusBarNotification), NotifAttributeChecker.getNotificationNdid(statusBarNotification));
    }

    /* renamed from: com.oculus.vrnotifications.logging.toastevent.ToastEventBuilder$1, reason: invalid class name */
    static /* synthetic */ class AnonymousClass1 {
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
        }
    }

    @Nullable
    public Collection<QueueInformationHolder> getSafetyQueue() {
        Collection<QueueInformationHolder> collection = this.mSafetyQueue;
        if (collection != null) {
            return collection;
        }
        return null;
    }

    @Nullable
    public Collection<QueueInformationHolder> getCriticalQueue() {
        Collection<QueueInformationHolder> collection = this.mCriticalQueue;
        if (collection != null) {
            return collection;
        }
        return null;
    }

    @Nullable
    public Collection<QueueInformationHolder> getNormalQueue() {
        Collection<QueueInformationHolder> collection = this.mNormalQueue;
        if (collection != null) {
            return collection;
        }
        return null;
    }

    public ToastEventBuilder setCurrentPrimarySlot(StatusBarNotification statusBarNotification) {
        this.mCurrentPrimarySlot = new QueueInformationHolder(statusBarNotification.getKey(), ToastDisplayPriority.fromSbn(statusBarNotification), NotifAttributeChecker.getNotificationNdid(statusBarNotification));
        return getThis();
    }

    @Nullable
    public QueueInformationHolder getCurrentPrimarySlot() {
        QueueInformationHolder queueInformationHolder = this.mCurrentPrimarySlot;
        if (queueInformationHolder != null) {
            return queueInformationHolder;
        }
        return null;
    }

    public ToastEventBuilder setCurrentOverflowSlot(StatusBarNotification statusBarNotification) {
        this.mCurrentOverflowSlot = new QueueInformationHolder(statusBarNotification.getKey(), ToastDisplayPriority.fromSbn(statusBarNotification), NotifAttributeChecker.getNotificationNdid(statusBarNotification));
        return getThis();
    }

    @Nullable
    public QueueInformationHolder getCurrentOverflowSlot() {
        QueueInformationHolder queueInformationHolder = this.mCurrentOverflowSlot;
        if (queueInformationHolder != null) {
            return queueInformationHolder;
        }
        return null;
    }

    public ToastEventBuilder setSlotOverwritten(String str) {
        this.mSlotOverwritten = str;
        return getThis();
    }

    @Nullable
    public String getSlotOverwritten() {
        return this.mSlotOverwritten;
    }

    public ToastEventBuilder setSlotOverwriteBehavor(String str) {
        this.mSlotOverwriteBehavior = str;
        return getThis();
    }

    @Nullable
    public String getSlotOverwriteBehavior() {
        return this.mSlotOverwriteBehavior;
    }

    public ToastEventBuilder getActionName(String str) {
        this.mActionName = str;
        return getThis();
    }

    @Nullable
    public String getActionName() {
        return this.mActionName;
    }

    public ToastEventBuilder setIsInOverlay(boolean z) {
        this.mIsInOverlay = z;
        return getThis();
    }

    public boolean getIsInOverlay() {
        return this.mIsInOverlay;
    }

    public ToastEventBuilder setDelayedByCloseLock(boolean z) {
        this.mDelayedByCloseLock = z;
        return getThis();
    }

    public boolean getDelayedByCloseLock() {
        return this.mDelayedByCloseLock;
    }

    public ToastEventBuilder setDelayedByEntranceLock(boolean z) {
        this.mDelayedByEntranceLock = z;
        return getThis();
    }

    public boolean getDelayedByEntranceLock() {
        return this.mDelayedByEntranceLock;
    }

    public static ToastEventBuilder getBuilderForToastEvent(IVrNotifEvent iVrNotifEvent, String str, Context context) {
        return getBuilderForToastEvent(iVrNotifEvent, str, context, null);
    }

    public static ToastEventBuilder getBuilderForToastEvent(IVrNotifEvent iVrNotifEvent, String str, Context context, @Nullable StatusBarNotification statusBarNotification) {
        if (statusBarNotification != null) {
            return new ToastEventBuilder(iVrNotifEvent, str, VrNotifStage.SYSTEMUX_TOAST, context.getPackageName(), Build.getSerial(), statusBarNotification);
        }
        return new ToastEventBuilder(iVrNotifEvent, str, VrNotifStage.SYSTEMUX_TOAST, context.getPackageName(), Build.getSerial());
    }

    public static class QueueInformationHolder {
        private final String mNotifKey;

        @Nullable
        private String mNotifNdid;
        private final ToastDisplayPriority mToastPriority;

        public QueueInformationHolder(String str, ToastDisplayPriority toastDisplayPriority, @Nullable String str2) {
            this.mNotifKey = str;
            this.mToastPriority = toastDisplayPriority;
            this.mNotifNdid = str2;
        }

        public String toString() {
            return "QueueInformationHolder{sbnKey='" + this.mNotifKey + "', toastPriority='" + this.mToastPriority + "', ndid='" + this.mNotifNdid + "'}";
        }
    }
}
