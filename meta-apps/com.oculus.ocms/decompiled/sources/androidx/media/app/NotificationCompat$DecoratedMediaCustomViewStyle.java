package androidx.media.app;

import android.app.Notification;
import android.media.session.MediaSession;
import android.os.Build;
import android.support.v4.media.session.MediaSessionCompat$Token;
import android.widget.RemoteViews;
import androidx.annotation.RestrictTo;
import com.oculus.ocms.R;
import kotlin.AnonymousClass043;
import kotlin.C02h;
import kotlin.C0FS;
import kotlin.C0WF;

/* loaded from: classes.dex */
public class NotificationCompat$DecoratedMediaCustomViewStyle extends NotificationCompat$MediaStyle {
    @Override // androidx.media.app.NotificationCompat$MediaStyle
    public int getBigContentViewLayoutResource(int i) {
        return i <= 3 ? R.layout.notification_template_big_media_narrow_custom : R.layout.notification_template_big_media_custom;
    }

    private void setBackgroundColor(RemoteViews remoteViews) {
        remoteViews.setInt(R.id.status_bar_latest_event_content, "setBackgroundColor", this.mBuilder.A02.getResources().getColor(R.color.notification_material_background_media_default_color));
    }

    @Override // androidx.media.app.NotificationCompat$MediaStyle, kotlin.C04U
    @RestrictTo({C02h.LIBRARY})
    public void apply(AnonymousClass043 anonymousClass043) {
        if (Build.VERSION.SDK_INT < 24) {
            super.apply(anonymousClass043);
            return;
        }
        Notification.Builder builder = ((C0WF) anonymousClass043).A00;
        Notification.DecoratedMediaCustomViewStyle decoratedMediaCustomViewStyleA00 = C0FS.A00();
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

    @Override // androidx.media.app.NotificationCompat$MediaStyle
    public int getContentViewLayoutResource() {
        return R.layout.notification_template_media;
    }

    @Override // androidx.media.app.NotificationCompat$MediaStyle, kotlin.C04U
    @RestrictTo({C02h.LIBRARY})
    public RemoteViews makeBigContentView(AnonymousClass043 anonymousClass043) {
        return null;
    }

    @Override // androidx.media.app.NotificationCompat$MediaStyle, kotlin.C04U
    @RestrictTo({C02h.LIBRARY})
    public RemoteViews makeContentView(AnonymousClass043 anonymousClass043) {
        return null;
    }

    @Override // kotlin.C04U
    @RestrictTo({C02h.LIBRARY})
    public RemoteViews makeHeadsUpContentView(AnonymousClass043 anonymousClass043) {
        return null;
    }
}
