package com.oculus.vrnotifications.logging.postandroidsystemevent;

import android.annotation.SuppressLint;
import android.service.notification.StatusBarNotification;
import android.text.TextUtils;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Initializer;
import com.oculus.vrnotifications.logging.IVrNotifEvent;
import com.oculus.vrnotifications.logging.VrNotifLoggingEventBuilder;
import com.oculus.vrnotifications.logging.VrNotifStage;
import com.oculus.vrnotifications.logging.postandroidsystemevent.StatusBarEventBuilder;
import com.oculus.vrnotifications.logging.postandroidsystemevent.StatusBarNotifEvent;
import com.oculus.vrnotifications.notifattributes.NotifAttributeChecker;

@SuppressLint({"LambdaLast"})
/* loaded from: classes.dex */
public abstract class StatusBarEventBuilder<T extends StatusBarEventBuilder, V extends StatusBarNotifEvent> extends VrNotifLoggingEventBuilder<T, V> {

    @Nullable
    protected String mAndroidSbnKey;

    @Nullable
    protected String mBlockedReason;

    @Nullable
    protected String mForegroundPackage;
    protected boolean mHasActions;

    @Nullable
    @Initializer
    protected String mNdid;

    @Nullable
    protected String mNotificationPackage;

    @Nullable
    @Initializer
    protected String mNotificationType;

    @Nullable
    protected String mOculusButtonOverride;

    @Initializer
    protected long mPersistedId;

    @Initializer
    protected long mRequestId;
    protected int mRequestedDuration;
    protected boolean mRequestsSound;
    protected boolean mRequestsSoundLoop;

    public StatusBarEventBuilder(IVrNotifEvent iVrNotifEvent, String str, VrNotifStage vrNotifStage, String str2, String str3) {
        super(iVrNotifEvent, str, vrNotifStage, str2, str3);
    }

    public StatusBarEventBuilder(IVrNotifEvent iVrNotifEvent, String str, VrNotifStage vrNotifStage, String str2, String str3, StatusBarNotification statusBarNotification) {
        super(iVrNotifEvent, str, vrNotifStage, str2, str3);
        setAndroidSbnKey(statusBarNotification.getKey());
        setNotificationPackage(statusBarNotification.getPackageName());
        String notificationFbid = NotifAttributeChecker.getNotificationFbid(statusBarNotification);
        if (!TextUtils.isEmpty(notificationFbid)) {
            setPersistedId(Long.parseLong(notificationFbid));
        }
        String notificationNdid = NotifAttributeChecker.getNotificationNdid(statusBarNotification);
        if (!TextUtils.isEmpty(notificationNdid)) {
            setNdid(notificationNdid);
        }
        String notificationType = NotifAttributeChecker.getNotificationType(statusBarNotification);
        if (!TextUtils.isEmpty(notificationType)) {
            setNotificationType(notificationType);
        }
        setRequestsSound(NotifAttributeChecker.notificationWantsSound(statusBarNotification));
        setRequestedDuration((int) (NotifAttributeChecker.getNotificationDisplayDurationMs(statusBarNotification, false) * 1000));
        setHasValidActions(NotifAttributeChecker.notificationHasValidActions(statusBarNotification));
    }

    public T setAndroidSbnKey(@Nullable String str) {
        this.mAndroidSbnKey = str;
        return getThis();
    }

    @Nullable
    public String getAndroidSbnKey() {
        return this.mAndroidSbnKey;
    }

    public T setNotificationPackage(@Nullable String str) {
        this.mNotificationPackage = str;
        return getThis();
    }

    @Nullable
    public String getNotificationPackage() {
        return this.mNotificationPackage;
    }

    public T setNotificationType(@Nullable String str) {
        this.mNotificationType = str;
        return getThis();
    }

    @Nullable
    public String getNotificationType() {
        return this.mNotificationType;
    }

    public T setPersistedId(long j) {
        this.mPersistedId = j;
        return getThis();
    }

    public long getPersistedId() {
        return this.mPersistedId;
    }

    public T setNdid(@Nullable String str) {
        this.mNdid = str;
        return getThis();
    }

    @Nullable
    public String getNdid() {
        return this.mNdid;
    }

    public T setRequestId(long j) {
        this.mRequestId = j;
        return getThis();
    }

    public long getRequestId() {
        return this.mRequestId;
    }

    public T setOculusButtonOverride(@Nullable String str) {
        this.mOculusButtonOverride = str;
        return getThis();
    }

    @Nullable
    public String getOculusButtonOverride() {
        return this.mOculusButtonOverride;
    }

    public T setBlockedReason(@Nullable String str) {
        this.mBlockedReason = str;
        return getThis();
    }

    @Nullable
    public String getBlockedReason() {
        return this.mBlockedReason;
    }

    public T setRequestsSound(boolean z) {
        this.mRequestsSound = z;
        return getThis();
    }

    public boolean isRequestsSound() {
        return this.mRequestsSound;
    }

    public T setRequestsSoundLoop(boolean z) {
        this.mRequestsSoundLoop = z;
        return getThis();
    }

    public boolean isRequestsSoundLoop() {
        return this.mRequestsSoundLoop;
    }

    public T setRequestedDuration(int i) {
        this.mRequestedDuration = i;
        return getThis();
    }

    public int getRequestedDuration() {
        return this.mRequestedDuration;
    }

    public T setHasValidActions(boolean z) {
        this.mHasActions = z;
        return getThis();
    }

    public boolean isHasValidActions() {
        return this.mHasActions;
    }

    public T setForegroundPackage(String str) {
        this.mForegroundPackage = str;
        return getThis();
    }

    @Nullable
    public String getForegroundPackage() {
        return this.mForegroundPackage;
    }
}
