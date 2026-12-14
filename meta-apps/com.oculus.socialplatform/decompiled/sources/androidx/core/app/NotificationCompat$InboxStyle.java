package androidx.core.app;

import android.app.Notification;
import android.os.Bundle;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.annotation.RestrictTo;
import com.oculus.vrshell.util.NotificationsActionsUtil;
import java.util.ArrayList;
import java.util.Collections;
import java.util.Iterator;
import kotlin.AbstractC003304s;
import kotlin.AnonymousClass001;
import kotlin.C02r;
import kotlin.C04R;
import kotlin.C04j;
import kotlin.C06560wk;

/* loaded from: classes.dex */
public class NotificationCompat$InboxStyle extends AbstractC003304s {
    public static final String TEMPLATE_CLASS_NAME = "androidx.core.app.NotificationCompat$InboxStyle";
    public ArrayList<CharSequence> mTexts = AnonymousClass001.A0m();

    @Override // kotlin.AbstractC003304s
    @NonNull
    @RestrictTo({C02r.LIBRARY_GROUP_PREFIX})
    public String getClassName() {
        return TEMPLATE_CLASS_NAME;
    }

    @NonNull
    public NotificationCompat$InboxStyle addLine(@Nullable CharSequence charSequence) {
        if (charSequence != null) {
            this.mTexts.add(C04j.A00(charSequence));
        }
        return this;
    }

    @Override // kotlin.AbstractC003304s
    @RestrictTo({C02r.LIBRARY_GROUP_PREFIX})
    public void apply(C04R c04r) {
        Notification.InboxStyle bigContentTitle = new Notification.InboxStyle(((C06560wk) c04r).A00).setBigContentTitle(this.mBigContentTitle);
        if (this.mSummaryTextSet) {
            bigContentTitle.setSummaryText(this.mSummaryText);
        }
        Iterator<CharSequence> it = this.mTexts.iterator();
        while (it.hasNext()) {
            bigContentTitle.addLine(it.next());
        }
    }

    public NotificationCompat$InboxStyle(@Nullable C04j c04j) {
        setBuilder(c04j);
    }

    @Override // kotlin.AbstractC003304s
    @RestrictTo({C02r.LIBRARY_GROUP_PREFIX})
    public void clearCompatExtraKeys(@NonNull Bundle bundle) {
        super.clearCompatExtraKeys(bundle);
        bundle.remove(NotificationsActionsUtil.EXTRA_ANDROID_TEXTLINES);
    }

    @Override // kotlin.AbstractC003304s
    @RestrictTo({C02r.LIBRARY_GROUP_PREFIX})
    public void restoreFromCompatExtras(@NonNull Bundle bundle) {
        super.restoreFromCompatExtras(bundle);
        this.mTexts.clear();
        if (bundle.containsKey(NotificationsActionsUtil.EXTRA_ANDROID_TEXTLINES)) {
            Collections.addAll(this.mTexts, bundle.getCharSequenceArray(NotificationsActionsUtil.EXTRA_ANDROID_TEXTLINES));
        }
    }

    @NonNull
    public NotificationCompat$InboxStyle setBigContentTitle(@Nullable CharSequence charSequence) {
        this.mBigContentTitle = C04j.A00(charSequence);
        return this;
    }

    @NonNull
    public NotificationCompat$InboxStyle setSummaryText(@Nullable CharSequence charSequence) {
        this.mSummaryText = C04j.A00(charSequence);
        this.mSummaryTextSet = true;
        return this;
    }

    public NotificationCompat$InboxStyle() {
    }
}
