package androidx.media.app;

import android.app.Notification;
import android.media.session.MediaSession;
import android.support.v4.media.session.MediaSessionCompat$Token;
import android.widget.RemoteViews;
import androidx.annotation.RestrictTo;
import com.oculus.socialplatform.R;
import kotlin.C02r;
import kotlin.C04R;
import kotlin.C06560wk;

/* loaded from: classes.dex */
public class NotificationCompat$DecoratedMediaCustomViewStyle extends NotificationCompat$MediaStyle {
    @Override // androidx.media.app.NotificationCompat$MediaStyle
    public int getBigContentViewLayoutResource(int actionCount) {
        return actionCount <= 3 ? R.layout.notification_template_big_media_narrow_custom : R.layout.notification_template_big_media_custom;
    }

    private void setBackgroundColor(RemoteViews views) {
        views.setInt(R.id.status_bar_latest_event_content, "setBackgroundColor", this.mBuilder.A04.getResources().getColor(R.color.notification_material_background_media_default_color));
    }

    @Override // androidx.media.app.NotificationCompat$MediaStyle, kotlin.AbstractC003304s
    @RestrictTo({C02r.LIBRARY})
    public void apply(C04R builder) {
        Notification.Builder builder2 = ((C06560wk) builder).A00;
        Notification.DecoratedMediaCustomViewStyle decoratedMediaCustomViewStyle = new Notification.DecoratedMediaCustomViewStyle();
        int[] iArr = this.mActionsToShowInCompact;
        MediaSessionCompat$Token mediaSessionCompat$Token = this.mToken;
        if (iArr != null) {
            decoratedMediaCustomViewStyle.setShowActionsInCompactView(iArr);
        }
        if (mediaSessionCompat$Token != null) {
            decoratedMediaCustomViewStyle.setMediaSession((MediaSession.Token) mediaSessionCompat$Token.A00);
        }
        builder2.setStyle(decoratedMediaCustomViewStyle);
    }

    @Override // androidx.media.app.NotificationCompat$MediaStyle
    public int getContentViewLayoutResource() {
        return R.layout.notification_template_media;
    }

    @Override // androidx.media.app.NotificationCompat$MediaStyle, kotlin.AbstractC003304s
    @RestrictTo({C02r.LIBRARY})
    public RemoteViews makeBigContentView(C04R builder) {
        return null;
    }

    @Override // androidx.media.app.NotificationCompat$MediaStyle, kotlin.AbstractC003304s
    @RestrictTo({C02r.LIBRARY})
    public RemoteViews makeContentView(C04R builder) {
        return null;
    }

    @Override // kotlin.AbstractC003304s
    @RestrictTo({C02r.LIBRARY})
    public RemoteViews makeHeadsUpContentView(C04R builder) {
        return null;
    }
}
