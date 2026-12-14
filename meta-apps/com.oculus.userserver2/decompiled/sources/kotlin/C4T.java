package kotlin;

import android.app.Notification;
import android.graphics.Bitmap;
import android.os.Bundle;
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
import com.oculus.userserver2.R;

/* renamed from: X.4T, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C4T {
    public CharSequence mBigContentTitle;

    @RestrictTo({C2g.LIBRARY_GROUP_PREFIX})
    public C4K mBuilder;
    public CharSequence mSummaryText;
    public boolean mSummaryTextSet = false;

    @Nullable
    public static C4T constructCompatStyleByPlatformName(@Nullable String str) {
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

    @RestrictTo({C2g.LIBRARY_GROUP_PREFIX})
    public abstract void apply(AnonymousClass42 anonymousClass42);

    @RestrictTo({C2g.LIBRARY_GROUP_PREFIX})
    public boolean displayCustomViewInline() {
        return false;
    }

    @Nullable
    @RestrictTo({C2g.LIBRARY_GROUP_PREFIX})
    public String getClassName() {
        return null;
    }

    @RestrictTo({C2g.LIBRARY_GROUP_PREFIX})
    public RemoteViews makeBigContentView(AnonymousClass42 anonymousClass42) {
        return null;
    }

    @RestrictTo({C2g.LIBRARY_GROUP_PREFIX})
    public RemoteViews makeContentView(AnonymousClass42 anonymousClass42) {
        return null;
    }

    @RestrictTo({C2g.LIBRARY_GROUP_PREFIX})
    public RemoteViews makeHeadsUpContentView(AnonymousClass42 anonymousClass42) {
        return null;
    }

    public void setBuilder(@Nullable C4K c4k) {
        if (null != c4k) {
            this.mBuilder = c4k;
            throw AnonymousClass00.A0B("setStyle");
        }
    }

    private int calculateTopPadding() {
        throw AnonymousClass00.A0B("mContext");
    }

    @Nullable
    public static C4T constructCompatStyleByName(@Nullable String str) {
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
    public static C4T constructCompatStyleForBundle(@NonNull Bundle bundle) {
        C4T constructCompatStyleByName = constructCompatStyleByName(bundle.getString("androidx.core.app.extra.COMPAT_TEMPLATE"));
        return constructCompatStyleByName == null ? (bundle.containsKey("android.selfDisplayName") || bundle.containsKey("android.messagingStyleUser")) ? new NotificationCompat$MessagingStyle() : bundle.containsKey("android.picture") ? new NotificationCompat$BigPictureStyle() : bundle.containsKey("android.bigText") ? new NotificationCompat$BigTextStyle() : bundle.containsKey("android.textLines") ? new NotificationCompat$InboxStyle() : constructCompatStyleByPlatformName(bundle.getString("android.template")) : constructCompatStyleByName;
    }

    @Nullable
    @RestrictTo({C2g.LIBRARY_GROUP_PREFIX})
    public static C4T extractStyleFromNotification(@NonNull Notification notification) {
        Bundle bundle = notification.extras;
        if (bundle == null) {
            return null;
        }
        return constructStyleForExtras(bundle);
    }

    @RestrictTo({C2g.LIBRARY_GROUP_PREFIX})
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
    @RestrictTo({C2g.LIBRARY_GROUP_PREFIX})
    public RemoteViews applyStandardTemplate(boolean z, int i, boolean z2) {
        throw AnonymousClass00.A0B("mContext");
    }

    @RestrictTo({C2g.LIBRARY_GROUP_PREFIX})
    public void clearCompatExtraKeys(@NonNull Bundle bundle) {
        bundle.remove("android.summaryText");
        bundle.remove("android.title.big");
        bundle.remove("androidx.core.app.extra.COMPAT_TEMPLATE");
    }

    @RestrictTo({C2g.LIBRARY_GROUP_PREFIX})
    public Bitmap createColoredBitmap(int i, int i2) {
        throw AnonymousClass00.A0B("mContext");
    }

    @RestrictTo({C2g.LIBRARY_GROUP_PREFIX})
    public void restoreFromCompatExtras(@NonNull Bundle bundle) {
        if (bundle.containsKey("android.summaryText")) {
            this.mSummaryText = bundle.getCharSequence("android.summaryText");
            this.mSummaryTextSet = true;
        }
        this.mBigContentTitle = bundle.getCharSequence("android.title.big");
    }

    @Nullable
    public static C4T constructStyleForExtras(@NonNull Bundle bundle) {
        C4T constructCompatStyleForBundle = constructCompatStyleForBundle(bundle);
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

    private void hideNormalContent(RemoteViews remoteViews) {
        remoteViews.setViewVisibility(R.id.title, 8);
        remoteViews.setViewVisibility(R.id.text2, 8);
        remoteViews.setViewVisibility(R.id.text, 8);
    }

    @Nullable
    public Notification build() {
        return null;
    }

    @RestrictTo({C2g.LIBRARY_GROUP_PREFIX})
    public void buildIntoRemoteViews(RemoteViews remoteViews, RemoteViews remoteViews2) {
        hideNormalContent(remoteViews);
        remoteViews.removeAllViews(R.id.notification_main_column);
        remoteViews.addView(R.id.notification_main_column, remoteViews2.clone());
        remoteViews.setViewVisibility(R.id.notification_main_column, 0);
        calculateTopPadding();
        throw null;
    }

    public Bitmap createColoredBitmap(@NonNull IconCompat iconCompat, int i) {
        throw AnonymousClass00.A0B("mContext");
    }
}
