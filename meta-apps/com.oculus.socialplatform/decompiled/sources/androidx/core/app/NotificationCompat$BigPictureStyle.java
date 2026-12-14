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
import kotlin.AbstractC003304s;
import kotlin.C02r;
import kotlin.C04R;
import kotlin.C04e;
import kotlin.C04j;
import kotlin.C06560wk;

/* loaded from: classes.dex */
public class NotificationCompat$BigPictureStyle extends AbstractC003304s {
    public static final String TEMPLATE_CLASS_NAME = "androidx.core.app.NotificationCompat$BigPictureStyle";
    public IconCompat mBigLargeIcon;
    public boolean mBigLargeIconSet;
    public Bitmap mPicture;
    public boolean mShowBigPictureWhenCollapsed;

    @Override // kotlin.AbstractC003304s
    @RestrictTo({C02r.LIBRARY_GROUP_PREFIX})
    public void apply(C04R c04r) {
        C06560wk c06560wk = (C06560wk) c04r;
        Notification.BigPictureStyle bigPicture = new Notification.BigPictureStyle(c06560wk.A00).setBigContentTitle(this.mBigContentTitle).bigPicture(this.mPicture);
        if (this.mBigLargeIconSet) {
            IconCompat iconCompat = this.mBigLargeIcon;
            if (iconCompat == null) {
                bigPicture.bigLargeIcon((Bitmap) null);
            } else {
                bigPicture.bigLargeIcon(iconCompat.A05(c04r instanceof C06560wk ? c06560wk.A01 : null));
            }
        }
        if (this.mSummaryTextSet) {
            bigPicture.setSummaryText(this.mSummaryText);
        }
        if (Build.VERSION.SDK_INT >= 31) {
            C04e.A00(bigPicture, this.mShowBigPictureWhenCollapsed);
        }
    }

    @Override // kotlin.AbstractC003304s
    @NonNull
    @RestrictTo({C02r.LIBRARY_GROUP_PREFIX})
    public String getClassName() {
        return TEMPLATE_CLASS_NAME;
    }

    @Nullable
    public static IconCompat asIconCompat(@Nullable Parcelable parcelable) {
        if (parcelable == null) {
            return null;
        }
        if (parcelable instanceof Icon) {
            return IconCompat.A02((Icon) parcelable);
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

    public NotificationCompat$BigPictureStyle(@Nullable C04j c04j) {
        setBuilder(c04j);
    }

    @Override // kotlin.AbstractC003304s
    @RestrictTo({C02r.LIBRARY_GROUP_PREFIX})
    public void clearCompatExtraKeys(@NonNull Bundle bundle) {
        super.clearCompatExtraKeys(bundle);
        bundle.remove("android.largeIcon.big");
        bundle.remove("android.picture");
        bundle.remove("android.showBigPictureWhenCollapsed");
    }

    @Override // kotlin.AbstractC003304s
    @RestrictTo({C02r.LIBRARY_GROUP_PREFIX})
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
        this.mBigContentTitle = C04j.A00(charSequence);
        return this;
    }

    @NonNull
    public NotificationCompat$BigPictureStyle setSummaryText(@Nullable CharSequence charSequence) {
        this.mSummaryText = C04j.A00(charSequence);
        this.mSummaryTextSet = true;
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

    public NotificationCompat$BigPictureStyle() {
    }
}
