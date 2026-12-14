package androidx.media.app;

import android.app.Notification;
import android.media.session.MediaSession;
import android.support.v4.media.session.MediaSessionCompat$Token;
import android.widget.RemoteViews;
import androidx.annotation.RestrictTo;
import com.oculus.userserver2.R;
import kotlin.AnonymousClass00;
import kotlin.AnonymousClass42;
import kotlin.C2g;

/* loaded from: classes.dex */
public class NotificationCompat$DecoratedMediaCustomViewStyle extends NotificationCompat$MediaStyle {
    @Override // androidx.media.app.NotificationCompat$MediaStyle
    public int getBigContentViewLayoutResource(int i) {
        return i <= 3 ? R.layout.notification_template_big_media_narrow_custom : R.layout.notification_template_big_media_custom;
    }

    @Override // androidx.media.app.NotificationCompat$MediaStyle, kotlin.C4T
    @RestrictTo({C2g.LIBRARY})
    public RemoteViews makeBigContentView(AnonymousClass42 anonymousClass42) {
        return null;
    }

    @Override // androidx.media.app.NotificationCompat$MediaStyle, kotlin.C4T
    @RestrictTo({C2g.LIBRARY})
    public RemoteViews makeContentView(AnonymousClass42 anonymousClass42) {
        return null;
    }

    @Override // kotlin.C4T
    @RestrictTo({C2g.LIBRARY})
    public RemoteViews makeHeadsUpContentView(AnonymousClass42 anonymousClass42) {
        return null;
    }

    private void setBackgroundColor(RemoteViews remoteViews) {
        throw AnonymousClass00.A0B("getColor");
    }

    @Override // androidx.media.app.NotificationCompat$MediaStyle, kotlin.C4T
    @RestrictTo({C2g.LIBRARY})
    public void apply(AnonymousClass42 anonymousClass42) {
        Notification.DecoratedMediaCustomViewStyle decoratedMediaCustomViewStyle = new Notification.DecoratedMediaCustomViewStyle();
        int[] iArr = this.mActionsToShowInCompact;
        MediaSessionCompat$Token mediaSessionCompat$Token = this.mToken;
        if (iArr != null) {
            decoratedMediaCustomViewStyle.setShowActionsInCompactView(iArr);
        }
        if (mediaSessionCompat$Token != null) {
            decoratedMediaCustomViewStyle.setMediaSession((MediaSession.Token) mediaSessionCompat$Token.A00);
        }
        throw AnonymousClass00.A0B("setStyle");
    }

    @Override // androidx.media.app.NotificationCompat$MediaStyle
    public int getContentViewLayoutResource() {
        throw AnonymousClass00.A0B("getContentView");
    }
}
