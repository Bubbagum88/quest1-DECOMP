package com.oculus.android.exoplayer2.ext.mediasession;

import android.graphics.Bitmap;
import android.net.Uri;
import android.os.Bundle;
import android.os.Handler;
import android.os.Looper;
import android.os.ResultReceiver;
import android.os.SystemClock;
import android.support.v4.media.MediaDescriptionCompat;
import android.support.v4.media.MediaMetadataCompat;
import android.support.v4.media.RatingCompat;
import android.support.v4.media.session.MediaControllerCompat;
import android.support.v4.media.session.MediaSessionCompat;
import android.support.v4.media.session.PlaybackStateCompat;
import android.util.Pair;
import com.oculus.android.exoplayer2.ExoPlaybackException;
import com.oculus.android.exoplayer2.ExoPlayerLibraryInfo;
import com.oculus.android.exoplayer2.Player;
import com.oculus.android.exoplayer2.util.ErrorMessageProvider;
import java.util.Collections;
import java.util.HashMap;
import java.util.List;
import java.util.Map;

/* loaded from: classes.dex */
public class MediaSessionConnector {
    final Map<String, CommandReceiver> commandMap;
    Map<String, CustomActionProvider> customActionMap;
    private CustomActionProvider[] customActionProviders;
    private final boolean doMaintainMetadata;
    private ErrorMessageProvider<? super ExoPlaybackException> errorMessageProvider;
    private final ExoPlayerEventListener exoPlayerEventListener;
    private final Handler handler;
    private final MediaControllerCompat mediaController;
    public final MediaSessionCompat mediaSession;
    private final MediaSessionCallback mediaSessionCallback;
    private final String metadataExtrasPrefix;
    final PlaybackController playbackController;
    ExoPlaybackException playbackException;
    PlaybackPreparer playbackPreparer;
    Player player;
    QueueEditor queueEditor;
    QueueNavigator queueNavigator;
    RatingCallback ratingCallback;

    public interface CommandReceiver {
    }

    public interface CustomActionProvider {
        PlaybackStateCompat.CustomAction getCustomAction();
    }

    public interface PlaybackController extends CommandReceiver {
        long getSupportedPlaybackActions(Player player);

        void onFastForward(Player player);

        void onPause(Player player);

        void onPlay(Player player);

        void onRewind(Player player);

        void onSeekTo(Player player, long j);

        void onSetRepeatMode(Player player, int i);

        void onSetShuffleMode(Player player, int i);

        void onStop(Player player);
    }

    public interface PlaybackPreparer extends CommandReceiver {
        long getSupportedPrepareActions();
    }

    public interface QueueEditor extends CommandReceiver {
    }

    public interface QueueNavigator extends CommandReceiver {
        long getActiveQueueItemId$169ad42b();

        long getSupportedQueueNavigatorActions$169ad42b();
    }

    public interface RatingCallback extends CommandReceiver {
    }

    private static int mapPlaybackState(int i, boolean z) {
        if (i != 2) {
            return i != 3 ? i != 4 ? 0 : 2 : z ? 3 : 2;
        }
        return 6;
    }

    static {
        ExoPlayerLibraryInfo.registerModule("goog.exo.mediasession");
    }

    public MediaSessionConnector(MediaSessionCompat mediaSessionCompat) {
        this(mediaSessionCompat, null);
    }

    private MediaSessionConnector(MediaSessionCompat mediaSessionCompat, PlaybackController playbackController) {
        this(mediaSessionCompat, null, true, null);
    }

    private MediaSessionConnector(MediaSessionCompat mediaSessionCompat, PlaybackController playbackController, boolean z, String str) {
        this.mediaSession = mediaSessionCompat;
        this.playbackController = playbackController == null ? new DefaultPlaybackController() : playbackController;
        this.metadataExtrasPrefix = "";
        this.handler = new Handler(Looper.myLooper() != null ? Looper.myLooper() : Looper.getMainLooper());
        this.doMaintainMetadata = true;
        mediaSessionCompat.setFlags(3);
        this.mediaController = mediaSessionCompat.mController;
        byte b = 0;
        this.mediaSessionCallback = new MediaSessionCallback(this, b);
        this.exoPlayerEventListener = new ExoPlayerEventListener(this, b);
        this.customActionMap = Collections.emptyMap();
        this.commandMap = new HashMap();
    }

    public final void setPlayer(Player player, PlaybackPreparer playbackPreparer, CustomActionProvider... customActionProviderArr) {
        Player player2 = this.player;
        if (player2 != null) {
            player2.removeListener(this.exoPlayerEventListener);
            this.mediaSession.setCallback(null, null);
        }
        PlaybackPreparer playbackPreparer2 = this.playbackPreparer;
        this.player = player;
        this.playbackPreparer = playbackPreparer;
        this.customActionProviders = new CustomActionProvider[0];
        if (player != null) {
            this.mediaSession.setCallback(this.mediaSessionCallback, this.handler);
            player.addListener(this.exoPlayerEventListener);
        }
        updateMediaSessionPlaybackState();
        updateMediaSessionMetadata();
    }

    void updateMediaSessionPlaybackState() {
        PlaybackStateCompat.Builder builder = new PlaybackStateCompat.Builder();
        if (this.player != null) {
            HashMap map = new HashMap();
            for (CustomActionProvider customActionProvider : this.customActionProviders) {
                PlaybackStateCompat.CustomAction customAction = customActionProvider.getCustomAction();
                if (customAction != null) {
                    map.put(customAction.mAction, customActionProvider);
                    builder.addCustomAction(customAction);
                }
            }
            this.customActionMap = Collections.unmodifiableMap(map);
            int iMapPlaybackState = this.playbackException != null ? 7 : mapPlaybackState(this.player.getPlaybackState(), this.player.getPlayWhenReady());
            if (this.playbackException != null) {
                ErrorMessageProvider<? super ExoPlaybackException> errorMessageProvider = this.errorMessageProvider;
                if (errorMessageProvider != null) {
                    Pair<Integer, String> errorMessage$7184cdea = errorMessageProvider.getErrorMessage$7184cdea();
                    builder.setErrorMessage(((Integer) errorMessage$7184cdea.first).intValue(), (CharSequence) errorMessage$7184cdea.second);
                }
                if (this.player.getPlaybackState() != 1) {
                    this.playbackException = null;
                }
            }
            QueueNavigator queueNavigator = this.queueNavigator;
            long activeQueueItemId$169ad42b = queueNavigator != null ? queueNavigator.getActiveQueueItemId$169ad42b() : -1L;
            Bundle bundle = new Bundle();
            bundle.putFloat("EXO_PITCH", this.player.getPlaybackParameters().pitch);
            builder.mActions = buildPlaybackActions();
            builder.mActiveItemId = activeQueueItemId$169ad42b;
            builder.mBufferedPosition = this.player.getBufferedPosition();
            builder.setState(iMapPlaybackState, this.player.getCurrentPosition(), this.player.getPlaybackParameters().speed, SystemClock.elapsedRealtime()).mExtras = bundle;
            this.mediaSession.setPlaybackState(builder.build());
            return;
        }
        builder.mActions = buildPlaybackActions();
        builder.setState(0, 0L, 0.0f, 0L);
        this.mediaSession.setPlaybackState(builder.build());
    }

    private long buildPlaybackActions() {
        long supportedPlaybackActions = this.playbackController.getSupportedPlaybackActions(this.player) & 2360143;
        PlaybackPreparer playbackPreparer = this.playbackPreparer;
        if (playbackPreparer != null) {
            supportedPlaybackActions |= 257024 & playbackPreparer.getSupportedPrepareActions();
        }
        QueueNavigator queueNavigator = this.queueNavigator;
        if (queueNavigator != null) {
            supportedPlaybackActions |= 4144 & queueNavigator.getSupportedQueueNavigatorActions$169ad42b();
        }
        return this.ratingCallback != null ? supportedPlaybackActions | 128 : supportedPlaybackActions;
    }

    void updateMediaSessionMetadata() {
        if (this.doMaintainMetadata) {
            MediaMetadataCompat.Builder builder = new MediaMetadataCompat.Builder();
            Player player = this.player;
            if (player != null && player.isPlayingAd()) {
                builder.putLong("android.media.metadata.ADVERTISEMENT", 1L);
            }
            Player player2 = this.player;
            builder.putLong("android.media.metadata.DURATION", player2 == null ? 0L : player2.getDuration() == -9223372036854775807L ? -1L : this.player.getDuration());
            QueueNavigator queueNavigator = this.queueNavigator;
            if (queueNavigator != null) {
                long activeQueueItemId$169ad42b = queueNavigator.getActiveQueueItemId$169ad42b();
                List<MediaSessionCompat.QueueItem> queue = this.mediaController.getQueue();
                int i = 0;
                while (true) {
                    if (queue == null || i >= queue.size()) {
                        break;
                    }
                    MediaSessionCompat.QueueItem queueItem = queue.get(i);
                    if (queueItem.mId == activeQueueItemId$169ad42b) {
                        MediaDescriptionCompat mediaDescriptionCompat = queueItem.mDescription;
                        Bundle bundle = mediaDescriptionCompat.mExtras;
                        if (bundle != null) {
                            for (String str : bundle.keySet()) {
                                Object obj = bundle.get(str);
                                if (obj instanceof String) {
                                    builder.putString(this.metadataExtrasPrefix + str, (String) obj);
                                } else if (obj instanceof CharSequence) {
                                    builder.putText(this.metadataExtrasPrefix + str, (CharSequence) obj);
                                } else if (obj instanceof Long) {
                                    builder.putLong(this.metadataExtrasPrefix + str, ((Long) obj).longValue());
                                } else if (obj instanceof Integer) {
                                    builder.putLong(this.metadataExtrasPrefix + str, ((Integer) obj).intValue());
                                } else if (obj instanceof Bitmap) {
                                    builder.putBitmap(this.metadataExtrasPrefix + str, (Bitmap) obj);
                                } else if (obj instanceof RatingCompat) {
                                    builder.putRating(this.metadataExtrasPrefix + str, (RatingCompat) obj);
                                }
                            }
                        }
                        if (mediaDescriptionCompat.mTitle != null) {
                            builder.putString("android.media.metadata.DISPLAY_TITLE", String.valueOf(mediaDescriptionCompat.mTitle));
                        }
                        if (mediaDescriptionCompat.mSubtitle != null) {
                            builder.putString("android.media.metadata.DISPLAY_SUBTITLE", String.valueOf(mediaDescriptionCompat.mSubtitle));
                        }
                        if (mediaDescriptionCompat.mDescription != null) {
                            builder.putString("android.media.metadata.DISPLAY_DESCRIPTION", String.valueOf(mediaDescriptionCompat.mDescription));
                        }
                        if (mediaDescriptionCompat.mIcon != null) {
                            builder.putBitmap("android.media.metadata.DISPLAY_ICON", mediaDescriptionCompat.mIcon);
                        }
                        if (mediaDescriptionCompat.mIconUri != null) {
                            builder.putString("android.media.metadata.DISPLAY_ICON_URI", String.valueOf(mediaDescriptionCompat.mIconUri));
                        }
                        if (mediaDescriptionCompat.mMediaId != null) {
                            builder.putString("android.media.metadata.MEDIA_ID", String.valueOf(mediaDescriptionCompat.mMediaId));
                        }
                        if (mediaDescriptionCompat.mMediaUri != null) {
                            builder.putString("android.media.metadata.MEDIA_URI", String.valueOf(mediaDescriptionCompat.mMediaUri));
                        }
                    } else {
                        i++;
                    }
                }
            }
            this.mediaSession.setMetadata(builder.build());
        }
    }

    class ExoPlayerEventListener extends Player.DefaultEventListener {
        private int currentWindowCount;
        private int currentWindowIndex;

        private ExoPlayerEventListener() {
        }

        /* synthetic */ ExoPlayerEventListener(MediaSessionConnector mediaSessionConnector, byte b) {
            this();
        }

        /* JADX WARN: Removed duplicated region for block: B:12:0x0034  */
        @Override // com.oculus.android.exoplayer2.Player.DefaultEventListener, com.oculus.android.exoplayer2.Player.EventListener
        /*
            Code decompiled incorrectly, please refer to instructions dump.
            To view partially-correct add '--show-bad-code' argument
        */
        public final void onTimelineChanged$7701dd06(com.oculus.android.exoplayer2.Timeline r2, java.lang.Object r3) {
            /*
                r1 = this;
                com.oculus.android.exoplayer2.ext.mediasession.MediaSessionConnector r2 = com.oculus.android.exoplayer2.ext.mediasession.MediaSessionConnector.this
                com.oculus.android.exoplayer2.Player r2 = r2.player
                com.oculus.android.exoplayer2.Timeline r2 = r2.getCurrentTimeline()
                int r2 = r2.getWindowCount()
                com.oculus.android.exoplayer2.ext.mediasession.MediaSessionConnector r3 = com.oculus.android.exoplayer2.ext.mediasession.MediaSessionConnector.this
                com.oculus.android.exoplayer2.Player r3 = r3.player
                int r3 = r3.getCurrentWindowIndex()
                com.oculus.android.exoplayer2.ext.mediasession.MediaSessionConnector r0 = com.oculus.android.exoplayer2.ext.mediasession.MediaSessionConnector.this
                com.oculus.android.exoplayer2.ext.mediasession.MediaSessionConnector$QueueNavigator r0 = r0.queueNavigator
                if (r0 == 0) goto L23
                com.oculus.android.exoplayer2.ext.mediasession.MediaSessionConnector r3 = com.oculus.android.exoplayer2.ext.mediasession.MediaSessionConnector.this
                com.oculus.android.exoplayer2.ext.mediasession.MediaSessionConnector$QueueNavigator r3 = r3.queueNavigator
                com.oculus.android.exoplayer2.ext.mediasession.MediaSessionConnector r3 = com.oculus.android.exoplayer2.ext.mediasession.MediaSessionConnector.this
                com.oculus.android.exoplayer2.Player r3 = r3.player
                goto L2b
            L23:
                int r0 = r1.currentWindowCount
                if (r0 != r2) goto L2b
                int r0 = r1.currentWindowIndex
                if (r0 == r3) goto L30
            L2b:
                com.oculus.android.exoplayer2.ext.mediasession.MediaSessionConnector r3 = com.oculus.android.exoplayer2.ext.mediasession.MediaSessionConnector.this
                r3.updateMediaSessionPlaybackState()
            L30:
                int r3 = r1.currentWindowCount
                if (r3 == r2) goto L39
                com.oculus.android.exoplayer2.ext.mediasession.MediaSessionConnector r3 = com.oculus.android.exoplayer2.ext.mediasession.MediaSessionConnector.this
                r3.updateMediaSessionPlaybackState()
            L39:
                r1.currentWindowCount = r2
                com.oculus.android.exoplayer2.ext.mediasession.MediaSessionConnector r2 = com.oculus.android.exoplayer2.ext.mediasession.MediaSessionConnector.this
                com.oculus.android.exoplayer2.Player r2 = r2.player
                int r2 = r2.getCurrentWindowIndex()
                r1.currentWindowIndex = r2
                com.oculus.android.exoplayer2.ext.mediasession.MediaSessionConnector r2 = com.oculus.android.exoplayer2.ext.mediasession.MediaSessionConnector.this
                r2.updateMediaSessionMetadata()
                return
            */
            throw new UnsupportedOperationException("Method not decompiled: com.oculus.android.exoplayer2.ext.mediasession.MediaSessionConnector.ExoPlayerEventListener.onTimelineChanged$7701dd06(com.oculus.android.exoplayer2.Timeline, java.lang.Object):void");
        }

        @Override // com.oculus.android.exoplayer2.Player.DefaultEventListener, com.oculus.android.exoplayer2.Player.EventListener
        public final void onPlayerStateChanged$25dace4(int i) {
            MediaSessionConnector.this.updateMediaSessionPlaybackState();
        }

        @Override // com.oculus.android.exoplayer2.Player.DefaultEventListener, com.oculus.android.exoplayer2.Player.EventListener
        public final void onRepeatModeChanged(int i) {
            MediaSessionCompat mediaSessionCompat = MediaSessionConnector.this.mediaSession;
            int i2 = 2;
            if (i == 1) {
                i2 = 1;
            } else if (i != 2) {
                i2 = 0;
            }
            mediaSessionCompat.setRepeatMode(i2);
            MediaSessionConnector.this.updateMediaSessionPlaybackState();
        }

        @Override // com.oculus.android.exoplayer2.Player.DefaultEventListener, com.oculus.android.exoplayer2.Player.EventListener
        public final void onShuffleModeEnabledChanged(boolean z) {
            MediaSessionConnector.this.mediaSession.setShuffleMode(z ? 1 : 0);
            MediaSessionConnector.this.updateMediaSessionPlaybackState();
        }

        @Override // com.oculus.android.exoplayer2.Player.DefaultEventListener, com.oculus.android.exoplayer2.Player.EventListener
        public final void onPlayerError(ExoPlaybackException exoPlaybackException) {
            MediaSessionConnector mediaSessionConnector = MediaSessionConnector.this;
            mediaSessionConnector.playbackException = exoPlaybackException;
            mediaSessionConnector.updateMediaSessionPlaybackState();
        }

        @Override // com.oculus.android.exoplayer2.Player.DefaultEventListener, com.oculus.android.exoplayer2.Player.EventListener
        public final void onPositionDiscontinuity$13462e() {
            if (this.currentWindowIndex != MediaSessionConnector.this.player.getCurrentWindowIndex()) {
                if (MediaSessionConnector.this.queueNavigator != null) {
                    QueueNavigator queueNavigator = MediaSessionConnector.this.queueNavigator;
                    Player player = MediaSessionConnector.this.player;
                }
                this.currentWindowIndex = MediaSessionConnector.this.player.getCurrentWindowIndex();
                MediaSessionConnector.this.updateMediaSessionMetadata();
            }
            MediaSessionConnector.this.updateMediaSessionPlaybackState();
        }

        @Override // com.oculus.android.exoplayer2.Player.DefaultEventListener, com.oculus.android.exoplayer2.Player.EventListener
        public final void onPlaybackParametersChanged$11067d23() {
            MediaSessionConnector.this.updateMediaSessionPlaybackState();
        }
    }

    class MediaSessionCallback extends MediaSessionCompat.Callback {
        private MediaSessionCallback() {
        }

        /* synthetic */ MediaSessionCallback(MediaSessionConnector mediaSessionConnector, byte b) {
            this();
        }

        @Override // android.support.v4.media.session.MediaSessionCompat.Callback
        public final void onPlay() {
            if (MediaSessionConnector.access$700(MediaSessionConnector.this, 4L)) {
                MediaSessionConnector.this.playbackController.onPlay(MediaSessionConnector.this.player);
            }
        }

        @Override // android.support.v4.media.session.MediaSessionCompat.Callback
        public final void onPause() {
            if (MediaSessionConnector.access$700(MediaSessionConnector.this, 2L)) {
                MediaSessionConnector.this.playbackController.onPause(MediaSessionConnector.this.player);
            }
        }

        @Override // android.support.v4.media.session.MediaSessionCompat.Callback
        public final void onSeekTo(long j) {
            if (MediaSessionConnector.access$700(MediaSessionConnector.this, 256L)) {
                MediaSessionConnector.this.playbackController.onSeekTo(MediaSessionConnector.this.player, j);
            }
        }

        @Override // android.support.v4.media.session.MediaSessionCompat.Callback
        public final void onFastForward() {
            if (MediaSessionConnector.access$700(MediaSessionConnector.this, 64L)) {
                MediaSessionConnector.this.playbackController.onFastForward(MediaSessionConnector.this.player);
            }
        }

        @Override // android.support.v4.media.session.MediaSessionCompat.Callback
        public final void onRewind() {
            if (MediaSessionConnector.access$700(MediaSessionConnector.this, 8L)) {
                MediaSessionConnector.this.playbackController.onRewind(MediaSessionConnector.this.player);
            }
        }

        @Override // android.support.v4.media.session.MediaSessionCompat.Callback
        public final void onStop() {
            if (MediaSessionConnector.access$700(MediaSessionConnector.this, 1L)) {
                MediaSessionConnector.this.playbackController.onStop(MediaSessionConnector.this.player);
            }
        }

        @Override // android.support.v4.media.session.MediaSessionCompat.Callback
        public final void onSetShuffleMode(int i) {
            if (MediaSessionConnector.access$700(MediaSessionConnector.this, 2097152L)) {
                MediaSessionConnector.this.playbackController.onSetShuffleMode(MediaSessionConnector.this.player, i);
            }
        }

        @Override // android.support.v4.media.session.MediaSessionCompat.Callback
        public final void onSetRepeatMode(int i) {
            if (MediaSessionConnector.access$700(MediaSessionConnector.this, 262144L)) {
                MediaSessionConnector.this.playbackController.onSetRepeatMode(MediaSessionConnector.this.player, i);
            }
        }

        @Override // android.support.v4.media.session.MediaSessionCompat.Callback
        public final void onSkipToNext() {
            if (MediaSessionConnector.access$900(MediaSessionConnector.this, 32L)) {
                QueueNavigator queueNavigator = MediaSessionConnector.this.queueNavigator;
                Player player = MediaSessionConnector.this.player;
            }
        }

        @Override // android.support.v4.media.session.MediaSessionCompat.Callback
        public final void onSkipToPrevious() {
            if (MediaSessionConnector.access$900(MediaSessionConnector.this, 16L)) {
                QueueNavigator queueNavigator = MediaSessionConnector.this.queueNavigator;
                Player player = MediaSessionConnector.this.player;
            }
        }

        @Override // android.support.v4.media.session.MediaSessionCompat.Callback
        public final void onSkipToQueueItem(long j) {
            if (MediaSessionConnector.access$900(MediaSessionConnector.this, 4096L)) {
                QueueNavigator queueNavigator = MediaSessionConnector.this.queueNavigator;
                Player player = MediaSessionConnector.this.player;
            }
        }

        @Override // android.support.v4.media.session.MediaSessionCompat.Callback
        public final void onCustomAction(String str, Bundle bundle) {
            Map<String, CustomActionProvider> map = MediaSessionConnector.this.customActionMap;
            if (map.containsKey(str)) {
                map.get(str);
                MediaSessionConnector.this.updateMediaSessionPlaybackState();
            }
        }

        @Override // android.support.v4.media.session.MediaSessionCompat.Callback
        public final void onCommand(String str, Bundle bundle, ResultReceiver resultReceiver) {
            if (MediaSessionConnector.this.commandMap.get(str) != null) {
                Player player = MediaSessionConnector.this.player;
            }
        }

        @Override // android.support.v4.media.session.MediaSessionCompat.Callback
        public final void onPrepare() {
            if (MediaSessionConnector.access$1200(MediaSessionConnector.this, 16384L)) {
                MediaSessionConnector.this.player.stop();
                MediaSessionConnector.this.player.setPlayWhenReady(false);
                PlaybackPreparer playbackPreparer = MediaSessionConnector.this.playbackPreparer;
            }
        }

        @Override // android.support.v4.media.session.MediaSessionCompat.Callback
        public final void onPrepareFromMediaId(String str, Bundle bundle) {
            if (MediaSessionConnector.access$1200(MediaSessionConnector.this, 32768L)) {
                MediaSessionConnector.this.player.stop();
                MediaSessionConnector.this.player.setPlayWhenReady(false);
                PlaybackPreparer playbackPreparer = MediaSessionConnector.this.playbackPreparer;
            }
        }

        @Override // android.support.v4.media.session.MediaSessionCompat.Callback
        public final void onPrepareFromSearch(String str, Bundle bundle) {
            if (MediaSessionConnector.access$1200(MediaSessionConnector.this, 65536L)) {
                MediaSessionConnector.this.player.stop();
                MediaSessionConnector.this.player.setPlayWhenReady(false);
                PlaybackPreparer playbackPreparer = MediaSessionConnector.this.playbackPreparer;
            }
        }

        @Override // android.support.v4.media.session.MediaSessionCompat.Callback
        public final void onPrepareFromUri(Uri uri, Bundle bundle) {
            if (MediaSessionConnector.access$1200(MediaSessionConnector.this, 131072L)) {
                MediaSessionConnector.this.player.stop();
                MediaSessionConnector.this.player.setPlayWhenReady(false);
                PlaybackPreparer playbackPreparer = MediaSessionConnector.this.playbackPreparer;
            }
        }

        @Override // android.support.v4.media.session.MediaSessionCompat.Callback
        public final void onPlayFromMediaId(String str, Bundle bundle) {
            if (MediaSessionConnector.access$1200(MediaSessionConnector.this, 1024L)) {
                MediaSessionConnector.this.player.stop();
                MediaSessionConnector.this.player.setPlayWhenReady(true);
                PlaybackPreparer playbackPreparer = MediaSessionConnector.this.playbackPreparer;
            }
        }

        @Override // android.support.v4.media.session.MediaSessionCompat.Callback
        public final void onPlayFromSearch(String str, Bundle bundle) {
            if (MediaSessionConnector.access$1200(MediaSessionConnector.this, 2048L)) {
                MediaSessionConnector.this.player.stop();
                MediaSessionConnector.this.player.setPlayWhenReady(true);
                PlaybackPreparer playbackPreparer = MediaSessionConnector.this.playbackPreparer;
            }
        }

        @Override // android.support.v4.media.session.MediaSessionCompat.Callback
        public final void onPlayFromUri(Uri uri, Bundle bundle) {
            if (MediaSessionConnector.access$1200(MediaSessionConnector.this, 8192L)) {
                MediaSessionConnector.this.player.stop();
                MediaSessionConnector.this.player.setPlayWhenReady(true);
                PlaybackPreparer playbackPreparer = MediaSessionConnector.this.playbackPreparer;
            }
        }

        @Override // android.support.v4.media.session.MediaSessionCompat.Callback
        public final void onSetRating(RatingCompat ratingCompat) {
            if (MediaSessionConnector.this.ratingCallback != null) {
                RatingCallback ratingCallback = MediaSessionConnector.this.ratingCallback;
                Player player = MediaSessionConnector.this.player;
            }
        }

        @Override // android.support.v4.media.session.MediaSessionCompat.Callback
        public final void onAddQueueItem(MediaDescriptionCompat mediaDescriptionCompat) {
            if (MediaSessionConnector.this.queueEditor != null) {
                QueueEditor queueEditor = MediaSessionConnector.this.queueEditor;
                Player player = MediaSessionConnector.this.player;
            }
        }

        @Override // android.support.v4.media.session.MediaSessionCompat.Callback
        public final void onAddQueueItem(MediaDescriptionCompat mediaDescriptionCompat, int i) {
            if (MediaSessionConnector.this.queueEditor != null) {
                QueueEditor queueEditor = MediaSessionConnector.this.queueEditor;
                Player player = MediaSessionConnector.this.player;
            }
        }

        @Override // android.support.v4.media.session.MediaSessionCompat.Callback
        public final void onRemoveQueueItem(MediaDescriptionCompat mediaDescriptionCompat) {
            if (MediaSessionConnector.this.queueEditor != null) {
                QueueEditor queueEditor = MediaSessionConnector.this.queueEditor;
                Player player = MediaSessionConnector.this.player;
            }
        }
    }

    static /* synthetic */ boolean access$700(MediaSessionConnector mediaSessionConnector, long j) {
        return (j & (mediaSessionConnector.playbackController.getSupportedPlaybackActions(mediaSessionConnector.player) & 2360143)) != 0;
    }

    static /* synthetic */ boolean access$900(MediaSessionConnector mediaSessionConnector, long j) {
        QueueNavigator queueNavigator = mediaSessionConnector.queueNavigator;
        return (queueNavigator == null || (j & (queueNavigator.getSupportedQueueNavigatorActions$169ad42b() & 4144)) == 0) ? false : true;
    }

    static /* synthetic */ boolean access$1200(MediaSessionConnector mediaSessionConnector, long j) {
        PlaybackPreparer playbackPreparer = mediaSessionConnector.playbackPreparer;
        return (playbackPreparer == null || (j & (playbackPreparer.getSupportedPrepareActions() & 257024)) == 0) ? false : true;
    }
}
