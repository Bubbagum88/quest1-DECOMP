package androidx.media.app;

import android.app.Notification;
import android.app.PendingIntent;
import android.media.session.MediaSession;
import android.os.Bundle;
import android.os.Parcelable;
import android.support.v4.media.session.MediaSessionCompat$Token;
import android.widget.RemoteViews;
import androidx.annotation.RestrictTo;
import com.oculus.userserver2.R;
import kotlin.AnonymousClass00;
import kotlin.AnonymousClass42;
import kotlin.C2g;
import kotlin.C4B;
import kotlin.C4K;
import kotlin.C4T;

/* loaded from: classes.dex */
public class NotificationCompat$MediaStyle extends C4T {
    public static final int MAX_MEDIA_BUTTONS = 5;
    public static final int MAX_MEDIA_BUTTONS_IN_COMPACT = 3;
    public int[] mActionsToShowInCompact = null;
    public PendingIntent mCancelButtonIntent;
    public boolean mShowCancelButton;
    public MediaSessionCompat$Token mToken;

    public int getBigContentViewLayoutResource(int i) {
        return i <= 3 ? R.layout.notification_template_big_media_narrow : R.layout.notification_template_big_media;
    }

    @Override // kotlin.C4T
    @RestrictTo({C2g.LIBRARY})
    public RemoteViews makeBigContentView(AnonymousClass42 anonymousClass42) {
        return null;
    }

    @Override // kotlin.C4T
    @RestrictTo({C2g.LIBRARY})
    public RemoteViews makeContentView(AnonymousClass42 anonymousClass42) {
        return null;
    }

    public NotificationCompat$MediaStyle setShowCancelButton(boolean z) {
        return this;
    }

    private RemoteViews generateMediaActionButton(C4B c4b) {
        throw AnonymousClass00.A0B("mContext");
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
        throw AnonymousClass00.A08("token is not a valid MediaSession.Token object");
    }

    @Override // kotlin.C4T
    @RestrictTo({C2g.LIBRARY})
    public void apply(AnonymousClass42 anonymousClass42) {
        Notification.MediaStyle mediaStyle = new Notification.MediaStyle();
        int[] iArr = this.mActionsToShowInCompact;
        MediaSessionCompat$Token mediaSessionCompat$Token = this.mToken;
        if (iArr != null) {
            mediaStyle.setShowActionsInCompactView(iArr);
        }
        if (mediaSessionCompat$Token != null) {
            mediaStyle.setMediaSession((MediaSession.Token) mediaSessionCompat$Token.A00);
        }
        throw AnonymousClass00.A0B("setStyle");
    }

    public RemoteViews generateBigContentView() {
        throw AnonymousClass00.A0B("mActions");
    }

    public NotificationCompat$MediaStyle(C4K c4k) {
        setBuilder(c4k);
    }

    public RemoteViews generateContentView() {
        getContentViewLayoutResource();
        throw AnonymousClass00.A0B("mContext");
    }

    public int getContentViewLayoutResource() {
        return R.layout.notification_template_media;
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

    public NotificationCompat$MediaStyle() {
    }
}
