package androidx.core.app;

import android.os.Bundle;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass049;
import kotlin.C04A;
import kotlin.C04C;

/* loaded from: classes.dex */
public final class NotificationCompat$Action$WearableExtender implements C04A {
    public static final int DEFAULT_FLAGS = 1;
    public static final String EXTRA_WEARABLE_EXTENSIONS = "android.wearable.EXTENSIONS";
    public static final int FLAG_AVAILABLE_OFFLINE = 1;
    public static final int FLAG_HINT_DISPLAY_INLINE = 4;
    public static final int FLAG_HINT_LAUNCHES_ACTIVITY = 2;
    public static final String KEY_CANCEL_LABEL = "cancelLabel";
    public static final String KEY_CONFIRM_LABEL = "confirmLabel";
    public static final String KEY_FLAGS = "flags";
    public static final String KEY_IN_PROGRESS_LABEL = "inProgressLabel";
    public CharSequence mCancelLabel;
    public CharSequence mConfirmLabel;
    public int mFlags;
    public CharSequence mInProgressLabel;

    @NonNull
    public NotificationCompat$Action$WearableExtender setAvailableOffline(boolean z) {
        setFlag(1, z);
        return this;
    }

    @NonNull
    public NotificationCompat$Action$WearableExtender setHintDisplayActionInline(boolean z) {
        setFlag(4, z);
        return this;
    }

    @NonNull
    public NotificationCompat$Action$WearableExtender setHintLaunchesActivity(boolean z) {
        setFlag(2, z);
        return this;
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
    /* renamed from: clone, reason: merged with bridge method [inline-methods] */
    public NotificationCompat$Action$WearableExtender m0clone() {
        NotificationCompat$Action$WearableExtender notificationCompat$Action$WearableExtender = new NotificationCompat$Action$WearableExtender();
        notificationCompat$Action$WearableExtender.mFlags = this.mFlags;
        notificationCompat$Action$WearableExtender.mInProgressLabel = this.mInProgressLabel;
        notificationCompat$Action$WearableExtender.mConfirmLabel = this.mConfirmLabel;
        notificationCompat$Action$WearableExtender.mCancelLabel = this.mCancelLabel;
        return notificationCompat$Action$WearableExtender;
    }

    public boolean getHintDisplayActionInline() {
        return AnonymousClass000.A1A(this.mFlags & 4);
    }

    public boolean getHintLaunchesActivity() {
        return AnonymousClass000.A1A(this.mFlags & 2);
    }

    public boolean isAvailableOffline() {
        return (this.mFlags & 1) != 0;
    }

    public NotificationCompat$Action$WearableExtender(@NonNull C04C c04c) {
        this.mFlags = 1;
        Bundle bundle = c04c.A07.getBundle("android.wearable.EXTENSIONS");
        if (bundle != null) {
            this.mFlags = bundle.getInt("flags", 1);
            this.mInProgressLabel = bundle.getCharSequence(KEY_IN_PROGRESS_LABEL);
            this.mConfirmLabel = bundle.getCharSequence(KEY_CONFIRM_LABEL);
            this.mCancelLabel = bundle.getCharSequence(KEY_CANCEL_LABEL);
        }
    }

    @NonNull
    public AnonymousClass049 extend(@NonNull AnonymousClass049 anonymousClass049) {
        Bundle bundleA05 = AnonymousClass000.A05();
        int i = this.mFlags;
        if (i != 1) {
            bundleA05.putInt("flags", i);
        }
        CharSequence charSequence = this.mInProgressLabel;
        if (charSequence != null) {
            bundleA05.putCharSequence(KEY_IN_PROGRESS_LABEL, charSequence);
        }
        CharSequence charSequence2 = this.mConfirmLabel;
        if (charSequence2 != null) {
            bundleA05.putCharSequence(KEY_CONFIRM_LABEL, charSequence2);
        }
        CharSequence charSequence3 = this.mCancelLabel;
        if (charSequence3 != null) {
            bundleA05.putCharSequence(KEY_CANCEL_LABEL, charSequence3);
        }
        throw AnonymousClass000.A0I("getExtras");
    }

    @Nullable
    @Deprecated
    public CharSequence getCancelLabel() {
        return this.mCancelLabel;
    }

    @Nullable
    @Deprecated
    public CharSequence getConfirmLabel() {
        return this.mConfirmLabel;
    }

    @Nullable
    @Deprecated
    public CharSequence getInProgressLabel() {
        return this.mInProgressLabel;
    }

    @NonNull
    @Deprecated
    public NotificationCompat$Action$WearableExtender setCancelLabel(@Nullable CharSequence charSequence) {
        this.mCancelLabel = charSequence;
        return this;
    }

    @NonNull
    @Deprecated
    public NotificationCompat$Action$WearableExtender setConfirmLabel(@Nullable CharSequence charSequence) {
        this.mConfirmLabel = charSequence;
        return this;
    }

    @NonNull
    @Deprecated
    public NotificationCompat$Action$WearableExtender setInProgressLabel(@Nullable CharSequence charSequence) {
        this.mInProgressLabel = charSequence;
        return this;
    }

    public NotificationCompat$Action$WearableExtender() {
        this.mFlags = 1;
    }
}
