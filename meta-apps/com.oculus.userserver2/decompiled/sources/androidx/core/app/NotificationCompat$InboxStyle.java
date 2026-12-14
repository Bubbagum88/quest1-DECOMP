package androidx.core.app;

import android.app.Notification;
import android.os.Bundle;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.annotation.RestrictTo;
import java.util.ArrayList;
import java.util.Collections;
import java.util.Iterator;
import kotlin.AnonymousClass00;
import kotlin.AnonymousClass42;
import kotlin.C2g;
import kotlin.C4K;
import kotlin.C4T;

/* loaded from: classes.dex */
public class NotificationCompat$InboxStyle extends C4T {
    public static final String TEMPLATE_CLASS_NAME = "androidx.core.app.NotificationCompat$InboxStyle";
    public ArrayList<CharSequence> mTexts = AnonymousClass00.A0P();

    @Override // kotlin.C4T
    @RestrictTo({C2g.LIBRARY_GROUP_PREFIX})
    public void apply(AnonymousClass42 anonymousClass42) {
        Notification.InboxStyle bigContentTitle = new Notification.InboxStyle(null).setBigContentTitle(this.mBigContentTitle);
        if (this.mSummaryTextSet) {
            bigContentTitle.setSummaryText(this.mSummaryText);
        }
        Iterator<CharSequence> it = this.mTexts.iterator();
        while (it.hasNext()) {
            bigContentTitle.addLine(it.next());
        }
    }

    @Override // kotlin.C4T
    @NonNull
    @RestrictTo({C2g.LIBRARY_GROUP_PREFIX})
    public String getClassName() {
        return TEMPLATE_CLASS_NAME;
    }

    @NonNull
    public NotificationCompat$InboxStyle addLine(@Nullable CharSequence charSequence) {
        if (charSequence != null) {
            this.mTexts.add(C4K.A00(charSequence));
        }
        return this;
    }

    public NotificationCompat$InboxStyle(@Nullable C4K c4k) {
        setBuilder(c4k);
    }

    @Override // kotlin.C4T
    @RestrictTo({C2g.LIBRARY_GROUP_PREFIX})
    public void clearCompatExtraKeys(@NonNull Bundle bundle) {
        super.clearCompatExtraKeys(bundle);
        bundle.remove("android.textLines");
    }

    @Override // kotlin.C4T
    @RestrictTo({C2g.LIBRARY_GROUP_PREFIX})
    public void restoreFromCompatExtras(@NonNull Bundle bundle) {
        super.restoreFromCompatExtras(bundle);
        this.mTexts.clear();
        if (bundle.containsKey("android.textLines")) {
            Collections.addAll(this.mTexts, bundle.getCharSequenceArray("android.textLines"));
        }
    }

    @NonNull
    public NotificationCompat$InboxStyle setBigContentTitle(@Nullable CharSequence charSequence) {
        this.mBigContentTitle = C4K.A00(charSequence);
        return this;
    }

    @NonNull
    public NotificationCompat$InboxStyle setSummaryText(@Nullable CharSequence charSequence) {
        this.mSummaryText = C4K.A00(charSequence);
        this.mSummaryTextSet = true;
        return this;
    }

    public NotificationCompat$InboxStyle() {
    }
}
