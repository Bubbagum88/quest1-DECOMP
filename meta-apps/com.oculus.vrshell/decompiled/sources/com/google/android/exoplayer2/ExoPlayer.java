package com.google.android.exoplayer2;

import android.content.Context;
import android.os.HandlerThread;
import android.os.Looper;
import com.facebook.video.heroplayer.exocustom.MetaCustomExoPlayerParameters;
import com.google.android.exoplayer2.DefaultLivePlaybackSpeedControl;
import com.google.android.exoplayer2.ExoPlayer;
import com.google.android.exoplayer2.PlayerMessage;
import com.google.android.exoplayer2.audio.AudioAttributes;
import com.google.android.exoplayer2.source.MediaSource;
import com.google.android.exoplayer2.trackselection.DefaultTrackSelector;
import com.google.android.exoplayer2.trackselection.TrackSelector;
import com.google.android.exoplayer2.upstream.BandwidthMeter;
import com.google.android.exoplayer2.upstream.DefaultBandwidthMeter;
import com.google.android.exoplayer2.util.Assertions;
import com.google.android.exoplayer2.util.Clock;
import com.google.android.exoplayer2.util.Util;

/* loaded from: classes.dex */
public interface ExoPlayer extends Player {
    PlayerMessage createMessage(PlayerMessage.Target target);

    HandlerThread getInternalPlaybackThread();

    void prepare(MediaSource mediaSource, boolean z, boolean z2);

    @Deprecated
    void retry();

    @Deprecated
    void sendMessages(ExoPlayerMessage... exoPlayerMessageArr);

    void setSeekParameters(SeekParameters seekParameters);

    @Deprecated
    public static final class ExoPlayerMessage {
        public final Object message;
        public final int messageType = 2;
        public final PlayerMessage.Target target;

        @Deprecated
        public ExoPlayerMessage(PlayerMessage.Target target, int i, Object obj) {
            this.target = target;
            this.message = obj;
        }
    }

    public static final class Builder {
        Util.Function<Clock, Object> analyticsCollectorFunction;
        AudioAttributes audioAttributes;
        Util.Supplier<BandwidthMeter> bandwidthMeterSupplier;
        public boolean buildCalled;
        Clock clock;
        final Context context;
        long detachSurfaceTimeoutMs;
        LivePlaybackSpeedControl livePlaybackSpeedControl;
        Util.Supplier<LoadControl> loadControlSupplier;
        Looper looper;
        Util.Supplier<MediaSource.Factory> mediaSourceFactorySupplier;
        public MetaCustomExoPlayerParameters metaCustomExoPlayerParameters;
        long releaseTimeoutMs;
        Util.Supplier<RenderersFactory> renderersFactorySupplier;
        long seekBackIncrementMs;
        long seekForwardIncrementMs;
        SeekParameters seekParameters;
        Util.Supplier<TrackSelector> trackSelectorSupplier;
        boolean useLazyPreparation;
        int videoChangeFrameRateStrategy;
        int videoScalingMode;
        int wakeMode;

        static /* synthetic */ LoadControl lambda$setLoadControl$19(LoadControl loadControl) {
            return loadControl;
        }

        static /* synthetic */ RenderersFactory lambda$setRenderersFactory$16(RenderersFactory renderersFactory) {
            return renderersFactory;
        }

        static /* synthetic */ TrackSelector lambda$setTrackSelector$18(TrackSelector trackSelector) {
            return trackSelector;
        }

        public Builder(Context context) {
            this(context, new Util.Supplier() { // from class: com.google.android.exoplayer2.-$$Lambda$ExoPlayer$Builder$jENzmYG43DBEdsVlrkIdLEIlMW0
                @Override // com.google.android.exoplayer2.util.Util.Supplier
                public final Object get() {
                    return RenderersFactory.UNSUPPORTED;
                }
            }, new Util.Supplier() { // from class: com.google.android.exoplayer2.-$$Lambda$ExoPlayer$Builder$eZLVPA48AHgCNDrrVNx3NevITu4
                @Override // com.google.android.exoplayer2.util.Util.Supplier
                public final Object get() {
                    return MediaSource.Factory.UNSUPPORTED;
                }
            });
        }

        private Builder(final Context context, Util.Supplier<RenderersFactory> supplier, Util.Supplier<MediaSource.Factory> supplier2) {
            this(context, supplier, supplier2, new Util.Supplier() { // from class: com.google.android.exoplayer2.-$$Lambda$ExoPlayer$Builder$60qNxU_ZmPxbolFJija67W5sxI8
                @Override // com.google.android.exoplayer2.util.Util.Supplier
                public final Object get() {
                    return ExoPlayer.Builder.lambda$new$14(context);
                }
            }, new Util.Supplier() { // from class: com.google.android.exoplayer2.-$$Lambda$yZpMxjjQDhpiMzikWGbKAwVgA5w
                @Override // com.google.android.exoplayer2.util.Util.Supplier
                public final Object get() {
                    return new DefaultLoadControl();
                }
            }, new Util.Supplier() { // from class: com.google.android.exoplayer2.-$$Lambda$ExoPlayer$Builder$2Y7eNtOR_d_LMhO5TAPdBXjRpZI
                @Override // com.google.android.exoplayer2.util.Util.Supplier
                public final Object get() {
                    return DefaultBandwidthMeter.getSingletonInstance(context);
                }
            }, null);
        }

        static /* synthetic */ TrackSelector lambda$new$14(Context context) {
            return new DefaultTrackSelector((byte) 0);
        }

        private Builder(Context context, Util.Supplier<RenderersFactory> supplier, Util.Supplier<MediaSource.Factory> supplier2, Util.Supplier<TrackSelector> supplier3, Util.Supplier<LoadControl> supplier4, Util.Supplier<BandwidthMeter> supplier5, Util.Function<Clock, Object> function) {
            this.metaCustomExoPlayerParameters = new MetaCustomExoPlayerParameters();
            this.context = context;
            this.renderersFactorySupplier = supplier;
            this.mediaSourceFactorySupplier = supplier2;
            this.trackSelectorSupplier = supplier3;
            this.loadControlSupplier = supplier4;
            this.bandwidthMeterSupplier = supplier5;
            this.analyticsCollectorFunction = null;
            Looper looperMyLooper = Looper.myLooper();
            this.looper = looperMyLooper == null ? Looper.getMainLooper() : looperMyLooper;
            this.audioAttributes = AudioAttributes.DEFAULT;
            this.wakeMode = 0;
            this.videoScalingMode = 1;
            this.videoChangeFrameRateStrategy = 0;
            this.useLazyPreparation = true;
            this.seekParameters = SeekParameters.DEFAULT;
            this.seekBackIncrementMs = 5000L;
            this.seekForwardIncrementMs = 15000L;
            DefaultLivePlaybackSpeedControl.Builder builder = new DefaultLivePlaybackSpeedControl.Builder();
            this.livePlaybackSpeedControl = new DefaultLivePlaybackSpeedControl(builder.fallbackMinPlaybackSpeed, builder.fallbackMaxPlaybackSpeed, builder.minUpdateIntervalMs, builder.proportionalControlFactorUs, builder.maxLiveOffsetErrorUsForUnitSpeed, builder.targetLiveOffsetIncrementOnRebufferUs, builder.minPossibleLiveOffsetSmoothingFactor, (byte) 0);
            this.clock = Clock.DEFAULT;
            this.releaseTimeoutMs = 500L;
            this.detachSurfaceTimeoutMs = 2000L;
        }

        public final Builder setRenderersFactory(final RenderersFactory renderersFactory) {
            Assertions.checkState(!this.buildCalled);
            this.renderersFactorySupplier = new Util.Supplier() { // from class: com.google.android.exoplayer2.-$$Lambda$ExoPlayer$Builder$PtRes42gE_gyhPtdS4YxcaQ47SY
                @Override // com.google.android.exoplayer2.util.Util.Supplier
                public final Object get() {
                    return ExoPlayer.Builder.lambda$setRenderersFactory$16(renderersFactory);
                }
            };
            return this;
        }

        public final Builder setTrackSelector(final TrackSelector trackSelector) {
            Assertions.checkState(!this.buildCalled);
            this.trackSelectorSupplier = new Util.Supplier() { // from class: com.google.android.exoplayer2.-$$Lambda$ExoPlayer$Builder$msl0NAFitghj4Ql-M1LoshoAgOk
                @Override // com.google.android.exoplayer2.util.Util.Supplier
                public final Object get() {
                    return ExoPlayer.Builder.lambda$setTrackSelector$18(trackSelector);
                }
            };
            return this;
        }

        public final Builder setLoadControl(final LoadControl loadControl) {
            Assertions.checkState(!this.buildCalled);
            this.loadControlSupplier = new Util.Supplier() { // from class: com.google.android.exoplayer2.-$$Lambda$ExoPlayer$Builder$z6bi60Q7yc2JEJlZQokLmxCtGSY
                @Override // com.google.android.exoplayer2.util.Util.Supplier
                public final Object get() {
                    return ExoPlayer.Builder.lambda$setLoadControl$19(loadControl);
                }
            };
            return this;
        }
    }
}
