package androidx.core.app;

import android.app.Notification;
import android.app.PendingIntent;
import android.os.Build;
import android.widget.RemoteViews;
import androidx.annotation.NonNull;
import androidx.annotation.RestrictTo;
import androidx.core.graphics.drawable.IconCompat;
import com.oculus.ocms.R;
import java.util.ArrayList;
import java.util.List;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass043;
import kotlin.C02h;
import kotlin.C04C;
import kotlin.C04U;
import kotlin.C0WF;

/* loaded from: classes.dex */
public class NotificationCompat$DecoratedCustomViewStyle extends C04U {
    public static final int MAX_ACTION_BUTTONS = 3;
    public static final String TEMPLATE_CLASS_NAME = "androidx.core.app.NotificationCompat$DecoratedCustomViewStyle";

    @Override // kotlin.C04U
    @RestrictTo({C02h.LIBRARY_GROUP_PREFIX})
    public boolean displayCustomViewInline() {
        return true;
    }

    @Override // kotlin.C04U
    @NonNull
    @RestrictTo({C02h.LIBRARY_GROUP_PREFIX})
    public String getClassName() {
        return TEMPLATE_CLASS_NAME;
    }

    private RemoteViews generateActionButton(C04C c04c) {
        PendingIntent pendingIntent = c04c.A01;
        boolean zA1J = AnonymousClass000.A1J(pendingIntent);
        String packageName = this.mBuilder.A02.getPackageName();
        int i = R.layout.notification_action;
        if (zA1J) {
            i = R.layout.notification_action_tombstone;
        }
        RemoteViews remoteViews = new RemoteViews(packageName, i);
        IconCompat iconCompatA00 = c04c.A00();
        if (iconCompatA00 != null) {
            remoteViews.setImageViewBitmap(R.id.action_image, createColoredBitmap(iconCompatA00, this.mBuilder.A02.getResources().getColor(R.color.notification_action_color_filter)));
        }
        CharSequence charSequence = c04c.A02;
        remoteViews.setTextViewText(R.id.action_text, charSequence);
        if (!zA1J) {
            remoteViews.setOnClickPendingIntent(R.id.action_container, pendingIntent);
        }
        remoteViews.setContentDescription(R.id.action_container, charSequence);
        return remoteViews;
    }

    public static List<C04C> getNonContextualActions(List<C04C> list) {
        if (list == null) {
            return null;
        }
        ArrayList arrayListA0c = AnonymousClass000.A0c();
        for (C04C c04c : list) {
            if (!c04c.A08) {
                arrayListA0c.add(c04c);
            }
        }
        return arrayListA0c;
    }

    @Override // kotlin.C04U
    @RestrictTo({C02h.LIBRARY_GROUP_PREFIX})
    public void apply(AnonymousClass043 anonymousClass043) {
        if (Build.VERSION.SDK_INT >= 24) {
            ((C0WF) anonymousClass043).A00.setStyle(new Notification.DecoratedCustomViewStyle());
        }
    }

    private RemoteViews createRemoteViews(RemoteViews remoteViews, boolean z) {
        int iMin;
        int i = 0;
        RemoteViews remoteViewsApplyStandardTemplate = applyStandardTemplate(true, R.layout.notification_template_custom_big, false);
        remoteViewsApplyStandardTemplate.removeAllViews(R.id.actions);
        List<C04C> nonContextualActions = getNonContextualActions(this.mBuilder.A07);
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

    @Override // kotlin.C04U
    @RestrictTo({C02h.LIBRARY_GROUP_PREFIX})
    public RemoteViews makeBigContentView(AnonymousClass043 anonymousClass043) {
        return null;
    }

    @Override // kotlin.C04U
    @RestrictTo({C02h.LIBRARY_GROUP_PREFIX})
    public RemoteViews makeContentView(AnonymousClass043 anonymousClass043) {
        return null;
    }

    @Override // kotlin.C04U
    @RestrictTo({C02h.LIBRARY_GROUP_PREFIX})
    public RemoteViews makeHeadsUpContentView(AnonymousClass043 anonymousClass043) {
        return null;
    }
}
