package com.google.android.exoplayer2.ext.mediasession;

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
import com.google.android.exoplayer2.ExoPlaybackException;
import com.google.android.exoplayer2.ExoPlayerLibraryInfo;
import com.google.android.exoplayer2.PlaybackParameters;
import com.google.android.exoplayer2.Player;
import com.google.android.exoplayer2.Timeline;
import com.google.android.exoplayer2.util.ErrorMessageProvider;
import java.util.Collections;
import java.util.HashMap;
import java.util.List;
import java.util.Map;

/* loaded from: classes.dex */
public final class MediaSessionConnector {
    final Map<String, CommandReceiver> commandMap;
    Map<String, CustomActionProvider> customActionMap;
    public CustomActionProvider[] customActionProviders;
    private final boolean doMaintainMetadata;
    private ErrorMessageProvider<? super ExoPlaybackException> errorMessageProvider;
    public final ExoPlayerEventListener exoPlayerEventListener;
    public final Handler handler;
    private final MediaControllerCompat mediaController;
    public final MediaSessionCompat mediaSession;
    public final MediaSessionCallback mediaSessionCallback;
    private final String metadataExtrasPrefix;
    final PlaybackController playbackController;
    public PlaybackPreparer playbackPreparer;
    public Player player;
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
        long getActiveQueueItemId$2e7c4ae5();

        long getSupportedQueueNavigatorActions$2e7c4ae5();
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

    public void updateMediaSessionPlaybackState() {
        ErrorMessageProvider<? super ExoPlaybackException> errorMessageProvider;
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
            ExoPlaybackException playbackError = this.player.getPlaybackState() == 1 ? this.player.getPlaybackError() : null;
            int iMapPlaybackState = playbackError != null ? 7 : mapPlaybackState(this.player.getPlaybackState(), this.player.getPlayWhenReady());
            if (playbackError != null && (errorMessageProvider = this.errorMessageProvider) != null) {
                Pair<Integer, String> errorMessage$7184cdea = errorMessageProvider.getErrorMessage$7184cdea();
                builder.setErrorMessage(((Integer) errorMessage$7184cdea.first).intValue(), (CharSequence) errorMessage$7184cdea.second);
            }
            QueueNavigator queueNavigator = this.queueNavigator;
            long activeQueueItemId$2e7c4ae5 = queueNavigator != null ? queueNavigator.getActiveQueueItemId$2e7c4ae5() : -1L;
            Bundle bundle = new Bundle();
            bundle.putFloat("EXO_PITCH", this.player.getPlaybackParameters().pitch);
            builder.mActions = buildPlaybackActions();
            builder.mActiveItemId = activeQueueItemId$2e7c4ae5;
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
            supportedPlaybackActions |= 4144 & queueNavigator.getSupportedQueueNavigatorActions$2e7c4ae5();
        }
        return this.ratingCallback != null ? supportedPlaybackActions | 128 : supportedPlaybackActions;
    }

    public void updateMediaSessionMetadata() {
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
                long activeQueueItemId$2e7c4ae5 = queueNavigator.getActiveQueueItemId$2e7c4ae5();
                List<MediaSessionCompat.QueueItem> queue = this.mediaController.getQueue();
                int i = 0;
                while (true) {
                    if (queue == null || i >= queue.size()) {
                        break;
                    }
                    MediaSessionCompat.QueueItem queueItem = queue.get(i);
                    if (queueItem.mId == activeQueueItemId$2e7c4ae5) {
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

    /* JADX INFO: Access modifiers changed from: package-private */
    public class ExoPlayerEventListener extends Player.DefaultEventListener {
        private int currentWindowCount;
        private int currentWindowIndex;

        @Override // com.google.android.exoplayer2.Player.EventListener
        public final void onUnexpectedStopLoading(String str) {
        }

        private ExoPlayerEventListener() {
        }

        /* synthetic */ ExoPlayerEventListener(MediaSessionConnector mediaSessionConnector, byte b) {
            this();
        }

        @Override // com.google.android.exoplayer2.Player.DefaultEventListener, com.google.android.exoplayer2.Player.EventListener
        public final void onTimelineChanged(Timeline timeline, Object obj, int i) {
            int windowCount = MediaSessionConnector.this.player.getCurrentTimeline().getWindowCount();
            int currentWindowIndex = MediaSessionConnector.this.player.getCurrentWindowIndex();
            if (MediaSessionConnector.this.queueNavigator == null) {
                if (this.currentWindowCount != windowCount || this.currentWindowIndex != currentWindowIndex) {
                }
                this.currentWindowCount = windowCount;
                this.currentWindowIndex = currentWindowIndex;
                MediaSessionConnector.this.updateMediaSessionMetadata();
            }
            QueueNavigator queueNavigator = MediaSessionConnector.this.queueNavigator;
            Player player = MediaSessionConnector.this.player;
            MediaSessionConnector.this.updateMediaSessionPlaybackState();
            this.currentWindowCount = windowCount;
            this.currentWindowIndex = currentWindowIndex;
            MediaSessionConnector.this.updateMediaSessionMetadata();
        }

        @Override // com.google.android.exoplayer2.Player.DefaultEventListener, com.google.android.exoplayer2.Player.EventListener
        public final void onPlayerStateChanged(boolean z, int i) {
            MediaSessionConnector.this.updateMediaSessionPlaybackState();
        }

        @Override // com.google.android.exoplayer2.Player.DefaultEventListener, com.google.android.exoplayer2.Player.EventListener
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

        @Override // com.google.android.exoplayer2.Player.DefaultEventListener, com.google.android.exoplayer2.Player.EventListener
        public final void onShuffleModeEnabledChanged(boolean z) {
            MediaSessionConnector.this.mediaSession.setShuffleMode(z ? 1 : 0);
            MediaSessionConnector.this.updateMediaSessionPlaybackState();
        }

        @Override // com.google.android.exoplayer2.Player.DefaultEventListener, com.google.android.exoplayer2.Player.EventListener
        public final void onPositionDiscontinuity(int i) {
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

        @Override // com.google.android.exoplayer2.Player.DefaultEventListener, com.google.android.exoplayer2.Player.EventListener
        public final void onPlaybackParametersChanged(PlaybackParameters playbackParameters) {
            MediaSessionConnector.this.updateMediaSessionPlaybackState();
        }
    }

    /* JADX INFO: Access modifiers changed from: package-private */
    public class MediaSessionCallback extends MediaSessionCompat.Callback {
        private MediaSessionCallback() {
        }

        /* synthetic */ MediaSessionCallback(MediaSessionConnector mediaSessionConnector, byte b) {
            this();
        }

        @Override // android.support.v4.media.session.MediaSessionCompat.Callback
        public final void onPlay() {
            if (MediaSessionConnector.access$600(MediaSessionConnector.this, 4L)) {
                MediaSessionConnector.this.playbackController.onPlay(MediaSessionConnector.this.player);
            }
        }

        @Override // android.support.v4.media.session.MediaSessionCompat.Callback
        public final void onPause() {
            if (MediaSessionConnector.access$600(MediaSessionConnector.this, 2L)) {
                MediaSessionConnector.this.playbackController.onPause(MediaSessionConnector.this.player);
            }
        }

        @Override // android.support.v4.media.session.MediaSessionCompat.Callback
        public final void onSeekTo(long j) {
            if (MediaSessionConnector.access$600(MediaSessionConnector.this, 256L)) {
                MediaSessionConnector.this.playbackController.onSeekTo(MediaSessionConnector.this.player, j);
            }
        }

        @Override // android.support.v4.media.session.MediaSessionCompat.Callback
        public final void onFastForward() {
            if (MediaSessionConnector.access$600(MediaSessionConnector.this, 64L)) {
                MediaSessionConnector.this.playbackController.onFastForward(MediaSessionConnector.this.player);
            }
        }

        @Override // android.support.v4.media.session.MediaSessionCompat.Callback
        public final void onRewind() {
            if (MediaSessionConnector.access$600(MediaSessionConnector.this, 8L)) {
                MediaSessionConnector.this.playbackController.onRewind(MediaSessionConnector.this.player);
            }
        }

        @Override // android.support.v4.media.session.MediaSessionCompat.Callback
        public final void onStop() {
            if (MediaSessionConnector.access$600(MediaSessionConnector.this, 1L)) {
                MediaSessionConnector.this.playbackController.onStop(MediaSessionConnector.this.player);
            }
        }

        @Override // android.support.v4.media.session.MediaSessionCompat.Callback
        public final void onSetShuffleMode(int i) {
            if (MediaSessionConnector.access$600(MediaSessionConnector.this, 2097152L)) {
                MediaSessionConnector.this.playbackController.onSetShuffleMode(MediaSessionConnector.this.player, i);
            }
        }

        @Override // android.support.v4.media.session.MediaSessionCompat.Callback
        public final void onSetRepeatMode(int i) {
            if (MediaSessionConnector.access$600(MediaSessionConnector.this, 262144L)) {
                MediaSessionConnector.this.playbackController.onSetRepeatMode(MediaSessionConnector.this.player, i);
            }
        }

        @Override // android.support.v4.media.session.MediaSessionCompat.Callback
        public final void onSkipToNext() {
            if (MediaSessionConnector.access$800(MediaSessionConnector.this, 32L)) {
                QueueNavigator queueNavigator = MediaSessionConnector.this.queueNavigator;
                Player player = MediaSessionConnector.this.player;
            }
        }

        @Override // android.support.v4.media.session.MediaSessionCompat.Callback
        public final void onSkipToPrevious() {
            if (MediaSessionConnector.access$800(MediaSessionConnector.this, 16L)) {
                QueueNavigator queueNavigator = MediaSessionConnector.this.queueNavigator;
                Player player = MediaSessionConnector.this.player;
            }
        }

        @Override // android.support.v4.media.session.MediaSessionCompat.Callback
        public final void onSkipToQueueItem(long j) {
            if (MediaSessionConnector.access$800(MediaSessionConnector.this, 4096L)) {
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
            if (MediaSessionConnector.access$1100(MediaSessionConnector.this, 16384L)) {
                MediaSessionConnector.this.player.stop();
                MediaSessionConnector.this.player.setPlayWhenReady(false);
                PlaybackPreparer playbackPreparer = MediaSessionConnector.this.playbackPreparer;
            }
        }

        @Override // android.support.v4.media.session.MediaSessionCompat.Callback
        public final void onPrepareFromMediaId(String str, Bundle bundle) {
            if (MediaSessionConnector.access$1100(MediaSessionConnector.this, 32768L)) {
                MediaSessionConnector.this.player.stop();
                MediaSessionConnector.this.player.setPlayWhenReady(false);
                PlaybackPreparer playbackPreparer = MediaSessionConnector.this.playbackPreparer;
            }
        }

        @Override // android.support.v4.media.session.MediaSessionCompat.Callback
        public final void onPrepareFromSearch(String str, Bundle bundle) {
            if (MediaSessionConnector.access$1100(MediaSessionConnector.this, 65536L)) {
                MediaSessionConnector.this.player.stop();
                MediaSessionConnector.this.player.setPlayWhenReady(false);
                PlaybackPreparer playbackPreparer = MediaSessionConnector.this.playbackPreparer;
            }
        }

        @Override // android.support.v4.media.session.MediaSessionCompat.Callback
        public final void onPrepareFromUri(Uri uri, Bundle bundle) {
            if (MediaSessionConnector.access$1100(MediaSessionConnector.this, 131072L)) {
                MediaSessionConnector.this.player.stop();
                MediaSessionConnector.this.player.setPlayWhenReady(false);
                PlaybackPreparer playbackPreparer = MediaSessionConnector.this.playbackPreparer;
            }
        }

        @Override // android.support.v4.media.session.MediaSessionCompat.Callback
        public final void onPlayFromMediaId(String str, Bundle bundle) {
            if (MediaSessionConnector.access$1100(MediaSessionConnector.this, 1024L)) {
                MediaSessionConnector.this.player.stop();
                MediaSessionConnector.this.player.setPlayWhenReady(true);
                PlaybackPreparer playbackPreparer = MediaSessionConnector.this.playbackPreparer;
            }
        }

        @Override // android.support.v4.media.session.MediaSessionCompat.Callback
        public final void onPlayFromSearch(String str, Bundle bundle) {
            if (MediaSessionConnector.access$1100(MediaSessionConnector.this, 2048L)) {
                MediaSessionConnector.this.player.stop();
                MediaSessionConnector.this.player.setPlayWhenReady(true);
                PlaybackPreparer playbackPreparer = MediaSessionConnector.this.playbackPreparer;
            }
        }

        @Override // android.support.v4.media.session.MediaSessionCompat.Callback
        public final void onPlayFromUri(Uri uri, Bundle bundle) {
            if (MediaSessionConnector.access$1100(MediaSessionConnector.this, 8192L)) {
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

    static /* synthetic */ boolean access$600(MediaSessionConnector mediaSessionConnector, long j) {
        return (j & (mediaSessionConnector.playbackController.getSupportedPlaybackActions(mediaSessionConnector.player) & 2360143)) != 0;
    }

    static /* synthetic */ boolean access$800(MediaSessionConnector mediaSessionConnector, long j) {
        QueueNavigator queueNavigator = mediaSessionConnector.queueNavigator;
        return (queueNavigator == null || (j & (queueNavigator.getSupportedQueueNavigatorActions$2e7c4ae5() & 4144)) == 0) ? false : true;
    }

    static /* synthetic */ boolean access$1100(MediaSessionConnector mediaSessionConnector, long j) {
        PlaybackPreparer playbackPreparer = mediaSessionConnector.playbackPreparer;
        return (playbackPreparer == null || (j & (playbackPreparer.getSupportedPrepareActions() & 257024)) == 0) ? false : true;
    }
}
