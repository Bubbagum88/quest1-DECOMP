package androidx.core.app;

import android.app.Notification;
import android.graphics.Bitmap;
import android.graphics.drawable.Icon;
import android.os.Build;
import android.os.Bundle;
import android.os.Parcelable;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.annotation.RequiresApi;
import androidx.annotation.RestrictTo;
import androidx.core.graphics.drawable.IconCompat;
import com.squareup.okhttp.internal.framed.Hpack;
import kotlin.AnonymousClass043;
import kotlin.C02h;
import kotlin.C04G;
import kotlin.C04L;
import kotlin.C04U;
import kotlin.C0WF;

/* loaded from: classes.dex */
public class NotificationCompat$BigPictureStyle extends C04U {
    public static final String TEMPLATE_CLASS_NAME = "androidx.core.app.NotificationCompat$BigPictureStyle";
    public IconCompat mBigLargeIcon;
    public boolean mBigLargeIconSet;
    public Bitmap mPicture;
    public boolean mShowBigPictureWhenCollapsed;

    @Override // kotlin.C04U
    @RestrictTo({C02h.LIBRARY_GROUP_PREFIX})
    public void apply(AnonymousClass043 anonymousClass043) {
        C0WF c0wf = (C0WF) anonymousClass043;
        Notification.BigPictureStyle bigPictureStyleBigPicture = new Notification.BigPictureStyle(c0wf.A00).setBigContentTitle(this.mBigContentTitle).bigPicture(this.mPicture);
        if (this.mBigLargeIconSet) {
            IconCompat iconCompat = this.mBigLargeIcon;
            if (iconCompat == null) {
                bigPictureStyleBigPicture.bigLargeIcon((Bitmap) null);
            } else {
                bigPictureStyleBigPicture.bigLargeIcon(iconCompat.A09(anonymousClass043 instanceof C0WF ? c0wf.A01 : null));
            }
        }
        if (this.mSummaryTextSet) {
            bigPictureStyleBigPicture.setSummaryText(this.mSummaryText);
        }
        if (Build.VERSION.SDK_INT >= 31) {
            C04G.A00(bigPictureStyleBigPicture, this.mShowBigPictureWhenCollapsed);
        }
    }

    @Override // kotlin.C04U
    @NonNull
    @RestrictTo({C02h.LIBRARY_GROUP_PREFIX})
    public String getClassName() {
        return TEMPLATE_CLASS_NAME;
    }

    @Nullable
    public static IconCompat asIconCompat(@Nullable Parcelable parcelable) {
        if (parcelable == null) {
            return null;
        }
        if (parcelable instanceof Icon) {
            return IconCompat.A05((Icon) parcelable);
        }
        if (!(parcelable instanceof Bitmap)) {
            return null;
        }
        IconCompat iconCompat = new IconCompat(1);
        iconCompat.A06 = parcelable;
        return iconCompat;
    }

    @NonNull
    public NotificationCompat$BigPictureStyle bigLargeIcon(@Nullable Bitmap bitmap) {
        IconCompat iconCompat;
        if (bitmap == null) {
            iconCompat = null;
        } else {
            iconCompat = new IconCompat(1);
            iconCompat.A06 = bitmap;
        }
        this.mBigLargeIcon = iconCompat;
        this.mBigLargeIconSet = true;
        return this;
    }

    public NotificationCompat$BigPictureStyle(@Nullable C04L c04l) {
        setBuilder(c04l);
    }

    @Override // kotlin.C04U
    @RestrictTo({C02h.LIBRARY_GROUP_PREFIX})
    public void clearCompatExtraKeys(@NonNull Bundle bundle) {
        super.clearCompatExtraKeys(bundle);
        bundle.remove("android.largeIcon.big");
        bundle.remove("android.picture");
        bundle.remove("android.showBigPictureWhenCollapsed");
    }

    @Override // kotlin.C04U
    @RestrictTo({C02h.LIBRARY_GROUP_PREFIX})
    public void restoreFromCompatExtras(@NonNull Bundle bundle) {
        super.restoreFromCompatExtras(bundle);
        if (bundle.containsKey("android.largeIcon.big")) {
            this.mBigLargeIcon = asIconCompat(bundle.getParcelable("android.largeIcon.big"));
            this.mBigLargeIconSet = true;
        }
        this.mPicture = (Bitmap) bundle.getParcelable("android.picture");
        this.mShowBigPictureWhenCollapsed = bundle.getBoolean("android.showBigPictureWhenCollapsed");
    }

    @NonNull
    public NotificationCompat$BigPictureStyle setBigContentTitle(@Nullable CharSequence charSequence) {
        this.mBigContentTitle = C04L.A00(charSequence);
        return this;
    }

    @NonNull
    public NotificationCompat$BigPictureStyle setSummaryText(@Nullable CharSequence charSequence) {
        this.mSummaryText = C04L.A00(charSequence);
        this.mSummaryTextSet = true;
        return this;
    }

    @NonNull
    public NotificationCompat$BigPictureStyle bigPicture(@Nullable Bitmap bitmap) {
        this.mPicture = bitmap;
        return this;
    }

    @NonNull
    @RequiresApi(Hpack.PREFIX_5_BITS)
    public NotificationCompat$BigPictureStyle showBigPictureWhenCollapsed(boolean z) {
        this.mShowBigPictureWhenCollapsed = z;
        return this;
    }

    public NotificationCompat$BigPictureStyle() {
    }
}
