package androidx.core.app;

import android.app.Notification;
import android.os.Bundle;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.annotation.RestrictTo;
import kotlin.AbstractC003604c;
import kotlin.C02h;
import kotlin.C04D;
import kotlin.C04T;
import kotlin.C06820mq;

/* loaded from: classes.dex */
public class NotificationCompat$BigTextStyle extends AbstractC003604c {
    public static final String TEMPLATE_CLASS_NAME = "androidx.core.app.NotificationCompat$BigTextStyle";
    public CharSequence mBigText;

    @Override // kotlin.AbstractC003604c
    @NonNull
    @RestrictTo({C02h.LIBRARY_GROUP_PREFIX})
    public String getClassName() {
        return TEMPLATE_CLASS_NAME;
    }

    @Override // kotlin.AbstractC003604c
    @RestrictTo({C02h.LIBRARY_GROUP_PREFIX})
    public void apply(C04D c04d) {
        Notification.BigTextStyle bigTextStyleBigText = new Notification.BigTextStyle(((C06820mq) c04d).A00).setBigContentTitle(this.mBigContentTitle).bigText(this.mBigText);
        if (this.mSummaryTextSet) {
            bigTextStyleBigText.setSummaryText(this.mSummaryText);
        }
    }

    public NotificationCompat$BigTextStyle(@Nullable C04T c04t) {
        setBuilder(c04t);
    }

    @NonNull
    public NotificationCompat$BigTextStyle bigText(@Nullable CharSequence charSequence) {
        this.mBigText = C04T.A00(charSequence);
        return this;
    }

    @Override // kotlin.AbstractC003604c
    @RestrictTo({C02h.LIBRARY_GROUP_PREFIX})
    public void clearCompatExtraKeys(@NonNull Bundle bundle) {
        super.clearCompatExtraKeys(bundle);
        bundle.remove("android.bigText");
    }

    @Override // kotlin.AbstractC003604c
    @RestrictTo({C02h.LIBRARY_GROUP_PREFIX})
    public void restoreFromCompatExtras(@NonNull Bundle bundle) {
        super.restoreFromCompatExtras(bundle);
        this.mBigText = bundle.getCharSequence("android.bigText");
    }

    @NonNull
    public NotificationCompat$BigTextStyle setBigContentTitle(@Nullable CharSequence charSequence) {
        this.mBigContentTitle = C04T.A00(charSequence);
        return this;
    }

    @NonNull
    public NotificationCompat$BigTextStyle setSummaryText(@Nullable CharSequence charSequence) {
        this.mSummaryText = C04T.A00(charSequence);
        this.mSummaryTextSet = true;
        return this;
    }

    @Override // kotlin.AbstractC003604c
    @RestrictTo({C02h.LIBRARY_GROUP_PREFIX})
    public void addCompatExtras(@NonNull Bundle bundle) {
        super.addCompatExtras(bundle);
    }

    public NotificationCompat$BigTextStyle() {
    }
}
