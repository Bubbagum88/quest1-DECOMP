package androidx.core.app;

import android.app.Notification;
import android.app.PendingIntent;
import android.widget.RemoteViews;
import androidx.annotation.NonNull;
import androidx.annotation.RestrictTo;
import androidx.core.graphics.drawable.IconCompat;
import com.oculus.socialplatform.R;
import java.util.ArrayList;
import java.util.List;
import kotlin.AbstractC003304s;
import kotlin.AnonymousClass001;
import kotlin.C02r;
import kotlin.C04R;
import kotlin.C04a;
import kotlin.C06560wk;

/* loaded from: classes.dex */
public class NotificationCompat$DecoratedCustomViewStyle extends AbstractC003304s {
    public static final int MAX_ACTION_BUTTONS = 3;
    public static final String TEMPLATE_CLASS_NAME = "androidx.core.app.NotificationCompat$DecoratedCustomViewStyle";

    @Override // kotlin.AbstractC003304s
    @RestrictTo({C02r.LIBRARY_GROUP_PREFIX})
    public boolean displayCustomViewInline() {
        return true;
    }

    @Override // kotlin.AbstractC003304s
    @NonNull
    @RestrictTo({C02r.LIBRARY_GROUP_PREFIX})
    public String getClassName() {
        return TEMPLATE_CLASS_NAME;
    }

    private RemoteViews generateActionButton(C04a c04a) {
        PendingIntent pendingIntent = c04a.A01;
        boolean A1X = AnonymousClass001.A1X(pendingIntent);
        String packageName = this.mBuilder.A04.getPackageName();
        int i = R.layout.notification_action;
        if (A1X) {
            i = R.layout.notification_action_tombstone;
        }
        RemoteViews remoteViews = new RemoteViews(packageName, i);
        IconCompat A00 = c04a.A00();
        if (A00 != null) {
            remoteViews.setImageViewBitmap(R.id.action_image, createColoredBitmap(A00, this.mBuilder.A04.getResources().getColor(R.color.notification_action_color_filter)));
        }
        CharSequence charSequence = c04a.A02;
        remoteViews.setTextViewText(R.id.action_text, charSequence);
        if (!A1X) {
            remoteViews.setOnClickPendingIntent(R.id.action_container, pendingIntent);
        }
        remoteViews.setContentDescription(R.id.action_container, charSequence);
        return remoteViews;
    }

    public static List<C04a> getNonContextualActions(List<C04a> list) {
        if (list == null) {
            return null;
        }
        ArrayList A0m = AnonymousClass001.A0m();
        for (C04a c04a : list) {
            if (!c04a.A08) {
                A0m.add(c04a);
            }
        }
        return A0m;
    }

    @Override // kotlin.AbstractC003304s
    @RestrictTo({C02r.LIBRARY_GROUP_PREFIX})
    public void apply(C04R c04r) {
        ((C06560wk) c04r).A00.setStyle(new Notification.DecoratedCustomViewStyle());
    }

    private RemoteViews createRemoteViews(RemoteViews remoteViews, boolean z) {
        int min;
        int i = 0;
        RemoteViews applyStandardTemplate = applyStandardTemplate(true, R.layout.notification_template_custom_big, false);
        applyStandardTemplate.removeAllViews(R.id.actions);
        List<C04a> nonContextualActions = getNonContextualActions(this.mBuilder.A0B);
        if (!z || nonContextualActions == null || (min = Math.min(nonContextualActions.size(), 3)) <= 0) {
            i = 8;
        } else {
            int i2 = 0;
            do {
                applyStandardTemplate.addView(R.id.actions, generateActionButton(nonContextualActions.get(i2)));
                i2++;
            } while (i2 < min);
        }
        applyStandardTemplate.setViewVisibility(R.id.actions, i);
        applyStandardTemplate.setViewVisibility(R.id.action_divider, i);
        buildIntoRemoteViews(applyStandardTemplate, remoteViews);
        return applyStandardTemplate;
    }

    @Override // kotlin.AbstractC003304s
    @RestrictTo({C02r.LIBRARY_GROUP_PREFIX})
    public RemoteViews makeBigContentView(C04R c04r) {
        return null;
    }

    @Override // kotlin.AbstractC003304s
    @RestrictTo({C02r.LIBRARY_GROUP_PREFIX})
    public RemoteViews makeContentView(C04R c04r) {
        return null;
    }

    @Override // kotlin.AbstractC003304s
    @RestrictTo({C02r.LIBRARY_GROUP_PREFIX})
    public RemoteViews makeHeadsUpContentView(C04R c04r) {
        return null;
    }
}
