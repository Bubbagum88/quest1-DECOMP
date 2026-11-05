package com.oculus.panelapp.notifications;

import android.app.Notification;
import android.app.PendingIntent;
import android.app.Person;
import android.content.Context;
import android.content.pm.PackageManager;
import android.graphics.Bitmap;
import android.graphics.Matrix;
import android.graphics.drawable.BitmapDrawable;
import android.graphics.drawable.Drawable;
import android.graphics.drawable.Icon;
import android.os.Bundle;
import android.service.notification.StatusBarNotification;
import android.text.TextUtils;
import android.util.Log;
import androidx.annotation.Nullable;
import androidx.core.graphics.drawable.RoundedBitmapDrawable;
import androidx.core.graphics.drawable.RoundedBitmapDrawableFactory;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;
import com.oculus.notifications.NotificationConstants;
import com.oculus.notifications.NotificationSeenState;
import com.oculus.notifications.NotificationSeenStateTracker;
import com.oculus.notifications.NotificationsType;
import com.oculus.notifications.view.ToastUtil;
import com.oculus.vrnotifications.extender.VRNotificationExtender;
import com.oculus.vrnotifications.notifattributes.NotifAttributeChecker;
import com.oculus.vrshell.util.NotificationsActionsUtil;
import com.oculus.vrshell.util.PackageUtil;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Collection;
import java.util.Comparator;
import java.util.HashMap;
import java.util.HashSet;
import java.util.Iterator;
import java.util.List;
import java.util.Locale;
import java.util.Map;
import java.util.Objects;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class NativeNotification extends AbstractVRNotification<StatusBarNotification> {
    private static final String EXTRA_ANDROID_TEXT = "android.text";
    private static final String EXTRA_APP_PACKAGE_NAME = "app_package_name";
    private static final String EXTRA_NOTIFICATION_CUSTOM_DATA = "oculus_notification_custom_data";
    private static final String EXTRA_NOTIFICATION_SEEN_STATE = "seen_state";
    public static final String MESSENGER_NOTIFICATION_TYPE = "oculus_vr_messaging_new_message";
    public static final String NOTIF_CATEGORY_FIELD = "oculus_notification_category";
    public static final String OCULUS_CHATS_NOTIFICATION_TYPE = "oculus_messaging_new_message";
    private static final String TAG = "NativeNotification";
    private static final HashSet<String> mSystemNotifs = new HashSet<>(Arrays.asList(PackageUtil.PACKAGE_NAME_NOTIFICATION_PROXY, "com.oculus.vrshell|guardian", "com.oculus.vrshell|hands", "com.oculus.vrshell|storage", "com.oculus.vrshell.home|system", "com.oculus.horizon|vr_notification"));
    private final Comparator<NativeNotification> mComparator;
    private final Context mContext;
    private long mPostedTime;
    private final StatusBarNotification mRaw;
    private final List<NativeNotification> mChildren = new ArrayList();
    private final Map<String, NativeNotification> mChildrenMap = new HashMap();
    private boolean mChildrenSorted = false;
    private boolean mExpanded = false;

    public NativeNotification(StatusBarNotification statusBarNotification, Context context, Comparator comparator) {
        this.mRaw = statusBarNotification;
        this.mContext = context;
        this.mComparator = comparator;
    }

    public Context getContext() {
        return this.mContext;
    }

    @Override // com.oculus.panelapp.notifications.AbstractVRNotification, com.oculus.notifications.IBaseVRNotification
    public void setSeenState(NotificationSeenState notificationSeenState) {
        if (notificationSeenState.getValue() >= getSeenState().getValue()) {
            NotificationSeenStateTracker.setSeenState(getKey(), notificationSeenState);
        }
        super.setSeenState(notificationSeenState);
    }

    @Override // com.oculus.notifications.IBaseVRNotification
    public String getKey() {
        return this.mRaw.getKey();
    }

    @Override // com.oculus.notifications.IBaseVRNotification
    public long getId() {
        return this.mRaw.getId();
    }

    @Override // com.oculus.notifications.IBaseVRNotification
    @Nullable
    public String getFBID() {
        Bundle bundle = this.mRaw.getNotification().extras;
        return bundle == null ? "" : bundle.getString("oculus_notification_fbid");
    }

    @Override // com.oculus.notifications.IBaseVRNotification
    @Nullable
    public String getNDID() {
        Bundle bundle = this.mRaw.getNotification().extras;
        return bundle == null ? "" : bundle.getString("oculus_notification_ndid");
    }

    @Override // com.oculus.notifications.IBaseVRNotification
    @Nullable
    public String getNotificationType() {
        return NotifAttributeChecker.getNotificationType(this.mRaw);
    }

    @Override // com.oculus.notifications.IBaseVRNotification
    public String getTitle() {
        Bundle bundle = this.mRaw.getNotification().extras;
        if (bundle == null) {
            return this.mContext.getResources().getString(R.string.notifications_default_title);
        }
        if (isDownloadInProgressNotification()) {
            return bundle.getString(NotificationConstants.EXTRA_TITLE, "");
        }
        if (bundle.getString("android.text") == null) {
            if (getAppName() != null) {
                return getAppName();
            }
            return this.mContext.getResources().getString(R.string.notifications_default_title);
        }
        return bundle.getString(NotificationConstants.EXTRA_TITLE, "");
    }

    @Override // com.oculus.notifications.IBaseVRNotification
    @Nullable
    public String getAppName() {
        try {
            return NotifAttributeChecker.getAppAttribution(this.mContext, this.mRaw);
        } catch (PackageManager.NameNotFoundException e) {
            Log.e(TAG, "Package not found for notification", e);
            return null;
        }
    }

    @Override // com.oculus.notifications.IBaseVRNotification
    public NotificationsType getCategory() {
        if ((isDownloadInProgressNotification(this.mRaw) || isDownloadNotification(this.mRaw)) && !isFBUploadId(this.mRaw)) {
            return NotificationsType.APPS;
        }
        if (NotifAttributeChecker.isPhoneNotification(this.mRaw)) {
            return NotificationsType.PHONE;
        }
        if (isSystemNotif(this.mRaw)) {
            return NotificationsType.DEVICE;
        }
        NotificationsType notificationsTypeMapFromUri = null;
        Bundle bundle = this.mRaw.getNotification().extras;
        if (bundle != null) {
            String string = bundle.getString("oculus_notification_category");
            if (string == null) {
                Log.d(TAG, "oculus_notification_category is missing. Defaulting to apps category");
                return NotificationsType.APPS;
            }
            notificationsTypeMapFromUri = NotificationsType.mapFromUri(string);
        }
        return notificationsTypeMapFromUri != null ? notificationsTypeMapFromUri : NotificationsType.APPS;
    }

    @Override // com.oculus.notifications.IBaseVRNotification
    public boolean isDismissable() {
        return isDownloadInProgressNotification(this.mRaw) || isSystemNotif(this.mRaw);
    }

    @Override // com.oculus.notifications.IBaseVRNotification
    public String getShortText() {
        return getTitle();
    }

    @Override // com.oculus.notifications.IBaseVRNotification
    public String getLongText() {
        return NotificationsActionsUtil.getNotificationDescription(this.mRaw.getNotification());
    }

    @Nullable
    public Drawable getSmallIcon(Context context) {
        Icon smallIcon = this.mRaw.getNotification().getSmallIcon();
        if (smallIcon == null) {
            smallIcon = Icon.createWithResource(context.getPackageName(), com.oculus.common.notifications.R.drawable.ic_notifications_default);
        }
        return smallIcon.loadDrawable(context);
    }

    @Override // com.oculus.notifications.IBaseVRNotification
    @Nullable
    public Drawable getPrimaryIcon(Context context) {
        Icon icon;
        Notification notification = this.mRaw.getNotification();
        Bitmap mediaAttachment = new VRNotificationExtender(notification).getMediaAttachment();
        if (mediaAttachment != null) {
            return new BitmapDrawable(this.mContext.getResources(), mediaAttachment);
        }
        List<Person> personList = NotifAttributeChecker.getPersonList(this.mRaw);
        if (personList != null && personList.size() > 0 && (icon = personList.get(0).getIcon()) != null) {
            return icon.loadDrawable(context);
        }
        Icon largeIcon = notification.getLargeIcon();
        if (largeIcon == null) {
            return null;
        }
        return largeIcon.loadDrawable(context);
    }

    @Nullable
    public RoundedBitmapDrawable getRoundedPrimaryIcon(Context context) {
        Drawable primaryIcon = getPrimaryIcon(context);
        if (primaryIcon == null) {
            return null;
        }
        RoundedBitmapDrawable roundedBitmapDrawableCreate = RoundedBitmapDrawableFactory.create(context.getResources(), getResizedBitmap(ToastUtil.getBitmapFromDrawable(primaryIcon)));
        roundedBitmapDrawableCreate.setCircular(true);
        roundedBitmapDrawableCreate.setAntiAlias(true);
        return roundedBitmapDrawableCreate;
    }

    @Nullable
    private Bitmap getResizedBitmap(@Nullable Bitmap bitmap) {
        if (bitmap == null) {
            return null;
        }
        int width = bitmap.getWidth();
        int height = bitmap.getHeight();
        float dimensionPixelSize = getContext().getResources().getDimensionPixelSize(com.oculus.common.ocui.R.dimen.occontext_menu_icon_size_regular);
        Matrix matrix = new Matrix();
        matrix.postScale(dimensionPixelSize / width, dimensionPixelSize / height);
        return Bitmap.createBitmap(bitmap, 0, 0, width, height, matrix, false);
    }

    public long getPostedTimeMillis() {
        return this.mRaw.getNotification().when;
    }

    @Override // com.oculus.notifications.IBaseVRNotification
    public long getPostedTimeSeconds() {
        if (this.mPostedTime == 0) {
            this.mPostedTime = getPostedTimeMillis() / 1000;
        }
        return this.mPostedTime;
    }

    @Override // com.oculus.notifications.IBaseVRNotification
    @Nullable
    public PendingIntent getPrimaryActionIntent() {
        PendingIntent pendingIntent = this.mRaw.getNotification().contentIntent;
        if (pendingIntent != null) {
            return pendingIntent;
        }
        Notification.Action[] actionArr = this.mRaw.getNotification().actions;
        if (actionArr == null || actionArr.length <= 0) {
            return null;
        }
        return actionArr[0].actionIntent;
    }

    @Override // com.oculus.notifications.IBaseVRNotification
    @Nullable
    public Notification.Action[] getSecondaryActions() {
        return this.mRaw.getNotification().actions;
    }

    @Override // com.oculus.notifications.IBaseVRNotification
    public NotificationSeenState getSeenState() {
        Bundle bundle;
        String key = getKey();
        if (NotificationSeenStateTracker.getSeenState(key) != null) {
            this.mSeenState = NotificationSeenStateTracker.getSeenState(key);
            return this.mSeenState;
        }
        if (this.mSeenState != null) {
            return this.mSeenState;
        }
        NotificationSeenState notificationSeenStateValueOf = NotificationSeenState.UNSEEN_AND_UNREAD;
        if (NotificationSeenStateTracker.getSeenState(key) == null && (bundle = this.mRaw.getNotification().extras) != null) {
            String string = bundle.getString("oculus_notification_custom_data");
            if (!TextUtils.isEmpty(string)) {
                try {
                    String string2 = new JSONObject(string).getString(EXTRA_NOTIFICATION_SEEN_STATE);
                    if (!TextUtils.isEmpty(string2)) {
                        Log.v(TAG, "Setting seen state from persistence");
                        notificationSeenStateValueOf = NotificationSeenState.valueOf(string2);
                    }
                } catch (JSONException e) {
                    Log.e(TAG, "No persisted seen state found", e);
                }
            }
        }
        NotificationSeenStateTracker.setSeenState(key, notificationSeenStateValueOf);
        this.mSeenState = notificationSeenStateValueOf;
        return this.mSeenState;
    }

    @Override // com.oculus.notifications.IBaseVRNotification
    public StatusBarNotification getRaw() {
        return this.mRaw;
    }

    public String getGroupKey() {
        return this.mRaw.getGroupKey() != null ? this.mRaw.getGroupKey() : "";
    }

    public boolean shouldBeChild() {
        return this.mRaw.isGroup() && !shouldBeParent();
    }

    private boolean shouldBeParent() {
        return (this.mRaw.getNotification().flags & 512) != 0;
    }

    public void addChild(NativeNotification nativeNotification) {
        this.mChildrenSorted = false;
        NativeNotification nativeNotification2 = this.mChildrenMap.get(nativeNotification.getKey());
        if (nativeNotification2 != null) {
            this.mChildren.remove(nativeNotification2);
        }
        this.mChildren.add(nativeNotification);
        this.mChildrenMap.put(nativeNotification.getKey(), nativeNotification);
    }

    public void addChildren(List<NativeNotification> list) {
        Iterator<NativeNotification> it = list.iterator();
        while (it.hasNext()) {
            addChild(it.next());
        }
    }

    public boolean hasChildren() {
        return !this.mChildren.isEmpty();
    }

    @Nullable
    public NativeNotification getChild(String str) {
        return this.mChildrenMap.get(str);
    }

    private void sortChildren() {
        if (this.mChildrenSorted) {
            return;
        }
        this.mChildren.sort(this.mComparator);
        this.mChildrenSorted = true;
    }

    public List<NativeNotification> getSortedChildren() {
        sortChildren();
        return getChildren();
    }

    public List<NativeNotification> getChildren() {
        return ImmutableList.copyOf((Collection) this.mChildren);
    }

    public NativeNotification getTopChild() {
        sortChildren();
        return this.mChildren.get(0);
    }

    public void removeChild(NativeNotification nativeNotification) {
        this.mChildrenSorted = false;
        this.mChildren.remove(nativeNotification);
        this.mChildrenMap.remove(nativeNotification.getKey());
    }

    public void clearChildren() {
        this.mChildren.clear();
    }

    public void setExpanded(boolean z) {
        this.mExpanded = z;
    }

    public boolean isExpanded() {
        return this.mExpanded;
    }

    public String getAppPackageName() {
        Notification notification = this.mRaw.getNotification();
        String packageName = this.mRaw.getPackageName();
        if (notification.extras != null) {
            String string = notification.extras.getString("oculus_notification_custom_data");
            if (!TextUtils.isEmpty(string)) {
                try {
                    String string2 = new JSONObject(string).getString(EXTRA_APP_PACKAGE_NAME);
                    if (!TextUtils.isEmpty(string2)) {
                        return string2;
                    }
                } catch (JSONException e) {
                    Log.e(TAG, "Failed to parse extra app package name for Notif key = " + this.mRaw.getKey() + " type = " + getNotificationType(), e);
                }
            }
        }
        return packageName;
    }

    public boolean equals(@Nullable Object obj) {
        if (obj instanceof NativeNotification) {
            return getKey().equals(((NativeNotification) obj).getKey());
        }
        return false;
    }

    public String toString() {
        return String.format(Locale.ROOT, "NativeNotification{id: %d, category: %s, type: %s}", Long.valueOf(getId()), getCategory(), getNotificationType());
    }

    public int hashCode() {
        return Objects.hash(getKey());
    }

    public static boolean contentsAreUpdated(NativeNotification nativeNotification, NativeNotification nativeNotification2) {
        return nativeNotification.getKey().equals(nativeNotification2.getKey()) && !(nativeNotification.getTitle().equals(nativeNotification2.getTitle()) && nativeNotification.getLongText().equals(nativeNotification2.getLongText()));
    }

    public static boolean isDownloadNotification(StatusBarNotification statusBarNotification) {
        Notification notification = statusBarNotification.getNotification();
        return notification.extras != null && notification.extras.getBoolean("is_download");
    }

    public boolean isDownloadNotification() {
        return isDownloadNotification(this.mRaw);
    }

    public boolean isDownloadInProgressNotification() {
        return isDownloadInProgressNotification(this.mRaw);
    }

    public boolean isMessengerNotification() {
        return "oculus_vr_messaging_new_message".equals(getNotificationType());
    }

    public boolean isOculusChatsNotification() {
        return "oculus_messaging_new_message".equals(getNotificationType());
    }

    public boolean isAnyMessagingNotification() {
        return isMessengerNotification() || isOculusChatsNotification();
    }

    public static boolean isDownloadInProgressNotification(StatusBarNotification statusBarNotification) {
        return NotificationsActionsUtil.getNotificationIsDownloadInProgress(statusBarNotification.getNotification());
    }

    public static boolean isFBUploadInProgressNotification(NativeNotification nativeNotification) {
        return (nativeNotification.getCategory().equals(NotificationsType.SOCIAL) || nativeNotification.getCategory().equals(NotificationsType.DEVICE) || nativeNotification.isDownloadInProgressNotification()) && isFBUploadId(nativeNotification.getRaw()) && nativeNotification.getLongText().contains("%");
    }

    public static boolean isFBUploadId(StatusBarNotification statusBarNotification) {
        return statusBarNotification.getId() == 500000;
    }

    public static boolean isSystemNotif(StatusBarNotification statusBarNotification) {
        String packageName = statusBarNotification.getPackageName();
        String tag = statusBarNotification.getTag();
        int id = statusBarNotification.getId();
        return mSystemNotifs.contains(packageName) || mSystemNotifs.contains(String.format(Locale.getDefault(), "%s|%s", packageName, tag)) || mSystemNotifs.contains(String.format(Locale.getDefault(), "%s|%s|%d", packageName, tag, Integer.valueOf(id))) || mSystemNotifs.contains(String.format(Locale.getDefault(), "%s|%s|%d|%d", packageName, tag, Integer.valueOf(id), Integer.valueOf(statusBarNotification.getNotification().priority)));
    }
}
