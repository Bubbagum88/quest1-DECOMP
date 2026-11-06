package androidx.core.app;

import android.app.Notification;
import android.os.Bundle;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.annotation.RestrictTo;
import kotlin.AnonymousClass043;
import kotlin.C02h;
import kotlin.C04L;
import kotlin.C04U;
import kotlin.C0WF;

/* loaded from: classes.dex */
public class NotificationCompat$BigTextStyle extends C04U {
    public static final String TEMPLATE_CLASS_NAME = "androidx.core.app.NotificationCompat$BigTextStyle";
    public CharSequence mBigText;

    @Override // kotlin.C04U
    @NonNull
    @RestrictTo({C02h.LIBRARY_GROUP_PREFIX})
    public String getClassName() {
        return TEMPLATE_CLASS_NAME;
    }

    @Override // kotlin.C04U
    @RestrictTo({C02h.LIBRARY_GROUP_PREFIX})
    public void apply(AnonymousClass043 anonymousClass043) {
        Notification.BigTextStyle bigTextStyleBigText = new Notification.BigTextStyle(((C0WF) anonymousClass043).A00).setBigContentTitle(this.mBigContentTitle).bigText(this.mBigText);
        if (this.mSummaryTextSet) {
            bigTextStyleBigText.setSummaryText(this.mSummaryText);
        }
    }

    public NotificationCompat$BigTextStyle(@Nullable C04L c04l) {
        setBuilder(c04l);
    }

    @NonNull
    public NotificationCompat$BigTextStyle bigText(@Nullable CharSequence charSequence) {
        this.mBigText = C04L.A00(charSequence);
        return this;
    }

    @Override // kotlin.C04U
    @RestrictTo({C02h.LIBRARY_GROUP_PREFIX})
    public void clearCompatExtraKeys(@NonNull Bundle bundle) {
        super.clearCompatExtraKeys(bundle);
        bundle.remove("android.bigText");
    }

    @Override // kotlin.C04U
    @RestrictTo({C02h.LIBRARY_GROUP_PREFIX})
    public void restoreFromCompatExtras(@NonNull Bundle bundle) {
        super.restoreFromCompatExtras(bundle);
        this.mBigText = bundle.getCharSequence("android.bigText");
    }

    @NonNull
    public NotificationCompat$BigTextStyle setBigContentTitle(@Nullable CharSequence charSequence) {
        this.mBigContentTitle = C04L.A00(charSequence);
        return this;
    }

    @NonNull
    public NotificationCompat$BigTextStyle setSummaryText(@Nullable CharSequence charSequence) {
        this.mSummaryText = C04L.A00(charSequence);
        this.mSummaryTextSet = true;
        return this;
    }

    @Override // kotlin.C04U
    @RestrictTo({C02h.LIBRARY_GROUP_PREFIX})
    public void addCompatExtras(@NonNull Bundle bundle) {
        super.addCompatExtras(bundle);
    }

    public NotificationCompat$BigTextStyle() {
    }
}
