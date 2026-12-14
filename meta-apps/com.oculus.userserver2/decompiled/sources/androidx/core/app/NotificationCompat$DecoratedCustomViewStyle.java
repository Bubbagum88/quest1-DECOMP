package androidx.core.app;

import android.app.Notification;
import android.widget.RemoteViews;
import androidx.annotation.NonNull;
import androidx.annotation.RestrictTo;
import java.util.ArrayList;
import java.util.List;
import kotlin.AnonymousClass00;
import kotlin.AnonymousClass42;
import kotlin.C2g;
import kotlin.C4B;
import kotlin.C4T;

/* loaded from: classes.dex */
public class NotificationCompat$DecoratedCustomViewStyle extends C4T {
    public static final int MAX_ACTION_BUTTONS = 3;
    public static final String TEMPLATE_CLASS_NAME = "androidx.core.app.NotificationCompat$DecoratedCustomViewStyle";

    @Override // kotlin.C4T
    @RestrictTo({C2g.LIBRARY_GROUP_PREFIX})
    public boolean displayCustomViewInline() {
        return true;
    }

    @Override // kotlin.C4T
    @NonNull
    @RestrictTo({C2g.LIBRARY_GROUP_PREFIX})
    public String getClassName() {
        return TEMPLATE_CLASS_NAME;
    }

    @Override // kotlin.C4T
    @RestrictTo({C2g.LIBRARY_GROUP_PREFIX})
    public RemoteViews makeBigContentView(AnonymousClass42 anonymousClass42) {
        return null;
    }

    @Override // kotlin.C4T
    @RestrictTo({C2g.LIBRARY_GROUP_PREFIX})
    public RemoteViews makeContentView(AnonymousClass42 anonymousClass42) {
        return null;
    }

    @Override // kotlin.C4T
    @RestrictTo({C2g.LIBRARY_GROUP_PREFIX})
    public RemoteViews makeHeadsUpContentView(AnonymousClass42 anonymousClass42) {
        return null;
    }

    private RemoteViews createRemoteViews(RemoteViews remoteViews, boolean z) {
        throw AnonymousClass00.A0B("mContext");
    }

    private RemoteViews generateActionButton(C4B c4b) {
        throw AnonymousClass00.A0B("mContext");
    }

    public static List<C4B> getNonContextualActions(List<C4B> list) {
        if (list == null) {
            return null;
        }
        ArrayList A0P = AnonymousClass00.A0P();
        for (C4B c4b : list) {
            if (!c4b.A06) {
                A0P.add(c4b);
            }
        }
        return A0P;
    }

    @Override // kotlin.C4T
    @RestrictTo({C2g.LIBRARY_GROUP_PREFIX})
    public void apply(AnonymousClass42 anonymousClass42) {
        new Notification.DecoratedCustomViewStyle();
        throw AnonymousClass00.A0B("setStyle");
    }
}
