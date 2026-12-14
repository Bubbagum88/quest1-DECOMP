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
import com.oculus.socialplatform.R;
import com.oculus.vrshell.util.NotificationsActionsUtil;

/* renamed from: X.04s, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC003304s {
    public CharSequence mBigContentTitle;

    @RestrictTo({C02r.LIBRARY_GROUP_PREFIX})
    public C04j mBuilder;
    public CharSequence mSummaryText;
    public boolean mSummaryTextSet = false;

    public static float constrain(float f, float f2, float f3) {
        return f < f2 ? f2 : f > f3 ? f3 : f;
    }

    @Nullable
    public static AbstractC003304s constructCompatStyleByPlatformName(@Nullable String str) {
        if (str != null) {
            if (str.equals(Notification.BigPictureStyle.class.getName())) {
                return new NotificationCompat$BigPictureStyle();
            }
            if (str.equals(Notification.BigTextStyle.class.getName())) {
                return new NotificationCompat$BigTextStyle();
            }
            if (str.equals(Notification.InboxStyle.class.getName())) {
                return new NotificationCompat$InboxStyle();
            }
            if (str.equals(Notification.MessagingStyle.class.getName())) {
                return new NotificationCompat$MessagingStyle();
            }
            if (str.equals(Notification.DecoratedCustomViewStyle.class.getName())) {
                return new NotificationCompat$DecoratedCustomViewStyle();
            }
        }
        return null;
    }

    @RestrictTo({C02r.LIBRARY_GROUP_PREFIX})
    public abstract void apply(C04R c04r);

    @RestrictTo({C02r.LIBRARY_GROUP_PREFIX})
    public void buildIntoRemoteViews(RemoteViews remoteViews, RemoteViews remoteViews2) {
        hideNormalContent(remoteViews);
        remoteViews.removeAllViews(R.id.notification_main_column);
        remoteViews.addView(R.id.notification_main_column, remoteViews2.clone());
        remoteViews.setViewVisibility(R.id.notification_main_column, 0);
        remoteViews.setViewPadding(R.id.notification_main_column_container, 0, calculateTopPadding(), 0, 0);
    }

    @RestrictTo({C02r.LIBRARY_GROUP_PREFIX})
    public Bitmap createColoredBitmap(int i, int i2) {
        return createColoredBitmap(i, i2, 0);
    }

    @RestrictTo({C02r.LIBRARY_GROUP_PREFIX})
    public boolean displayCustomViewInline() {
        return false;
    }

    @Nullable
    @RestrictTo({C02r.LIBRARY_GROUP_PREFIX})
    public String getClassName() {
        return null;
    }

    @RestrictTo({C02r.LIBRARY_GROUP_PREFIX})
    public RemoteViews makeBigContentView(C04R c04r) {
        return null;
    }

    @RestrictTo({C02r.LIBRARY_GROUP_PREFIX})
    public RemoteViews makeContentView(C04R c04r) {
        return null;
    }

    @RestrictTo({C02r.LIBRARY_GROUP_PREFIX})
    public RemoteViews makeHeadsUpContentView(C04R c04r) {
        return null;
    }

    private int calculateTopPadding() {
        Resources resources = this.mBuilder.A04.getResources();
        int dimensionPixelSize = resources.getDimensionPixelSize(R.dimen.abc_edit_text_inset_top_material);
        int dimensionPixelSize2 = resources.getDimensionPixelSize(R.dimen.groups_audio_room_border_width);
        float constrain = (constrain(resources.getConfiguration().fontScale, 1.0f, 1.3f) - 1.0f) / 0.29999995f;
        return Math.round(((1.0f - constrain) * dimensionPixelSize) + (constrain * dimensionPixelSize2));
    }

    @Nullable
    public static AbstractC003304s constructCompatStyleByName(@Nullable String str) {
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
    public static AbstractC003304s constructCompatStyleForBundle(@NonNull Bundle bundle) {
        AbstractC003304s constructCompatStyleByName = constructCompatStyleByName(bundle.getString("androidx.core.app.extra.COMPAT_TEMPLATE"));
        return constructCompatStyleByName == null ? (bundle.containsKey("android.selfDisplayName") || bundle.containsKey("android.messagingStyleUser")) ? new NotificationCompat$MessagingStyle() : bundle.containsKey("android.picture") ? new NotificationCompat$BigPictureStyle() : bundle.containsKey(NotificationsActionsUtil.EXTRA_ANDROID_BIGTEXT) ? new NotificationCompat$BigTextStyle() : bundle.containsKey(NotificationsActionsUtil.EXTRA_ANDROID_TEXTLINES) ? new NotificationCompat$InboxStyle() : constructCompatStyleByPlatformName(bundle.getString("android.template")) : constructCompatStyleByName;
    }

    @Nullable
    @RestrictTo({C02r.LIBRARY_GROUP_PREFIX})
    public static AbstractC003304s extractStyleFromNotification(@NonNull Notification notification) {
        Bundle bundle = notification.extras;
        if (bundle == null) {
            return null;
        }
        return constructStyleForExtras(bundle);
    }

    @RestrictTo({C02r.LIBRARY_GROUP_PREFIX})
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
    @RestrictTo({C02r.LIBRARY_GROUP_PREFIX})
    public RemoteViews applyStandardTemplate(boolean z, int i, boolean z2) {
        boolean z3;
        Resources resources = this.mBuilder.A04.getResources();
        RemoteViews remoteViews = new RemoteViews(this.mBuilder.A04.getPackageName(), i);
        boolean z4 = true;
        C04j c04j = this.mBuilder;
        if (c04j.A05 != null) {
            remoteViews.setViewVisibility(R.id.icon, 0);
            remoteViews.setImageViewBitmap(R.id.icon, this.mBuilder.A05);
            if (z && this.mBuilder.A02.icon != 0) {
                int dimensionPixelSize = resources.getDimensionPixelSize(R.dimen.abc_floating_window_z);
                remoteViews.setImageViewBitmap(R.id.right_icon, createIconWithBackground(this.mBuilder.A02.icon, dimensionPixelSize, dimensionPixelSize - (resources.getDimensionPixelSize(R.dimen.notification_small_icon_background_padding) << 1), 0));
                remoteViews.setViewVisibility(R.id.right_icon, 0);
            }
        } else if (z && c04j.A02.icon != 0) {
            remoteViews.setViewVisibility(R.id.icon, 0);
            remoteViews.setImageViewBitmap(R.id.icon, createIconWithBackground(this.mBuilder.A02.icon, resources.getDimensionPixelSize(R.dimen.abc_list_item_height_material) - resources.getDimensionPixelSize(R.dimen.banner_margin), resources.getDimensionPixelSize(R.dimen.abc_dialog_padding_material), 0));
        }
        CharSequence charSequence = this.mBuilder.A09;
        if (charSequence != null) {
            remoteViews.setTextViewText(R.id.title, charSequence);
        }
        CharSequence charSequence2 = this.mBuilder.A08;
        if (charSequence2 != null) {
            remoteViews.setTextViewText(R.id.text, charSequence2);
            z3 = true;
        } else {
            z3 = false;
        }
        remoteViews.setViewVisibility(R.id.info, 8);
        if (this.mBuilder.A02.when != 0) {
            remoteViews.setViewVisibility(R.id.time, 0);
            remoteViews.setLong(R.id.time, "setTime", this.mBuilder.A02.when);
        } else {
            z4 = false;
        }
        remoteViews.setViewVisibility(R.id.right_side, z4 ? 0 : 8);
        remoteViews.setViewVisibility(R.id.line3, z3 ? 0 : 8);
        return remoteViews;
    }

    @Nullable
    public Notification build() {
        C04j c04j = this.mBuilder;
        if (c04j != null) {
            return c04j.A01();
        }
        return null;
    }

    @RestrictTo({C02r.LIBRARY_GROUP_PREFIX})
    public void clearCompatExtraKeys(@NonNull Bundle bundle) {
        bundle.remove("android.summaryText");
        bundle.remove("android.title.big");
        bundle.remove("androidx.core.app.extra.COMPAT_TEMPLATE");
    }

    @RestrictTo({C02r.LIBRARY_GROUP_PREFIX})
    public void restoreFromCompatExtras(@NonNull Bundle bundle) {
        if (bundle.containsKey("android.summaryText")) {
            this.mSummaryText = bundle.getCharSequence("android.summaryText");
            this.mSummaryTextSet = true;
        }
        this.mBigContentTitle = bundle.getCharSequence("android.title.big");
    }

    public void setBuilder(@Nullable C04j c04j) {
        if (this.mBuilder != c04j) {
            this.mBuilder = c04j;
            if (c04j == null || c04j.A07 == this) {
                return;
            }
            c04j.A07 = this;
            setBuilder(c04j);
        }
    }

    @Nullable
    public static AbstractC003304s constructStyleForExtras(@NonNull Bundle bundle) {
        AbstractC003304s constructCompatStyleForBundle = constructCompatStyleForBundle(bundle);
        if (constructCompatStyleForBundle == null) {
            return null;
        }
        try {
            constructCompatStyleForBundle.restoreFromCompatExtras(bundle);
            return constructCompatStyleForBundle;
        } catch (ClassCastException unused) {
            return null;
        }
    }

    private Bitmap createIconWithBackground(int i, int i2, int i3, int i4) {
        if (i4 == 0) {
            i4 = 0;
        }
        Bitmap createColoredBitmap = createColoredBitmap(R.drawable.notification_icon_background, i4, i2);
        Canvas canvas = new Canvas(createColoredBitmap);
        Drawable mutate = this.mBuilder.A04.getResources().getDrawable(i).mutate();
        mutate.setFilterBitmap(true);
        int i5 = (i2 - i3) >> 1;
        int i6 = i3 + i5;
        mutate.setBounds(i5, i5, i6, i6);
        mutate.setColorFilter(new PorterDuffColorFilter(-1, PorterDuff.Mode.SRC_ATOP));
        mutate.draw(canvas);
        return createColoredBitmap;
    }

    private void hideNormalContent(RemoteViews remoteViews) {
        remoteViews.setViewVisibility(R.id.title, 8);
        remoteViews.setViewVisibility(R.id.text2, 8);
        remoteViews.setViewVisibility(R.id.text, 8);
    }

    private Bitmap createColoredBitmap(@NonNull IconCompat iconCompat, int i, int i2) {
        int i3;
        Object obj;
        Resources resources;
        Context context = this.mBuilder.A04;
        if (iconCompat.A02 == 2 && (obj = iconCompat.A06) != null) {
            String str = (String) obj;
            if (str.contains(":")) {
                String str2 = str.split(":", -1)[1];
                String str3 = str2.split("/", -1)[0];
                String str4 = str2.split("/", -1)[1];
                String str5 = str.split(":", -1)[0];
                if (!"0_resource_name_obfuscated".equals(str4)) {
                    String A03 = IconCompat.A03(iconCompat);
                    if ("android".equals(A03)) {
                        resources = Resources.getSystem();
                    } else {
                        PackageManager packageManager = context.getPackageManager();
                        resources = null;
                        try {
                            ApplicationInfo applicationInfo = packageManager.getApplicationInfo(A03, 8192);
                            if (applicationInfo != null) {
                                resources = packageManager.getResourcesForApplication(applicationInfo);
                            }
                        } catch (PackageManager.NameNotFoundException e) {
                            Log.e("IconCompat", String.format("Unable to find pkg=%s for icon", A03), e);
                        }
                    }
                    int identifier = resources.getIdentifier(str4, str3, str5);
                    if (iconCompat.A00 != identifier) {
                        iconCompat.A00 = identifier;
                    }
                }
            }
        }
        Drawable loadDrawable = iconCompat.A05(context).loadDrawable(context);
        if (i2 == 0) {
            i3 = loadDrawable.getIntrinsicWidth();
            i2 = loadDrawable.getIntrinsicHeight();
        } else {
            i3 = i2;
        }
        Bitmap createBitmap = Bitmap.createBitmap(i3, i2, Bitmap.Config.ARGB_8888);
        loadDrawable.setBounds(0, 0, i3, i2);
        if (i != 0) {
            loadDrawable.mutate().setColorFilter(new PorterDuffColorFilter(i, PorterDuff.Mode.SRC_IN));
        }
        loadDrawable.draw(new Canvas(createBitmap));
        return createBitmap;
    }

    public Bitmap createColoredBitmap(@NonNull IconCompat iconCompat, int i) {
        return createColoredBitmap(iconCompat, i, 0);
    }

    private Bitmap createColoredBitmap(int i, int i2, int i3) {
        Context context = this.mBuilder.A04;
        if (context != null) {
            return createColoredBitmap(IconCompat.A01(context.getResources(), context.getPackageName(), i), i2, i3);
        }
        throw AnonymousClass001.A0M("Context must not be null.");
    }
}
