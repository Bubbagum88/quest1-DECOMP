package androidx.media.app;

import android.app.Notification;
import android.app.PendingIntent;
import android.media.session.MediaSession;
import android.os.Bundle;
import android.os.Parcelable;
import android.support.v4.media.session.MediaSessionCompat$Token;
import android.widget.RemoteViews;
import androidx.annotation.RestrictTo;
import com.oculus.socialplatform.R;
import kotlin.AbstractC003304s;
import kotlin.AnonymousClass001;
import kotlin.C02r;
import kotlin.C04R;
import kotlin.C04a;
import kotlin.C04j;
import kotlin.C06560wk;

/* loaded from: classes.dex */
public class NotificationCompat$MediaStyle extends AbstractC003304s {
    public static final int MAX_MEDIA_BUTTONS = 5;
    public static final int MAX_MEDIA_BUTTONS_IN_COMPACT = 3;
    public int[] mActionsToShowInCompact = null;
    public PendingIntent mCancelButtonIntent;
    public boolean mShowCancelButton;
    public MediaSessionCompat$Token mToken;

    public int getBigContentViewLayoutResource(int actionCount) {
        return actionCount <= 3 ? R.layout.notification_template_big_media_narrow : R.layout.notification_template_big_media;
    }

    private RemoteViews generateMediaActionButton(C04a action) {
        PendingIntent pendingIntent = action.A01;
        boolean A1X = AnonymousClass001.A1X(pendingIntent);
        RemoteViews remoteViews = new RemoteViews(this.mBuilder.A04.getPackageName(), R.layout.notification_media_action);
        remoteViews.setImageViewResource(R.id.action0, action.A00);
        if (!A1X) {
            remoteViews.setOnClickPendingIntent(R.id.action0, pendingIntent);
        }
        remoteViews.setContentDescription(R.id.action0, action.A02);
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
        throw AnonymousClass001.A0M("token is not a valid MediaSession.Token object");
    }

    @Override // kotlin.AbstractC003304s
    @RestrictTo({C02r.LIBRARY})
    public void apply(C04R builder) {
        Notification.Builder builder2 = ((C06560wk) builder).A00;
        Notification.MediaStyle mediaStyle = new Notification.MediaStyle();
        int[] iArr = this.mActionsToShowInCompact;
        MediaSessionCompat$Token mediaSessionCompat$Token = this.mToken;
        if (iArr != null) {
            mediaStyle.setShowActionsInCompactView(iArr);
        }
        if (mediaSessionCompat$Token != null) {
            mediaStyle.setMediaSession((MediaSession.Token) mediaSessionCompat$Token.A00);
        }
        builder2.setStyle(mediaStyle);
    }

    public RemoteViews generateBigContentView() {
        int min = Math.min(this.mBuilder.A0B.size(), 5);
        RemoteViews applyStandardTemplate = applyStandardTemplate(false, getBigContentViewLayoutResource(min), false);
        applyStandardTemplate.removeAllViews(R.id.media_actions);
        if (min > 0) {
            int i = 0;
            do {
                applyStandardTemplate.addView(R.id.media_actions, generateMediaActionButton(this.mBuilder.A0B.get(i)));
                i++;
            } while (i < min);
        }
        if (!this.mShowCancelButton) {
            applyStandardTemplate.setViewVisibility(R.id.cancel_action, 8);
            return applyStandardTemplate;
        }
        applyStandardTemplate.setViewVisibility(R.id.cancel_action, 0);
        applyStandardTemplate.setInt(R.id.cancel_action, "setAlpha", this.mBuilder.A04.getResources().getInteger(R.integer.cancel_button_image_alpha));
        applyStandardTemplate.setOnClickPendingIntent(R.id.cancel_action, this.mCancelButtonIntent);
        return applyStandardTemplate;
    }

    public NotificationCompat$MediaStyle(C04j builder) {
        setBuilder(builder);
    }

    public RemoteViews generateContentView() {
        RemoteViews applyStandardTemplate = applyStandardTemplate(false, R.layout.notification_template_media, true);
        int size = this.mBuilder.A0B.size();
        int[] iArr = this.mActionsToShowInCompact;
        int min = iArr == null ? 0 : Math.min(iArr.length, 3);
        applyStandardTemplate.removeAllViews(R.id.media_actions);
        if (min > 0) {
            int i = 0;
            while (i < size) {
                applyStandardTemplate.addView(R.id.media_actions, generateMediaActionButton(this.mBuilder.A0B.get(this.mActionsToShowInCompact[i])));
                i++;
                if (i < min) {
                }
            }
            throw AnonymousClass001.A0M(String.format("setShowActionsInCompactView: action %d out of bounds (max %d)", AnonymousClass001.A1b(Integer.valueOf(i), size - 1)));
        }
        if (!this.mShowCancelButton) {
            applyStandardTemplate.setViewVisibility(R.id.end_padder, 0);
            applyStandardTemplate.setViewVisibility(R.id.cancel_action, 8);
            return applyStandardTemplate;
        }
        applyStandardTemplate.setViewVisibility(R.id.end_padder, 8);
        applyStandardTemplate.setViewVisibility(R.id.cancel_action, 0);
        applyStandardTemplate.setOnClickPendingIntent(R.id.cancel_action, this.mCancelButtonIntent);
        applyStandardTemplate.setInt(R.id.cancel_action, "setAlpha", this.mBuilder.A04.getResources().getInteger(R.integer.cancel_button_image_alpha));
        return applyStandardTemplate;
    }

    public int getContentViewLayoutResource() {
        return R.layout.notification_template_media;
    }

    @Override // kotlin.AbstractC003304s
    @RestrictTo({C02r.LIBRARY})
    public RemoteViews makeBigContentView(C04R builder) {
        return null;
    }

    @Override // kotlin.AbstractC003304s
    @RestrictTo({C02r.LIBRARY})
    public RemoteViews makeContentView(C04R builder) {
        return null;
    }

    public NotificationCompat$MediaStyle setCancelButtonIntent(PendingIntent pendingIntent) {
        this.mCancelButtonIntent = pendingIntent;
        return this;
    }

    public NotificationCompat$MediaStyle setMediaSession(MediaSessionCompat$Token token) {
        this.mToken = token;
        return this;
    }

    public NotificationCompat$MediaStyle setShowActionsInCompactView(int... actions) {
        this.mActionsToShowInCompact = actions;
        return this;
    }

    public NotificationCompat$MediaStyle setShowCancelButton(boolean show) {
        return this;
    }

    public NotificationCompat$MediaStyle() {
    }
}
