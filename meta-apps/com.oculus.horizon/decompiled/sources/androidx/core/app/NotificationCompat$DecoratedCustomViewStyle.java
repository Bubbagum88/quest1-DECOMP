package androidx.core.app;

import android.app.Notification;
import android.app.PendingIntent;
import android.os.Build;
import android.widget.RemoteViews;
import androidx.annotation.NonNull;
import androidx.annotation.RestrictTo;
import androidx.core.graphics.drawable.IconCompat;
import com.oculus.horizon.R;
import java.util.ArrayList;
import java.util.List;
import kotlin.AbstractC003604c;
import kotlin.AnonymousClass000;
import kotlin.C02h;
import kotlin.C04D;
import kotlin.C04K;
import kotlin.C06820mq;

/* loaded from: classes.dex */
public class NotificationCompat$DecoratedCustomViewStyle extends AbstractC003604c {
    public static final int MAX_ACTION_BUTTONS = 3;
    public static final String TEMPLATE_CLASS_NAME = "androidx.core.app.NotificationCompat$DecoratedCustomViewStyle";

    @Override // kotlin.AbstractC003604c
    @RestrictTo({C02h.LIBRARY_GROUP_PREFIX})
    public boolean displayCustomViewInline() {
        return true;
    }

    @Override // kotlin.AbstractC003604c
    @NonNull
    @RestrictTo({C02h.LIBRARY_GROUP_PREFIX})
    public String getClassName() {
        return TEMPLATE_CLASS_NAME;
    }

    private RemoteViews generateActionButton(C04K c04k) {
        PendingIntent pendingIntent = c04k.A01;
        boolean zA1W = AnonymousClass000.A1W(pendingIntent);
        String packageName = this.mBuilder.A07.getPackageName();
        int i = R.layout.notification_action;
        if (zA1W) {
            i = R.layout.notification_action_tombstone;
        }
        RemoteViews remoteViews = new RemoteViews(packageName, i);
        IconCompat iconCompatA00 = c04k.A00();
        if (iconCompatA00 != null) {
            remoteViews.setImageViewBitmap(R.id.action_image, createColoredBitmap(iconCompatA00, this.mBuilder.A07.getResources().getColor(R.color.notification_action_color_filter)));
        }
        CharSequence charSequence = c04k.A02;
        remoteViews.setTextViewText(R.id.action_text, charSequence);
        if (!zA1W) {
            remoteViews.setOnClickPendingIntent(R.id.action_container, pendingIntent);
        }
        remoteViews.setContentDescription(R.id.action_container, charSequence);
        return remoteViews;
    }

    public static List<C04K> getNonContextualActions(List<C04K> list) {
        if (list == null) {
            return null;
        }
        ArrayList arrayListA0j = AnonymousClass000.A0j();
        for (C04K c04k : list) {
            if (!c04k.A08) {
                arrayListA0j.add(c04k);
            }
        }
        return arrayListA0j;
    }

    @Override // kotlin.AbstractC003604c
    @RestrictTo({C02h.LIBRARY_GROUP_PREFIX})
    public void apply(C04D c04d) {
        if (Build.VERSION.SDK_INT >= 24) {
            ((C06820mq) c04d).A00.setStyle(new Notification.DecoratedCustomViewStyle());
        }
    }

    @Override // kotlin.AbstractC003604c
    @RestrictTo({C02h.LIBRARY_GROUP_PREFIX})
    public RemoteViews makeBigContentView(C04D c04d) {
        return null;
    }

    @Override // kotlin.AbstractC003604c
    @RestrictTo({C02h.LIBRARY_GROUP_PREFIX})
    public RemoteViews makeContentView(C04D c04d) {
        return null;
    }

    @Override // kotlin.AbstractC003604c
    @RestrictTo({C02h.LIBRARY_GROUP_PREFIX})
    public RemoteViews makeHeadsUpContentView(C04D c04d) {
        return null;
    }

    private RemoteViews createRemoteViews(RemoteViews remoteViews, boolean z) {
        int iMin;
        int i = 0;
        RemoteViews remoteViewsApplyStandardTemplate = applyStandardTemplate(true, R.layout.notification_template_custom_big, false);
        remoteViewsApplyStandardTemplate.removeAllViews(R.id.actions);
        List<C04K> nonContextualActions = getNonContextualActions(this.mBuilder.A0C);
        if (!z || nonContextualActions == null || (iMin = Math.min(nonContextualActions.size(), 3)) <= 0) {
            i = 8;
        } else {
            int i2 = 0;
            do {
                remoteViewsApplyStandardTemplate.addView(R.id.actions, generateActionButton(nonContextualActions.get(i2)));
                i2++;
            } while (i2 < iMin);
        }
        remoteViewsApplyStandardTemplate.setViewVisibility(R.id.actions, i);
        remoteViewsApplyStandardTemplate.setViewVisibility(R.id.action_divider, i);
        buildIntoRemoteViews(remoteViewsApplyStandardTemplate, remoteViews);
        return remoteViewsApplyStandardTemplate;
    }
}
