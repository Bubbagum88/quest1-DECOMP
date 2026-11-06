package kotlin;

import android.app.Notification;
import android.content.Context;
import android.content.pm.ApplicationInfo;
import android.content.pm.PackageManager;
import android.content.res.Resources;
import android.graphics.Bitmap;
import android.graphics.Canvas;
import android.graphics.PorterDuff;
import android.graphics.PorterDuffColorFilter;
import android.graphics.drawable.Drawable;
import android.os.Build;
import android.os.Bundle;
import android.util.Log;
import android.widget.RemoteViews;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.annotation.RestrictTo;
import androidx.core.app.NotificationCompat$BigPictureStyle;
import androidx.core.app.NotificationCompat$BigTextStyle;
import androidx.core.app.NotificationCompat$DecoratedCustomViewStyle;
import androidx.core.app.NotificationCompat$InboxStyle;
import androidx.core.app.NotificationCompat$MessagingStyle;
import androidx.core.graphics.drawable.IconCompat;
import com.facebook.acra.util.HttpRequestMultipart;
import com.oculus.appmanager.info.ApkUpdateStorage;
import com.oculus.ocms.R;

/* renamed from: X.04U, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C04U {
    public CharSequence mBigContentTitle;

    @RestrictTo({C02h.LIBRARY_GROUP_PREFIX})
    public C04L mBuilder;
    public CharSequence mSummaryText;
    public boolean mSummaryTextSet = false;

    public static float constrain(float f, float f2, float f3) {
        return f < f2 ? f2 : f > f3 ? f3 : f;
    }

    @Nullable
    public static C04U constructCompatStyleByPlatformName(@Nullable String str) {
        if (str != null) {
            int i = Build.VERSION.SDK_INT;
            if (str.equals(Notification.BigPictureStyle.class.getName())) {
                return new NotificationCompat$BigPictureStyle();
            }
            if (str.equals(Notification.BigTextStyle.class.getName())) {
                return new NotificationCompat$BigTextStyle();
            }
            if (str.equals(Notification.InboxStyle.class.getName())) {
                return new NotificationCompat$InboxStyle();
            }
            if (i >= 24) {
                if (str.equals(Notification.MessagingStyle.class.getName())) {
                    return new NotificationCompat$MessagingStyle();
                }
                if (str.equals(Notification.DecoratedCustomViewStyle.class.getName())) {
                    return new NotificationCompat$DecoratedCustomViewStyle();
                }
            }
        }
        return null;
    }

    @RestrictTo({C02h.LIBRARY_GROUP_PREFIX})
    public abstract void apply(AnonymousClass043 anonymousClass043);

    @RestrictTo({C02h.LIBRARY_GROUP_PREFIX})
    public void buildIntoRemoteViews(RemoteViews remoteViews, RemoteViews remoteViews2) {
        hideNormalContent(remoteViews);
        remoteViews.removeAllViews(R.id.notification_main_column);
        remoteViews.addView(R.id.notification_main_column, remoteViews2.clone());
        remoteViews.setViewVisibility(R.id.notification_main_column, 0);
        remoteViews.setViewPadding(R.id.notification_main_column_container, 0, calculateTopPadding(), 0, 0);
    }

    @RestrictTo({C02h.LIBRARY_GROUP_PREFIX})
    public Bitmap createColoredBitmap(int i, int i2) {
        return createColoredBitmap(i, i2, 0);
    }

    @RestrictTo({C02h.LIBRARY_GROUP_PREFIX})
    public boolean displayCustomViewInline() {
        return false;
    }

    @Nullable
    @RestrictTo({C02h.LIBRARY_GROUP_PREFIX})
    public String getClassName() {
        return null;
    }

    @RestrictTo({C02h.LIBRARY_GROUP_PREFIX})
    public RemoteViews makeBigContentView(AnonymousClass043 anonymousClass043) {
        return null;
    }

    @RestrictTo({C02h.LIBRARY_GROUP_PREFIX})
    public RemoteViews makeContentView(AnonymousClass043 anonymousClass043) {
        return null;
    }

    @RestrictTo({C02h.LIBRARY_GROUP_PREFIX})
    public RemoteViews makeHeadsUpContentView(AnonymousClass043 anonymousClass043) {
        return null;
    }

    private int calculateTopPadding() throws Resources.NotFoundException {
        Resources resources = this.mBuilder.A02.getResources();
        int dimensionPixelSize = resources.getDimensionPixelSize(R.dimen.notification_top_pad);
        int dimensionPixelSize2 = resources.getDimensionPixelSize(R.dimen.notification_top_pad_large_text);
        float fConstrain = (constrain(resources.getConfiguration().fontScale, 1.0f, 1.3f) - 1.0f) / 0.29999995f;
        return Math.round(((1.0f - fConstrain) * dimensionPixelSize) + (fConstrain * dimensionPixelSize2));
    }

    @Nullable
    public static C04U constructCompatStyleByName(@Nullable String str) {
        if (str == null) {
            return null;
        }
        switch (str.hashCode()) {
            case -716705180:
                if (str.equals(NotificationCompat$DecoratedCustomViewStyle.TEMPLATE_CLASS_NAME)) {
                    return new NotificationCompat$DecoratedCustomViewStyle();
                }
                return null;
            case -171946061:
                if (str.equals(NotificationCompat$BigPictureStyle.TEMPLATE_CLASS_NAME)) {
                    return new NotificationCompat$BigPictureStyle();
                }
                return null;
            case 912942987:
                if (str.equals(NotificationCompat$InboxStyle.TEMPLATE_CLASS_NAME)) {
                    return new NotificationCompat$InboxStyle();
                }
                return null;
            case 919595044:
                if (str.equals(NotificationCompat$BigTextStyle.TEMPLATE_CLASS_NAME)) {
                    return new NotificationCompat$BigTextStyle();
                }
                return null;
            case 2090799565:
                if (str.equals(NotificationCompat$MessagingStyle.TEMPLATE_CLASS_NAME)) {
                    return new NotificationCompat$MessagingStyle();
                }
                return null;
            default:
                return null;
        }
    }

    @Nullable
    public static C04U constructCompatStyleForBundle(@NonNull Bundle bundle) {
        C04U c04uConstructCompatStyleByName = constructCompatStyleByName(bundle.getString("androidx.core.app.extra.COMPAT_TEMPLATE"));
        return c04uConstructCompatStyleByName == null ? (bundle.containsKey("android.selfDisplayName") || bundle.containsKey("android.messagingStyleUser")) ? new NotificationCompat$MessagingStyle() : bundle.containsKey("android.picture") ? new NotificationCompat$BigPictureStyle() : bundle.containsKey("android.bigText") ? new NotificationCompat$BigTextStyle() : bundle.containsKey("android.textLines") ? new NotificationCompat$InboxStyle() : constructCompatStyleByPlatformName(bundle.getString("android.template")) : c04uConstructCompatStyleByName;
    }

    @Nullable
    @RestrictTo({C02h.LIBRARY_GROUP_PREFIX})
    public static C04U extractStyleFromNotification(@NonNull Notification notification) {
        Bundle bundle = notification.extras;
        if (bundle == null) {
            return null;
        }
        return constructStyleForExtras(bundle);
    }

    @RestrictTo({C02h.LIBRARY_GROUP_PREFIX})
    public void addCompatExtras(@NonNull Bundle bundle) {
        if (this.mSummaryTextSet) {
            bundle.putCharSequence("android.summaryText", this.mSummaryText);
        }
        CharSequence charSequence = this.mBigContentTitle;
        if (charSequence != null) {
            bundle.putCharSequence("android.title.big", charSequence);
        }
        String className = getClassName();
        if (className != null) {
            bundle.putString("androidx.core.app.extra.COMPAT_TEMPLATE", className);
        }
    }

    @NonNull
    @RestrictTo({C02h.LIBRARY_GROUP_PREFIX})
    public RemoteViews applyStandardTemplate(boolean z, int i, boolean z2) {
        boolean z3;
        Resources resources = this.mBuilder.A02.getResources();
        RemoteViews remoteViews = new RemoteViews(this.mBuilder.A02.getPackageName(), i);
        C04L c04l = this.mBuilder;
        if (z && c04l.A01.icon != 0) {
            remoteViews.setViewVisibility(R.id.icon, 0);
            remoteViews.setImageViewBitmap(R.id.icon, createIconWithBackground(this.mBuilder.A01.icon, resources.getDimensionPixelSize(R.dimen.notification_large_icon_height) - resources.getDimensionPixelSize(R.dimen.notification_big_circle_margin), resources.getDimensionPixelSize(R.dimen.notification_small_icon_size_as_large), 0));
        }
        CharSequence charSequence = this.mBuilder.A06;
        if (charSequence != null) {
            remoteViews.setTextViewText(R.id.title, charSequence);
        }
        CharSequence charSequence2 = this.mBuilder.A05;
        if (charSequence2 != null) {
            remoteViews.setTextViewText(R.id.text, charSequence2);
            z3 = true;
        } else {
            z3 = false;
        }
        boolean z4 = false;
        remoteViews.setViewVisibility(R.id.info, 8);
        if (this.mBuilder.A01.when != 0) {
            remoteViews.setViewVisibility(R.id.time, 0);
            remoteViews.setLong(R.id.time, "setTime", this.mBuilder.A01.when);
            z4 = true;
        }
        remoteViews.setViewVisibility(R.id.right_side, z4 ? 0 : 8);
        remoteViews.setViewVisibility(R.id.line3, z3 ? 0 : 8);
        return remoteViews;
    }

    @Nullable
    public Notification build() {
        C04L c04l = this.mBuilder;
        if (c04l != null) {
            return new C0WF(c04l).A00();
        }
        return null;
    }

    @RestrictTo({C02h.LIBRARY_GROUP_PREFIX})
    public void clearCompatExtraKeys(@NonNull Bundle bundle) {
        bundle.remove("android.summaryText");
        bundle.remove("android.title.big");
        bundle.remove("androidx.core.app.extra.COMPAT_TEMPLATE");
    }

    @RestrictTo({C02h.LIBRARY_GROUP_PREFIX})
    public void restoreFromCompatExtras(@NonNull Bundle bundle) {
        if (bundle.containsKey("android.summaryText")) {
            this.mSummaryText = bundle.getCharSequence("android.summaryText");
            this.mSummaryTextSet = true;
        }
        this.mBigContentTitle = bundle.getCharSequence("android.title.big");
    }

    public void setBuilder(@Nullable C04L c04l) {
        if (this.mBuilder != c04l) {
            this.mBuilder = c04l;
            if (c04l == null || c04l.A04 == this) {
                return;
            }
            c04l.A04 = this;
            setBuilder(c04l);
        }
    }

    @Nullable
    public static C04U constructStyleForExtras(@NonNull Bundle bundle) {
        C04U c04uConstructCompatStyleForBundle = constructCompatStyleForBundle(bundle);
        if (c04uConstructCompatStyleForBundle == null) {
            return null;
        }
        try {
            c04uConstructCompatStyleForBundle.restoreFromCompatExtras(bundle);
            return c04uConstructCompatStyleForBundle;
        } catch (ClassCastException unused) {
            return null;
        }
    }

    private Bitmap createIconWithBackground(int i, int i2, int i3, int i4) {
        if (i4 == 0) {
            i4 = 0;
        }
        Bitmap bitmapCreateColoredBitmap = createColoredBitmap(R.drawable.notification_icon_background, i4, i2);
        Canvas canvas = new Canvas(bitmapCreateColoredBitmap);
        Drawable drawableMutate = this.mBuilder.A02.getResources().getDrawable(i).mutate();
        drawableMutate.setFilterBitmap(true);
        int i5 = (i2 - i3) >> 1;
        int i6 = i3 + i5;
        drawableMutate.setBounds(i5, i5, i6, i6);
        drawableMutate.setColorFilter(new PorterDuffColorFilter(-1, PorterDuff.Mode.SRC_ATOP));
        drawableMutate.draw(canvas);
        return bitmapCreateColoredBitmap;
    }

    private void hideNormalContent(RemoteViews remoteViews) {
        remoteViews.setViewVisibility(R.id.title, 8);
        remoteViews.setViewVisibility(R.id.text2, 8);
        remoteViews.setViewVisibility(R.id.text, 8);
    }

    public Bitmap createColoredBitmap(@NonNull IconCompat iconCompat, int i) {
        return createColoredBitmap(iconCompat, i, 0);
    }

    private Bitmap createColoredBitmap(@NonNull IconCompat iconCompat, int i, int i2) throws PackageManager.NameNotFoundException {
        int intrinsicWidth;
        Object obj;
        Resources resourcesForApplication;
        Context context = this.mBuilder.A02;
        if (iconCompat.A02 == 2 && (obj = iconCompat.A06) != null) {
            String str = (String) obj;
            if (str.contains(ApkUpdateStorage.LIST_DELIMITER)) {
                String str2 = str.split(ApkUpdateStorage.LIST_DELIMITER, -1)[1];
                String str3 = str2.split("/", -1)[0];
                String str4 = str2.split("/", -1)[1];
                String str5 = str.split(ApkUpdateStorage.LIST_DELIMITER, -1)[0];
                if ("0_resource_name_obfuscated".equals(str4)) {
                    Log.i("IconCompat", "Found obfuscated resource, not trying to update resource id for it");
                } else {
                    String strA07 = IconCompat.A07(iconCompat);
                    if ("android".equals(strA07)) {
                        resourcesForApplication = Resources.getSystem();
                    } else {
                        PackageManager packageManager = context.getPackageManager();
                        resourcesForApplication = null;
                        try {
                            ApplicationInfo applicationInfo = packageManager.getApplicationInfo(strA07, HttpRequestMultipart.STREAM_BLOCK_SIZE);
                            if (applicationInfo != null) {
                                resourcesForApplication = packageManager.getResourcesForApplication(applicationInfo);
                            }
                        } catch (PackageManager.NameNotFoundException e) {
                            Log.e("IconCompat", String.format("Unable to find pkg=%s for icon", strA07), e);
                        }
                    }
                    int identifier = resourcesForApplication.getIdentifier(str4, str3, str5);
                    if (iconCompat.A00 != identifier) {
                        Log.i("IconCompat", AnonymousClass008.A0D("Id has changed for ", strA07, " ", str));
                        iconCompat.A00 = identifier;
                    }
                }
            }
        }
        Drawable drawableLoadDrawable = iconCompat.A09(context).loadDrawable(context);
        if (i2 == 0) {
            intrinsicWidth = drawableLoadDrawable.getIntrinsicWidth();
            i2 = drawableLoadDrawable.getIntrinsicHeight();
        } else {
            intrinsicWidth = i2;
        }
        Bitmap bitmapCreateBitmap = Bitmap.createBitmap(intrinsicWidth, i2, Bitmap.Config.ARGB_8888);
        drawableLoadDrawable.setBounds(0, 0, intrinsicWidth, i2);
        if (i != 0) {
            drawableLoadDrawable.mutate().setColorFilter(new PorterDuffColorFilter(i, PorterDuff.Mode.SRC_IN));
        }
        drawableLoadDrawable.draw(new Canvas(bitmapCreateBitmap));
        return bitmapCreateBitmap;
    }

    private Bitmap createColoredBitmap(int i, int i2, int i3) {
        Context context = this.mBuilder.A02;
        return createColoredBitmap(IconCompat.A04(context.getResources(), context.getPackageName(), i), i2, i3);
    }
}
