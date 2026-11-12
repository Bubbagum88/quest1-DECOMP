package androidx.media.app;

import android.app.Notification;
import android.app.PendingIntent;
import android.media.session.MediaSession;
import android.os.Bundle;
import android.os.Parcelable;
import android.support.v4.media.session.MediaSessionCompat$Token;
import android.widget.RemoteViews;
import androidx.annotation.RestrictTo;
import com.oculus.ocms.R;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass043;
import kotlin.C02h;
import kotlin.C04C;
import kotlin.C04L;
import kotlin.C04U;
import kotlin.C0WF;

/* loaded from: classes.dex */
public class NotificationCompat$MediaStyle extends C04U {
    public static final int MAX_MEDIA_BUTTONS = 5;
    public static final int MAX_MEDIA_BUTTONS_IN_COMPACT = 3;
    public int[] mActionsToShowInCompact = null;
    public PendingIntent mCancelButtonIntent;
    public boolean mShowCancelButton;
    public MediaSessionCompat$Token mToken;

    public int getBigContentViewLayoutResource(int i) {
        return i <= 3 ? R.layout.notification_template_big_media_narrow : R.layout.notification_template_big_media;
    }

    private RemoteViews generateMediaActionButton(C04C c04c) {
        PendingIntent pendingIntent = c04c.A01;
        boolean zA1J = AnonymousClass000.A1J(pendingIntent);
        RemoteViews remoteViews = new RemoteViews(this.mBuilder.A02.getPackageName(), R.layout.notification_media_action);
        remoteViews.setImageViewResource(R.id.action0, c04c.A00);
        if (!zA1J) {
            remoteViews.setOnClickPendingIntent(R.id.action0, pendingIntent);
        }
        remoteViews.setContentDescription(R.id.action0, c04c.A02);
        return remoteViews;
    }

    public static MediaSessionCompat$Token getMediaSession(Notification notification) {
        Parcelable parcelable;
        Bundle bundle = notification.extras;
        if (bundle == null || (parcelable = bundle.getParcelable("android.mediaSession")) == null) {
            return null;
        }
        if (parcelable instanceof MediaSession.Token) {
            return new MediaSessionCompat$Token(null, parcelable);
        }
        throw AnonymousClass000.A0G("token is not a valid MediaSession.Token object");
    }

    @Override // kotlin.C04U
    @RestrictTo({C02h.LIBRARY})
    public void apply(AnonymousClass043 anonymousClass043) {
        Notification.Builder builder = ((C0WF) anonymousClass043).A00;
        Notification.MediaStyle mediaStyle = new Notification.MediaStyle();
        int[] iArr = this.mActionsToShowInCompact;
        MediaSessionCompat$Token mediaSessionCompat$Token = this.mToken;
        if (iArr != null) {
            mediaStyle.setShowActionsInCompactView(iArr);
        }
        if (mediaSessionCompat$Token != null) {
            mediaStyle.setMediaSession((MediaSession.Token) mediaSessionCompat$Token.A00);
        }
        builder.setStyle(mediaStyle);
    }

    public RemoteViews generateBigContentView() {
        int iMin = Math.min(this.mBuilder.A07.size(), 5);
        RemoteViews remoteViewsApplyStandardTemplate = applyStandardTemplate(false, getBigContentViewLayoutResource(iMin), false);
        remoteViewsApplyStandardTemplate.removeAllViews(R.id.media_actions);
        if (iMin > 0) {
            int i = 0;
            do {
                remoteViewsApplyStandardTemplate.addView(R.id.media_actions, generateMediaActionButton(this.mBuilder.A07.get(i)));
                i++;
            } while (i < iMin);
        }
        if (!this.mShowCancelButton) {
            remoteViewsApplyStandardTemplate.setViewVisibility(R.id.cancel_action, 8);
            return remoteViewsApplyStandardTemplate;
        }
        remoteViewsApplyStandardTemplate.setViewVisibility(R.id.cancel_action, 0);
        remoteViewsApplyStandardTemplate.setInt(R.id.cancel_action, "setAlpha", this.mBuilder.A02.getResources().getInteger(R.integer.cancel_button_image_alpha));
        remoteViewsApplyStandardTemplate.setOnClickPendingIntent(R.id.cancel_action, this.mCancelButtonIntent);
        return remoteViewsApplyStandardTemplate;
    }

    public NotificationCompat$MediaStyle(C04L c04l) {
        setBuilder(c04l);
    }

    public RemoteViews generateContentView() {
        RemoteViews remoteViewsApplyStandardTemplate = applyStandardTemplate(false, R.layout.notification_template_media, true);
        int size = this.mBuilder.A07.size();
        int[] iArr = this.mActionsToShowInCompact;
        int iMin = iArr == null ? 0 : Math.min(iArr.length, 3);
        remoteViewsApplyStandardTemplate.removeAllViews(R.id.media_actions);
        if (iMin > 0) {
            int i = 0;
            while (i < size) {
                remoteViewsApplyStandardTemplate.addView(R.id.media_actions, generateMediaActionButton(this.mBuilder.A07.get(this.mActionsToShowInCompact[i])));
                i++;
                if (i < iMin) {
                }
            }
            Object[] objArr = new Object[2];
            AnonymousClass000.A16(objArr, i, 0);
            AnonymousClass000.A16(objArr, size - 1, 1);
            throw AnonymousClass000.A0G(String.format("setShowActionsInCompactView: action %d out of bounds (max %d)", objArr));
        }
        if (!this.mShowCancelButton) {
            remoteViewsApplyStandardTemplate.setViewVisibility(R.id.end_padder, 0);
            remoteViewsApplyStandardTemplate.setViewVisibility(R.id.cancel_action, 8);
            return remoteViewsApplyStandardTemplate;
        }
        remoteViewsApplyStandardTemplate.setViewVisibility(R.id.end_padder, 8);
        remoteViewsApplyStandardTemplate.setViewVisibility(R.id.cancel_action, 0);
        remoteViewsApplyStandardTemplate.setOnClickPendingIntent(R.id.cancel_action, this.mCancelButtonIntent);
        remoteViewsApplyStandardTemplate.setInt(R.id.cancel_action, "setAlpha", this.mBuilder.A02.getResources().getInteger(R.integer.cancel_button_image_alpha));
        return remoteViewsApplyStandardTemplate;
    }

    public int getContentViewLayoutResource() {
        return R.layout.notification_template_media;
    }

    @Override // kotlin.C04U
    @RestrictTo({C02h.LIBRARY})
    public RemoteViews makeBigContentView(AnonymousClass043 anonymousClass043) {
        return null;
    }

    @Override // kotlin.C04U
    @RestrictTo({C02h.LIBRARY})
    public RemoteViews makeContentView(AnonymousClass043 anonymousClass043) {
        return null;
    }

    public NotificationCompat$MediaStyle setCancelButtonIntent(PendingIntent pendingIntent) {
        this.mCancelButtonIntent = pendingIntent;
        return this;
    }

    public NotificationCompat$MediaStyle setMediaSession(MediaSessionCompat$Token mediaSessionCompat$Token) {
        this.mToken = mediaSessionCompat$Token;
        return this;
    }

    public NotificationCompat$MediaStyle setShowActionsInCompactView(int... iArr) {
        this.mActionsToShowInCompact = iArr;
        return this;
    }

    public NotificationCompat$MediaStyle setShowCancelButton(boolean z) {
        return this;
    }

    public NotificationCompat$MediaStyle() {
    }
}
