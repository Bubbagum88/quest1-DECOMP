package androidx.core.app;

import android.app.Notification;
import android.app.PendingIntent;
import android.app.RemoteInput;
import android.graphics.Bitmap;
import android.os.Bundle;
import android.os.Parcelable;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.annotation.RequiresApi;
import androidx.core.graphics.drawable.IconCompat;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;
import kotlin.AnonymousClass001;
import kotlin.AnonymousClass002;
import kotlin.AnonymousClass058;
import kotlin.C04a;
import kotlin.C04j;
import kotlin.C04m;

/* loaded from: classes.dex */
public final class NotificationCompat$WearableExtender implements C04m {
    public static final int DEFAULT_CONTENT_ICON_GRAVITY = 8388613;
    public static final int DEFAULT_FLAGS = 1;
    public static final int DEFAULT_GRAVITY = 80;
    public static final String EXTRA_WEARABLE_EXTENSIONS = "android.wearable.EXTENSIONS";
    public static final int FLAG_BIG_PICTURE_AMBIENT = 32;
    public static final int FLAG_CONTENT_INTENT_AVAILABLE_OFFLINE = 1;
    public static final int FLAG_HINT_AVOID_BACKGROUND_CLIPPING = 16;
    public static final int FLAG_HINT_CONTENT_INTENT_LAUNCHES_ACTIVITY = 64;
    public static final int FLAG_HINT_HIDE_ICON = 2;
    public static final int FLAG_HINT_SHOW_BACKGROUND_ONLY = 4;
    public static final int FLAG_START_SCROLL_BOTTOM = 8;
    public static final String KEY_ACTIONS = "actions";
    public static final String KEY_BACKGROUND = "background";
    public static final String KEY_BRIDGE_TAG = "bridgeTag";
    public static final String KEY_CONTENT_ACTION_INDEX = "contentActionIndex";
    public static final String KEY_CONTENT_ICON = "contentIcon";
    public static final String KEY_CONTENT_ICON_GRAVITY = "contentIconGravity";
    public static final String KEY_CUSTOM_CONTENT_HEIGHT = "customContentHeight";
    public static final String KEY_CUSTOM_SIZE_PRESET = "customSizePreset";
    public static final String KEY_DISMISSAL_ID = "dismissalId";
    public static final String KEY_DISPLAY_INTENT = "displayIntent";
    public static final String KEY_FLAGS = "flags";
    public static final String KEY_GRAVITY = "gravity";
    public static final String KEY_HINT_SCREEN_TIMEOUT = "hintScreenTimeout";
    public static final String KEY_PAGES = "pages";

    @Deprecated
    public static final int SCREEN_TIMEOUT_LONG = -1;

    @Deprecated
    public static final int SCREEN_TIMEOUT_SHORT = 0;

    @Deprecated
    public static final int SIZE_DEFAULT = 0;

    @Deprecated
    public static final int SIZE_FULL_SCREEN = 5;

    @Deprecated
    public static final int SIZE_LARGE = 4;

    @Deprecated
    public static final int SIZE_MEDIUM = 3;

    @Deprecated
    public static final int SIZE_SMALL = 2;

    @Deprecated
    public static final int SIZE_XSMALL = 1;
    public static final int UNSET_ACTION_INDEX = -1;
    public ArrayList<C04a> mActions;
    public Bitmap mBackground;
    public String mBridgeTag;
    public int mContentActionIndex;
    public int mContentIcon;
    public int mContentIconGravity;
    public int mCustomContentHeight;
    public int mCustomSizePreset;
    public String mDismissalId;
    public PendingIntent mDisplayIntent;
    public int mFlags;
    public int mGravity;
    public int mHintScreenTimeout;
    public ArrayList<Notification> mPages;

    @RequiresApi(20)
    public static Notification.Action getActionFromActionCompat(C04a c04a) {
        IconCompat A00 = c04a.A00();
        Notification.Action.Builder builder = new Notification.Action.Builder(A00 != null ? A00.A05(null) : null, c04a.A02, c04a.A01);
        Bundle bundle = new Bundle(c04a.A07);
        boolean z = c04a.A03;
        bundle.putBoolean("android.support.allowGeneratedReplies", z);
        builder.setAllowGeneratedReplies(z);
        builder.addExtras(bundle);
        AnonymousClass058[] anonymousClass058Arr = c04a.A09;
        if (anonymousClass058Arr != null) {
            for (RemoteInput remoteInput : AnonymousClass058.A00(anonymousClass058Arr)) {
                builder.addRemoteInput(remoteInput);
            }
        }
        return builder.build();
    }

    @NonNull
    public NotificationCompat$WearableExtender setContentIntentAvailableOffline(boolean z) {
        setFlag(1, z);
        return this;
    }

    @NonNull
    @Deprecated
    public NotificationCompat$WearableExtender setHintHideIcon(boolean z) {
        setFlag(2, z);
        return this;
    }

    @NonNull
    @Deprecated
    public NotificationCompat$WearableExtender setHintShowBackgroundOnly(boolean z) {
        setFlag(4, z);
        return this;
    }

    /* JADX WARN: Code restructure failed: missing block: B:15:0x006a, code lost:
    
        if (r4.getAllowGeneratedReplies() != false) goto L17;
     */
    /* JADX WARN: Code restructure failed: missing block: B:63:0x014a, code lost:
    
        if (r6 != null) goto L54;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public NotificationCompat$WearableExtender(@androidx.annotation.NonNull android.app.Notification r31) {
        /*
            Method dump skipped, instructions count: 424
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.core.app.NotificationCompat$WearableExtender.<init>(android.app.Notification):void");
    }

    private void setFlag(int i, boolean z) {
        int i2 = this.mFlags;
        int i3 = i | i2;
        if (!z) {
            i3 = (i ^ (-1)) & i2;
        }
        this.mFlags = i3;
    }

    @NonNull
    public NotificationCompat$WearableExtender addAction(@NonNull C04a c04a) {
        this.mActions.add(c04a);
        return this;
    }

    @NonNull
    public NotificationCompat$WearableExtender addActions(@NonNull List<C04a> list) {
        this.mActions.addAll(list);
        return this;
    }

    @NonNull
    @Deprecated
    public NotificationCompat$WearableExtender addPage(@NonNull Notification notification) {
        this.mPages.add(notification);
        return this;
    }

    @NonNull
    @Deprecated
    public NotificationCompat$WearableExtender addPages(@NonNull List<Notification> list) {
        this.mPages.addAll(list);
        return this;
    }

    @NonNull
    public NotificationCompat$WearableExtender clearActions() {
        this.mActions.clear();
        return this;
    }

    @NonNull
    @Deprecated
    public NotificationCompat$WearableExtender clearPages() {
        this.mPages.clear();
        return this;
    }

    @NonNull
    /* renamed from: clone, reason: merged with bridge method [inline-methods] */
    public NotificationCompat$WearableExtender m24clone() {
        NotificationCompat$WearableExtender notificationCompat$WearableExtender = new NotificationCompat$WearableExtender();
        notificationCompat$WearableExtender.mActions = AnonymousClass002.A07(this.mActions);
        notificationCompat$WearableExtender.mFlags = this.mFlags;
        notificationCompat$WearableExtender.mDisplayIntent = this.mDisplayIntent;
        notificationCompat$WearableExtender.mPages = AnonymousClass002.A07(this.mPages);
        notificationCompat$WearableExtender.mBackground = this.mBackground;
        notificationCompat$WearableExtender.mContentIcon = this.mContentIcon;
        notificationCompat$WearableExtender.mContentIconGravity = this.mContentIconGravity;
        notificationCompat$WearableExtender.mContentActionIndex = this.mContentActionIndex;
        notificationCompat$WearableExtender.mCustomSizePreset = this.mCustomSizePreset;
        notificationCompat$WearableExtender.mCustomContentHeight = this.mCustomContentHeight;
        notificationCompat$WearableExtender.mGravity = this.mGravity;
        notificationCompat$WearableExtender.mHintScreenTimeout = this.mHintScreenTimeout;
        notificationCompat$WearableExtender.mDismissalId = this.mDismissalId;
        notificationCompat$WearableExtender.mBridgeTag = this.mBridgeTag;
        return notificationCompat$WearableExtender;
    }

    public boolean getContentIntentAvailableOffline() {
        return (this.mFlags & 1) != 0;
    }

    @Deprecated
    public boolean getHintAmbientBigPicture() {
        return AnonymousClass001.A1O(this.mFlags & 32);
    }

    @Deprecated
    public boolean getHintAvoidBackgroundClipping() {
        return AnonymousClass001.A1O(this.mFlags & 16);
    }

    public boolean getHintContentIntentLaunchesActivity() {
        return AnonymousClass001.A1O(this.mFlags & 64);
    }

    @Deprecated
    public boolean getHintHideIcon() {
        return AnonymousClass001.A1O(this.mFlags & 2);
    }

    @Deprecated
    public boolean getHintShowBackgroundOnly() {
        return AnonymousClass001.A1O(this.mFlags & 4);
    }

    public boolean getStartScrollBottom() {
        return AnonymousClass001.A1O(this.mFlags & 8);
    }

    @NonNull
    @Deprecated
    public NotificationCompat$WearableExtender setHintAmbientBigPicture(boolean z) {
        setFlag(32, z);
        return this;
    }

    @NonNull
    @Deprecated
    public NotificationCompat$WearableExtender setHintAvoidBackgroundClipping(boolean z) {
        setFlag(16, z);
        return this;
    }

    @NonNull
    public NotificationCompat$WearableExtender setHintContentIntentLaunchesActivity(boolean z) {
        setFlag(64, z);
        return this;
    }

    @NonNull
    public NotificationCompat$WearableExtender setStartScrollBottom(boolean z) {
        setFlag(8, z);
        return this;
    }

    @NonNull
    public C04j extend(@NonNull C04j c04j) {
        Bundle A00 = AnonymousClass002.A00();
        ArrayList<C04a> arrayList = this.mActions;
        if (!arrayList.isEmpty()) {
            ArrayList<? extends Parcelable> A0n = AnonymousClass001.A0n(arrayList.size());
            Iterator<C04a> it = arrayList.iterator();
            while (it.hasNext()) {
                A0n.add(getActionFromActionCompat(it.next()));
            }
            A00.putParcelableArrayList(KEY_ACTIONS, A0n);
        }
        int i = this.mFlags;
        if (i != 1) {
            A00.putInt("flags", i);
        }
        PendingIntent pendingIntent = this.mDisplayIntent;
        if (pendingIntent != null) {
            A00.putParcelable(KEY_DISPLAY_INTENT, pendingIntent);
        }
        ArrayList<Notification> arrayList2 = this.mPages;
        if (!arrayList2.isEmpty()) {
            A00.putParcelableArray(KEY_PAGES, (Parcelable[]) arrayList2.toArray(new Notification[arrayList2.size()]));
        }
        Bitmap bitmap = this.mBackground;
        if (bitmap != null) {
            A00.putParcelable(KEY_BACKGROUND, bitmap);
        }
        int i2 = this.mContentIcon;
        if (i2 != 0) {
            A00.putInt(KEY_CONTENT_ICON, i2);
        }
        int i3 = this.mContentIconGravity;
        if (i3 != 8388613) {
            A00.putInt(KEY_CONTENT_ICON_GRAVITY, i3);
        }
        int i4 = this.mContentActionIndex;
        if (i4 != -1) {
            A00.putInt(KEY_CONTENT_ACTION_INDEX, i4);
        }
        int i5 = this.mCustomSizePreset;
        if (i5 != 0) {
            A00.putInt(KEY_CUSTOM_SIZE_PRESET, i5);
        }
        int i6 = this.mCustomContentHeight;
        if (i6 != 0) {
            A00.putInt(KEY_CUSTOM_CONTENT_HEIGHT, i6);
        }
        int i7 = this.mGravity;
        if (i7 != 80) {
            A00.putInt(KEY_GRAVITY, i7);
        }
        int i8 = this.mHintScreenTimeout;
        if (i8 != 0) {
            A00.putInt(KEY_HINT_SCREEN_TIMEOUT, i8);
        }
        String str = this.mDismissalId;
        if (str != null) {
            A00.putString(KEY_DISMISSAL_ID, str);
        }
        String str2 = this.mBridgeTag;
        if (str2 != null) {
            A00.putString(KEY_BRIDGE_TAG, str2);
        }
        Bundle bundle = c04j.A06;
        if (bundle == null) {
            bundle = AnonymousClass002.A00();
            c04j.A06 = bundle;
        }
        bundle.putBundle("android.wearable.EXTENSIONS", A00);
        return c04j;
    }

    @NonNull
    public List<C04a> getActions() {
        return this.mActions;
    }

    @Nullable
    @Deprecated
    public Bitmap getBackground() {
        return this.mBackground;
    }

    @Nullable
    public String getBridgeTag() {
        return this.mBridgeTag;
    }

    public int getContentAction() {
        return this.mContentActionIndex;
    }

    @Deprecated
    public int getContentIcon() {
        return this.mContentIcon;
    }

    @Deprecated
    public int getContentIconGravity() {
        return this.mContentIconGravity;
    }

    @Deprecated
    public int getCustomContentHeight() {
        return this.mCustomContentHeight;
    }

    @Deprecated
    public int getCustomSizePreset() {
        return this.mCustomSizePreset;
    }

    @Nullable
    public String getDismissalId() {
        return this.mDismissalId;
    }

    @Nullable
    @Deprecated
    public PendingIntent getDisplayIntent() {
        return this.mDisplayIntent;
    }

    @Deprecated
    public int getGravity() {
        return this.mGravity;
    }

    @Deprecated
    public int getHintScreenTimeout() {
        return this.mHintScreenTimeout;
    }

    @NonNull
    @Deprecated
    public List<Notification> getPages() {
        return this.mPages;
    }

    @NonNull
    @Deprecated
    public NotificationCompat$WearableExtender setBackground(@Nullable Bitmap bitmap) {
        this.mBackground = bitmap;
        return this;
    }

    @NonNull
    public NotificationCompat$WearableExtender setBridgeTag(@Nullable String str) {
        this.mBridgeTag = str;
        return this;
    }

    @NonNull
    public NotificationCompat$WearableExtender setContentAction(int i) {
        this.mContentActionIndex = i;
        return this;
    }

    @NonNull
    @Deprecated
    public NotificationCompat$WearableExtender setContentIcon(int i) {
        this.mContentIcon = i;
        return this;
    }

    @NonNull
    @Deprecated
    public NotificationCompat$WearableExtender setContentIconGravity(int i) {
        this.mContentIconGravity = i;
        return this;
    }

    @NonNull
    @Deprecated
    public NotificationCompat$WearableExtender setCustomContentHeight(int i) {
        this.mCustomContentHeight = i;
        return this;
    }

    @NonNull
    @Deprecated
    public NotificationCompat$WearableExtender setCustomSizePreset(int i) {
        this.mCustomSizePreset = i;
        return this;
    }

    @NonNull
    public NotificationCompat$WearableExtender setDismissalId(@Nullable String str) {
        this.mDismissalId = str;
        return this;
    }

    @NonNull
    @Deprecated
    public NotificationCompat$WearableExtender setDisplayIntent(@Nullable PendingIntent pendingIntent) {
        this.mDisplayIntent = pendingIntent;
        return this;
    }

    @NonNull
    @Deprecated
    public NotificationCompat$WearableExtender setGravity(int i) {
        this.mGravity = i;
        return this;
    }

    @NonNull
    @Deprecated
    public NotificationCompat$WearableExtender setHintScreenTimeout(int i) {
        this.mHintScreenTimeout = i;
        return this;
    }

    public NotificationCompat$WearableExtender() {
        this.mActions = AnonymousClass001.A0m();
        this.mFlags = 1;
        this.mPages = AnonymousClass001.A0m();
        this.mContentIconGravity = DEFAULT_CONTENT_ICON_GRAVITY;
        this.mContentActionIndex = -1;
        this.mCustomSizePreset = 0;
        this.mGravity = 80;
    }
}
