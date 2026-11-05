package androidx.core.app;

import android.app.Notification;
import android.os.Bundle;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.annotation.RestrictTo;
import java.util.ArrayList;
import java.util.Collections;
import java.util.Iterator;
import kotlin.AbstractC003604c;
import kotlin.AnonymousClass000;
import kotlin.C02h;
import kotlin.C04D;
import kotlin.C04T;
import kotlin.C06820mq;

/* loaded from: classes.dex */
public class NotificationCompat$InboxStyle extends AbstractC003604c {
    public static final String TEMPLATE_CLASS_NAME = "androidx.core.app.NotificationCompat$InboxStyle";
    public ArrayList<CharSequence> mTexts = AnonymousClass000.A0j();

    @Override // kotlin.AbstractC003604c
    @NonNull
    @RestrictTo({C02h.LIBRARY_GROUP_PREFIX})
    public String getClassName() {
        return TEMPLATE_CLASS_NAME;
    }

    @NonNull
    public NotificationCompat$InboxStyle addLine(@Nullable CharSequence charSequence) {
        if (charSequence != null) {
            this.mTexts.add(C04T.A00(charSequence));
        }
        return this;
    }

    @Override // kotlin.AbstractC003604c
    @RestrictTo({C02h.LIBRARY_GROUP_PREFIX})
    public void apply(C04D c04d) {
        Notification.InboxStyle bigContentTitle = new Notification.InboxStyle(((C06820mq) c04d).A00).setBigContentTitle(this.mBigContentTitle);
        if (this.mSummaryTextSet) {
            bigContentTitle.setSummaryText(this.mSummaryText);
        }
        Iterator<CharSequence> it = this.mTexts.iterator();
        while (it.hasNext()) {
            bigContentTitle.addLine(it.next());
        }
    }

    public NotificationCompat$InboxStyle(@Nullable C04T c04t) {
        setBuilder(c04t);
    }

    @Override // kotlin.AbstractC003604c
    @RestrictTo({C02h.LIBRARY_GROUP_PREFIX})
    public void clearCompatExtraKeys(@NonNull Bundle bundle) {
        super.clearCompatExtraKeys(bundle);
        bundle.remove("android.textLines");
    }

    @Override // kotlin.AbstractC003604c
    @RestrictTo({C02h.LIBRARY_GROUP_PREFIX})
    public void restoreFromCompatExtras(@NonNull Bundle bundle) {
        super.restoreFromCompatExtras(bundle);
        this.mTexts.clear();
        if (bundle.containsKey("android.textLines")) {
            Collections.addAll(this.mTexts, bundle.getCharSequenceArray("android.textLines"));
        }
    }

    @NonNull
    public NotificationCompat$InboxStyle setBigContentTitle(@Nullable CharSequence charSequence) {
        this.mBigContentTitle = C04T.A00(charSequence);
        return this;
    }

    @NonNull
    public NotificationCompat$InboxStyle setSummaryText(@Nullable CharSequence charSequence) {
        this.mSummaryText = C04T.A00(charSequence);
        this.mSummaryTextSet = true;
        return this;
    }

    public NotificationCompat$InboxStyle() {
    }
}
