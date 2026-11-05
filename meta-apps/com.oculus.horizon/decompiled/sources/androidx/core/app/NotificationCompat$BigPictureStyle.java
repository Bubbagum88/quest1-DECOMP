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
import kotlin.AbstractC003604c;
import kotlin.C02h;
import kotlin.C04D;
import kotlin.C04O;
import kotlin.C04T;
import kotlin.C06820mq;

/* loaded from: classes.dex */
public class NotificationCompat$BigPictureStyle extends AbstractC003604c {
    public static final String TEMPLATE_CLASS_NAME = "androidx.core.app.NotificationCompat$BigPictureStyle";
    public IconCompat mBigLargeIcon;
    public boolean mBigLargeIconSet;
    public Bitmap mPicture;
    public boolean mShowBigPictureWhenCollapsed;

    @Override // kotlin.AbstractC003604c
    @RestrictTo({C02h.LIBRARY_GROUP_PREFIX})
    public void apply(C04D c04d) {
        C06820mq c06820mq = (C06820mq) c04d;
        Notification.BigPictureStyle bigPictureStyleBigPicture = new Notification.BigPictureStyle(c06820mq.A00).setBigContentTitle(this.mBigContentTitle).bigPicture(this.mPicture);
        if (this.mBigLargeIconSet) {
            IconCompat iconCompat = this.mBigLargeIcon;
            if (iconCompat == null) {
                bigPictureStyleBigPicture.bigLargeIcon((Bitmap) null);
            } else {
                bigPictureStyleBigPicture.bigLargeIcon(iconCompat.A09(c04d instanceof C06820mq ? c06820mq.A01 : null));
            }
        }
        if (this.mSummaryTextSet) {
            bigPictureStyleBigPicture.setSummaryText(this.mSummaryText);
        }
        if (Build.VERSION.SDK_INT >= 31) {
            C04O.A00(bigPictureStyleBigPicture, this.mShowBigPictureWhenCollapsed);
        }
    }

    @Override // kotlin.AbstractC003604c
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

    @NonNull
    public NotificationCompat$BigPictureStyle bigPicture(@Nullable Bitmap bitmap) {
        this.mPicture = bitmap;
        return this;
    }

    @NonNull
    @RequiresApi(31)
    public NotificationCompat$BigPictureStyle showBigPictureWhenCollapsed(boolean z) {
        this.mShowBigPictureWhenCollapsed = z;
        return this;
    }

    public NotificationCompat$BigPictureStyle(@Nullable C04T c04t) {
        setBuilder(c04t);
    }

    @Override // kotlin.AbstractC003604c
    @RestrictTo({C02h.LIBRARY_GROUP_PREFIX})
    public void clearCompatExtraKeys(@NonNull Bundle bundle) {
        super.clearCompatExtraKeys(bundle);
        bundle.remove("android.largeIcon.big");
        bundle.remove("android.picture");
        bundle.remove("android.showBigPictureWhenCollapsed");
    }

    @Override // kotlin.AbstractC003604c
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
        this.mBigContentTitle = C04T.A00(charSequence);
        return this;
    }

    @NonNull
    public NotificationCompat$BigPictureStyle setSummaryText(@Nullable CharSequence charSequence) {
        this.mSummaryText = C04T.A00(charSequence);
        this.mSummaryTextSet = true;
        return this;
    }

    public NotificationCompat$BigPictureStyle() {
    }
}
