package androidx.core.app;

import android.app.Notification;
import android.os.Bundle;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.annotation.RestrictTo;
import kotlin.AnonymousClass42;
import kotlin.C2g;
import kotlin.C4K;
import kotlin.C4T;

/* loaded from: classes.dex */
public class NotificationCompat$BigTextStyle extends C4T {
    public static final String TEMPLATE_CLASS_NAME = "androidx.core.app.NotificationCompat$BigTextStyle";
    public CharSequence mBigText;

    @Override // kotlin.C4T
    @RestrictTo({C2g.LIBRARY_GROUP_PREFIX})
    public void apply(AnonymousClass42 anonymousClass42) {
        Notification.BigTextStyle bigText = new Notification.BigTextStyle(null).setBigContentTitle(this.mBigContentTitle).bigText(this.mBigText);
        if (this.mSummaryTextSet) {
            bigText.setSummaryText(this.mSummaryText);
        }
    }

    @Override // kotlin.C4T
    @NonNull
    @RestrictTo({C2g.LIBRARY_GROUP_PREFIX})
    public String getClassName() {
        return TEMPLATE_CLASS_NAME;
    }

    public NotificationCompat$BigTextStyle(@Nullable C4K c4k) {
        setBuilder(c4k);
    }

    @NonNull
    public NotificationCompat$BigTextStyle bigText(@Nullable CharSequence charSequence) {
        this.mBigText = C4K.A00(charSequence);
        return this;
    }

    @Override // kotlin.C4T
    @RestrictTo({C2g.LIBRARY_GROUP_PREFIX})
    public void clearCompatExtraKeys(@NonNull Bundle bundle) {
        super.clearCompatExtraKeys(bundle);
        bundle.remove("android.bigText");
    }

    @Override // kotlin.C4T
    @RestrictTo({C2g.LIBRARY_GROUP_PREFIX})
    public void restoreFromCompatExtras(@NonNull Bundle bundle) {
        super.restoreFromCompatExtras(bundle);
        this.mBigText = bundle.getCharSequence("android.bigText");
    }

    @NonNull
    public NotificationCompat$BigTextStyle setBigContentTitle(@Nullable CharSequence charSequence) {
        this.mBigContentTitle = C4K.A00(charSequence);
        return this;
    }

    @NonNull
    public NotificationCompat$BigTextStyle setSummaryText(@Nullable CharSequence charSequence) {
        this.mSummaryText = C4K.A00(charSequence);
        this.mSummaryTextSet = true;
        return this;
    }

    @Override // kotlin.C4T
    @RestrictTo({C2g.LIBRARY_GROUP_PREFIX})
    public void addCompatExtras(@NonNull Bundle bundle) {
        super.addCompatExtras(bundle);
    }

    public NotificationCompat$BigTextStyle() {
    }
}
