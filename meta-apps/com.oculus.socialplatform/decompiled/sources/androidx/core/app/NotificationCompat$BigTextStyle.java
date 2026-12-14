package androidx.core.app;

import android.app.Notification;
import android.os.Bundle;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.annotation.RestrictTo;
import com.oculus.vrshell.util.NotificationsActionsUtil;
import kotlin.AbstractC003304s;
import kotlin.C02r;
import kotlin.C04R;
import kotlin.C04j;
import kotlin.C06560wk;

/* loaded from: classes.dex */
public class NotificationCompat$BigTextStyle extends AbstractC003304s {
    public static final String TEMPLATE_CLASS_NAME = "androidx.core.app.NotificationCompat$BigTextStyle";
    public CharSequence mBigText;

    @Override // kotlin.AbstractC003304s
    @NonNull
    @RestrictTo({C02r.LIBRARY_GROUP_PREFIX})
    public String getClassName() {
        return TEMPLATE_CLASS_NAME;
    }

    @Override // kotlin.AbstractC003304s
    @RestrictTo({C02r.LIBRARY_GROUP_PREFIX})
    public void apply(C04R c04r) {
        Notification.BigTextStyle bigText = new Notification.BigTextStyle(((C06560wk) c04r).A00).setBigContentTitle(this.mBigContentTitle).bigText(this.mBigText);
        if (this.mSummaryTextSet) {
            bigText.setSummaryText(this.mSummaryText);
        }
    }

    public NotificationCompat$BigTextStyle(@Nullable C04j c04j) {
        setBuilder(c04j);
    }

    @NonNull
    public NotificationCompat$BigTextStyle bigText(@Nullable CharSequence charSequence) {
        this.mBigText = C04j.A00(charSequence);
        return this;
    }

    @Override // kotlin.AbstractC003304s
    @RestrictTo({C02r.LIBRARY_GROUP_PREFIX})
    public void clearCompatExtraKeys(@NonNull Bundle bundle) {
        super.clearCompatExtraKeys(bundle);
        bundle.remove(NotificationsActionsUtil.EXTRA_ANDROID_BIGTEXT);
    }

    @Override // kotlin.AbstractC003304s
    @RestrictTo({C02r.LIBRARY_GROUP_PREFIX})
    public void restoreFromCompatExtras(@NonNull Bundle bundle) {
        super.restoreFromCompatExtras(bundle);
        this.mBigText = bundle.getCharSequence(NotificationsActionsUtil.EXTRA_ANDROID_BIGTEXT);
    }

    @NonNull
    public NotificationCompat$BigTextStyle setBigContentTitle(@Nullable CharSequence charSequence) {
        this.mBigContentTitle = C04j.A00(charSequence);
        return this;
    }

    @NonNull
    public NotificationCompat$BigTextStyle setSummaryText(@Nullable CharSequence charSequence) {
        this.mSummaryText = C04j.A00(charSequence);
        this.mSummaryTextSet = true;
        return this;
    }

    @Override // kotlin.AbstractC003304s
    @RestrictTo({C02r.LIBRARY_GROUP_PREFIX})
    public void addCompatExtras(@NonNull Bundle bundle) {
        super.addCompatExtras(bundle);
    }

    public NotificationCompat$BigTextStyle() {
    }
}
