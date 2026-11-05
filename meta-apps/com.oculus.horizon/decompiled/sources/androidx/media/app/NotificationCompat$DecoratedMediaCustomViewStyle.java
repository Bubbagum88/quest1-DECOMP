package androidx.media.app;

import android.app.Notification;
import android.media.session.MediaSession;
import android.os.Build;
import android.support.v4.media.session.MediaSessionCompat$Token;
import android.widget.RemoteViews;
import androidx.annotation.RestrictTo;
import com.oculus.horizon.R;
import kotlin.C02h;
import kotlin.C04D;
import kotlin.C06820mq;
import kotlin.C0Fm;

/* loaded from: classes.dex */
public class NotificationCompat$DecoratedMediaCustomViewStyle extends NotificationCompat$MediaStyle {
    @Override // androidx.media.app.NotificationCompat$MediaStyle
    public int getBigContentViewLayoutResource(int i) {
        return i <= 3 ? R.layout.notification_template_big_media_narrow_custom : R.layout.notification_template_big_media_custom;
    }

    private void setBackgroundColor(RemoteViews remoteViews) {
        remoteViews.setInt(R.id.status_bar_latest_event_content, "setBackgroundColor", this.mBuilder.A07.getResources().getColor(R.color.cardview_dark_background));
    }

    @Override // androidx.media.app.NotificationCompat$MediaStyle, kotlin.AbstractC003604c
    @RestrictTo({C02h.LIBRARY})
    public void apply(C04D c04d) {
        if (Build.VERSION.SDK_INT < 24) {
            super.apply(c04d);
            return;
        }
        Notification.Builder builder = ((C06820mq) c04d).A00;
        Notification.DecoratedMediaCustomViewStyle decoratedMediaCustomViewStyleA00 = C0Fm.A00();
        int[] iArr = this.mActionsToShowInCompact;
        MediaSessionCompat$Token mediaSessionCompat$Token = this.mToken;
        if (iArr != null) {
            decoratedMediaCustomViewStyleA00.setShowActionsInCompactView(iArr);
        }
        if (mediaSessionCompat$Token != null) {
            decoratedMediaCustomViewStyleA00.setMediaSession((MediaSession.Token) mediaSessionCompat$Token.A00);
        }
        builder.setStyle(decoratedMediaCustomViewStyleA00);
    }

    @Override // androidx.media.app.NotificationCompat$MediaStyle, kotlin.AbstractC003604c
    @RestrictTo({C02h.LIBRARY})
    public RemoteViews makeBigContentView(C04D c04d) {
        return null;
    }

    @Override // androidx.media.app.NotificationCompat$MediaStyle, kotlin.AbstractC003604c
    @RestrictTo({C02h.LIBRARY})
    public RemoteViews makeContentView(C04D c04d) {
        return null;
    }

    @Override // kotlin.AbstractC003604c
    @RestrictTo({C02h.LIBRARY})
    public RemoteViews makeHeadsUpContentView(C04D c04d) {
        return null;
    }

    @Override // androidx.media.app.NotificationCompat$MediaStyle
    public int getContentViewLayoutResource() {
        return R.layout.notification_template_media;
    }
}
