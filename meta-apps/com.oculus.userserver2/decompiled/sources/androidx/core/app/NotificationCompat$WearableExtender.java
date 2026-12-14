package androidx.core.app;

import android.app.Notification;
import android.app.PendingIntent;
import android.graphics.Bitmap;
import android.os.Bundle;
import android.os.Parcelable;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;
import kotlin.AnonymousClass00;
import kotlin.C4B;
import kotlin.C4K;
import kotlin.C4N;

/* loaded from: classes.dex */
public final class NotificationCompat$WearableExtender implements C4N {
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
    public ArrayList<C4B> mActions;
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

    /* JADX WARN: Removed duplicated region for block: B:9:0x003e  */
    @androidx.annotation.RequiresApi(20)
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static android.app.Notification.Action getActionFromActionCompat(kotlin.C4B r5) {
        /*
            r4 = 0
            androidx.core.graphics.drawable.IconCompat r3 = r5.A02
            if (r3 != 0) goto L4d
            int r2 = r5.A00
            if (r2 == 0) goto L4d
            java.lang.String r1 = ""
            r0 = 2
            androidx.core.graphics.drawable.IconCompat r3 = new androidx.core.graphics.drawable.IconCompat
            r3.<init>(r0)
            r3.A00 = r2
            r3.A06 = r1
            r3.A07 = r1
            r5.A02 = r3
        L19:
            android.graphics.drawable.Icon r2 = r3.A06()
        L1d:
            java.lang.CharSequence r1 = r5.A03
            android.app.PendingIntent r0 = r5.A01
            android.app.Notification$Action$Builder r3 = new android.app.Notification$Action$Builder
            r3.<init>(r2, r1, r0)
            android.os.Bundle r0 = r5.A05
            android.os.Bundle r2 = new android.os.Bundle
            r2.<init>(r0)
            boolean r1 = r5.A04
            java.lang.String r0 = "android.support.allowGeneratedReplies"
            r2.putBoolean(r0, r1)
            r3.setAllowGeneratedReplies(r1)
            r3.addExtras(r2)
            X.4j[] r0 = r5.A07
            if (r0 == 0) goto L51
            android.app.RemoteInput[] r2 = kotlin.C00164j.A00(r0)
            int r1 = r2.length
        L43:
            if (r4 >= r1) goto L51
            r0 = r2[r4]
            r3.addRemoteInput(r0)
            int r4 = r4 + 1
            goto L43
        L4d:
            if (r3 != 0) goto L19
            r2 = 0
            goto L1d
        L51:
            android.app.Notification$Action r0 = r3.build()
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.core.app.NotificationCompat$WearableExtender.getActionFromActionCompat(X.4B):android.app.Notification$Action");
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
    
        if (r5.getAllowGeneratedReplies() != false) goto L17;
     */
    /* JADX WARN: Code restructure failed: missing block: B:64:0x015a, code lost:
    
        if (r7 != null) goto L55;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public NotificationCompat$WearableExtender(@androidx.annotation.NonNull android.app.Notification r35) {
        /*
            Method dump skipped, instructions count: 438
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
    public NotificationCompat$WearableExtender addAction(@NonNull C4B c4b) {
        this.mActions.add(c4b);
        return this;
    }

    @NonNull
    public NotificationCompat$WearableExtender addActions(@NonNull List<C4B> list) {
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
    public NotificationCompat$WearableExtender m1clone() {
        NotificationCompat$WearableExtender notificationCompat$WearableExtender = new NotificationCompat$WearableExtender();
        notificationCompat$WearableExtender.mActions = new ArrayList<>(this.mActions);
        notificationCompat$WearableExtender.mFlags = this.mFlags;
        notificationCompat$WearableExtender.mDisplayIntent = this.mDisplayIntent;
        notificationCompat$WearableExtender.mPages = new ArrayList<>(this.mPages);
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

    @NonNull
    public C4K extend(@NonNull C4K c4k) {
        Bundle bundle = new Bundle();
        ArrayList<C4B> arrayList = this.mActions;
        if (!arrayList.isEmpty()) {
            ArrayList<? extends Parcelable> arrayList2 = new ArrayList<>(arrayList.size());
            Iterator<C4B> it = arrayList.iterator();
            while (it.hasNext()) {
                arrayList2.add(getActionFromActionCompat(it.next()));
            }
            bundle.putParcelableArrayList(KEY_ACTIONS, arrayList2);
        }
        int i = this.mFlags;
        if (i != 1) {
            bundle.putInt("flags", i);
        }
        PendingIntent pendingIntent = this.mDisplayIntent;
        if (pendingIntent != null) {
            bundle.putParcelable(KEY_DISPLAY_INTENT, pendingIntent);
        }
        ArrayList<Notification> arrayList3 = this.mPages;
        if (!arrayList3.isEmpty()) {
            bundle.putParcelableArray(KEY_PAGES, (Parcelable[]) arrayList3.toArray(new Notification[arrayList3.size()]));
        }
        Bitmap bitmap = this.mBackground;
        if (bitmap != null) {
            bundle.putParcelable(KEY_BACKGROUND, bitmap);
        }
        int i2 = this.mContentIcon;
        if (i2 != 0) {
            bundle.putInt(KEY_CONTENT_ICON, i2);
        }
        int i3 = this.mContentIconGravity;
        if (i3 != 8388613) {
            bundle.putInt(KEY_CONTENT_ICON_GRAVITY, i3);
        }
        int i4 = this.mContentActionIndex;
        if (i4 != -1) {
            bundle.putInt(KEY_CONTENT_ACTION_INDEX, i4);
        }
        int i5 = this.mCustomSizePreset;
        if (i5 != 0) {
            bundle.putInt(KEY_CUSTOM_SIZE_PRESET, i5);
        }
        int i6 = this.mCustomContentHeight;
        if (i6 != 0) {
            bundle.putInt(KEY_CUSTOM_CONTENT_HEIGHT, i6);
        }
        int i7 = this.mGravity;
        if (i7 != 80) {
            bundle.putInt(KEY_GRAVITY, i7);
        }
        int i8 = this.mHintScreenTimeout;
        if (i8 != 0) {
            bundle.putInt(KEY_HINT_SCREEN_TIMEOUT, i8);
        }
        String str = this.mDismissalId;
        if (str != null) {
            bundle.putString(KEY_DISMISSAL_ID, str);
        }
        String str2 = this.mBridgeTag;
        if (str2 != null) {
            bundle.putString(KEY_BRIDGE_TAG, str2);
        }
        throw AnonymousClass00.A0B("getExtras");
    }

    public boolean getContentIntentAvailableOffline() {
        return (this.mFlags & 1) != 0;
    }

    @Deprecated
    public boolean getHintAmbientBigPicture() {
        return AnonymousClass00.A0a(this.mFlags & 32);
    }

    @Deprecated
    public boolean getHintAvoidBackgroundClipping() {
        return AnonymousClass00.A0a(this.mFlags & 16);
    }

    public boolean getHintContentIntentLaunchesActivity() {
        return AnonymousClass00.A0a(this.mFlags & 64);
    }

    @Deprecated
    public boolean getHintHideIcon() {
        return AnonymousClass00.A0a(this.mFlags & 2);
    }

    @Deprecated
    public boolean getHintShowBackgroundOnly() {
        return AnonymousClass00.A0a(this.mFlags & 4);
    }

    public boolean getStartScrollBottom() {
        return AnonymousClass00.A0a(this.mFlags & 8);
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
    public List<C4B> getActions() {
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
        this.mActions = AnonymousClass00.A0P();
        this.mFlags = 1;
        this.mPages = AnonymousClass00.A0P();
        this.mContentIconGravity = DEFAULT_CONTENT_ICON_GRAVITY;
        this.mContentActionIndex = -1;
        this.mCustomSizePreset = 0;
        this.mGravity = 80;
    }
}
