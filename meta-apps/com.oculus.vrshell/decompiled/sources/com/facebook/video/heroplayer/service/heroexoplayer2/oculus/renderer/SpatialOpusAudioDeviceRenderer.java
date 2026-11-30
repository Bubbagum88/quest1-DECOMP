package com.facebook.video.heroplayer.service.heroexoplayer2.oculus.renderer;

import android.annotation.SuppressLint;
import android.annotation.TargetApi;
import android.media.MediaFormat;
import android.os.Handler;
import com.facebook.spherical.video.spatialaudio.oculus.java.AudioSpatializer;
import com.facebook.spherical.video.spatialaudio.oculus.java.SpatialAudioTrack;
import com.facebook.video.heroplayer.exocustom.OculusExtractorEventListener;
import com.facebook.video.heroplayer.service.heroexoplayer2.oculus.renderer.Mp4Parser;
import com.google.android.exoplayer2.ExoPlaybackException;
import com.google.android.exoplayer2.Format;
import com.google.android.exoplayer2.PlaybackParameters;
import com.google.android.exoplayer2.audio.AudioRendererEventListener;
import com.google.android.exoplayer2.decoder.SimpleOutputBuffer;
import com.google.android.exoplayer2.util.MediaClock;

@TargetApi(16)
/* loaded from: classes.dex */
public final class SpatialOpusAudioDeviceRenderer extends OpusAudioRenderer implements OculusExtractorEventListener, MediaClock {
    private boolean mAllowPositionDiscontinuity;
    private long mCurrentPositionUs;
    private final SpatialAudioTrack mSpatialAudioTrack;
    private volatile String movieMetadataXml;
    private PlaybackParameters playbackParameters;

    @Override // com.google.android.exoplayer2.BaseRenderer, com.google.android.exoplayer2.Renderer
    public final MediaClock getMediaClock() {
        return this;
    }

    @Override // com.facebook.video.heroplayer.exocustom.OculusExtractorEventListener
    public final void onFindVideoSeekTimestamp(long j) {
    }

    @Override // com.facebook.video.heroplayer.exocustom.OculusExtractorEventListener
    public final void onSphericalV1Xml(String str) {
    }

    public SpatialOpusAudioDeviceRenderer(Handler handler, AudioRendererEventListener audioRendererEventListener, AudioSpatializer audioSpatializer) {
        super(true, handler, audioRendererEventListener);
        this.playbackParameters = PlaybackParameters.DEFAULT;
        this.mSpatialAudioTrack = new SpatialAudioTrack(audioSpatializer);
    }

    @Override // com.facebook.video.heroplayer.service.heroexoplayer2.oculus.renderer.OpusAudioRenderer
    protected final void onOutputFormatChanged(MediaFormat mediaFormat) throws ExoPlaybackException {
        try {
            this.mSpatialAudioTrack.configure(mediaFormat, true);
            if (this.movieMetadataXml == null || this.movieMetadataXml.length() <= 0) {
                return;
            }
            try {
                AudioSpatializer audioSpatializer = this.mSpatialAudioTrack.mAudioSpatializer;
                Mp4Parser mp4Parser = new Mp4Parser(this.movieMetadataXml);
                audioSpatializer.enableFocus(mp4Parser.getFocusEnabled());
                if (mp4Parser.getOffFocusLeveldB() < 0.0f) {
                    audioSpatializer.setOffFocusLeveldB(mp4Parser.getOffFocusLeveldB());
                    audioSpatializer.setFocusWidthDegrees(mp4Parser.getFocusWidthDegrees());
                } else {
                    audioSpatializer.setFocusProperties(mp4Parser.getOffFocusLevel(), mp4Parser.getFocusWidthDegrees());
                }
            } catch (Mp4Parser.ParserException unused) {
            }
        } catch (AudioSpatializer.InitializationException e) {
            throw ExoPlaybackException.createForRenderer(e, getIndex(), null, 4);
        }
    }

    @Override // com.facebook.video.heroplayer.service.heroexoplayer2.oculus.renderer.OpusAudioRenderer, com.google.android.exoplayer2.BaseRenderer
    public final void onStarted() {
        super.onStarted();
        this.mSpatialAudioTrack.play();
    }

    @Override // com.facebook.video.heroplayer.service.heroexoplayer2.oculus.renderer.OpusAudioRenderer, com.google.android.exoplayer2.BaseRenderer
    public final void onStopped() {
        this.mSpatialAudioTrack.pause();
        super.onStopped();
    }

    @Override // com.facebook.video.heroplayer.service.heroexoplayer2.oculus.renderer.OpusAudioRenderer, com.google.android.exoplayer2.BaseRenderer
    public final void onDisabled() {
        this.mSpatialAudioTrack.release();
        super.onDisabled();
    }

    @Override // com.facebook.video.heroplayer.service.heroexoplayer2.oculus.renderer.OpusAudioRenderer, com.google.android.exoplayer2.Renderer
    public final boolean isEnded() {
        return super.isEnded() && this.mSpatialAudioTrack.canEndStream();
    }

    @Override // com.facebook.video.heroplayer.service.heroexoplayer2.oculus.renderer.OpusAudioRenderer, com.google.android.exoplayer2.Renderer
    public final boolean isReady() {
        if (this.mSpatialAudioTrack.isInitialized()) {
            return this.mSpatialAudioTrack.hasPendingData() || super.isReady();
        }
        return false;
    }

    @Override // com.facebook.video.heroplayer.service.heroexoplayer2.oculus.renderer.OpusAudioRenderer
    protected final void onDiscontinuity(long j) throws InterruptedException {
        super.onDiscontinuity(j);
        this.mSpatialAudioTrack.reset();
        this.mCurrentPositionUs = j;
        this.mAllowPositionDiscontinuity = true;
    }

    @Override // com.facebook.video.heroplayer.service.heroexoplayer2.oculus.renderer.OpusAudioRenderer
    protected final boolean renderOutputBuffer(SimpleOutputBuffer simpleOutputBuffer) throws ExoPlaybackException {
        if (!this.mSpatialAudioTrack.isInitialized()) {
            return false;
        }
        if (this.mSpatialAudioTrack.getPlayState$160583b8() != AudioSpatializer.PlayState.PLAYING$28c22279 && getState() == 2) {
            this.mSpatialAudioTrack.play();
        }
        try {
            int iHandleBuffer = this.mSpatialAudioTrack.handleBuffer(simpleOutputBuffer.data, simpleOutputBuffer.data.position(), simpleOutputBuffer.data.remaining(), simpleOutputBuffer.timeUs);
            if ((iHandleBuffer & 1) != 0) {
                this.mAllowPositionDiscontinuity = true;
            }
            if ((iHandleBuffer & 2) == 0) {
                return false;
            }
            this.decoderCounters.renderedOutputBufferCount++;
            return true;
        } catch (AudioSpatializer.UnsupportedAudioChannelLayoutException | AudioSpatializer.WriteException e) {
            throw ExoPlaybackException.createForRenderer(e, getIndex(), null, 4);
        }
    }

    @Override // com.facebook.video.heroplayer.service.heroexoplayer2.oculus.renderer.OpusAudioRenderer, com.google.android.exoplayer2.Renderer
    public final void render(long j, long j2) throws Exception {
        this.mSpatialAudioTrack.updateListenerOrientation();
        super.render(j, j2);
    }

    @Override // com.google.android.exoplayer2.util.MediaClock
    public final long getPositionUs() {
        long currentPositionUs = this.mSpatialAudioTrack.getCurrentPositionUs();
        if (currentPositionUs != Long.MIN_VALUE) {
            if (!this.mAllowPositionDiscontinuity) {
                currentPositionUs = Math.max(this.mCurrentPositionUs, currentPositionUs);
            }
            this.mCurrentPositionUs = currentPositionUs;
            this.mAllowPositionDiscontinuity = false;
        }
        return this.mCurrentPositionUs;
    }

    @Override // com.google.android.exoplayer2.util.MediaClock
    public final PlaybackParameters setPlaybackParameters(PlaybackParameters playbackParameters) {
        this.playbackParameters = playbackParameters;
        return this.playbackParameters;
    }

    @Override // com.google.android.exoplayer2.util.MediaClock
    public final PlaybackParameters getPlaybackParameters() {
        return this.playbackParameters;
    }

    @Override // com.facebook.video.heroplayer.service.heroexoplayer2.oculus.renderer.OpusAudioRenderer
    protected final void onOutputStreamEnded() {
        SpatialAudioTrack spatialAudioTrack = this.mSpatialAudioTrack;
        if (spatialAudioTrack.isInitialized()) {
            spatialAudioTrack.mAudioSpatializer.handleEndOfStream();
        }
    }

    @Override // com.google.android.exoplayer2.BaseRenderer, com.google.android.exoplayer2.PlayerMessage.Target
    public final void handleMessage(int i, Object obj) throws ExoPlaybackException {
        if (i == 2) {
            this.mSpatialAudioTrack.setVolume(((Float) obj).floatValue());
        } else {
            super.handleMessage(i, obj);
        }
    }

    @Override // com.facebook.video.heroplayer.exocustom.OculusExtractorEventListener
    public final void onMovieMetadataXml(String str) {
        this.movieMetadataXml = str;
    }

    @Override // com.facebook.video.heroplayer.service.heroexoplayer2.oculus.renderer.OpusAudioRenderer, com.google.android.exoplayer2.RendererCapabilities
    @SuppressLint({"WrongConstant"})
    public final int supportsFormat(Format format) {
        if (this.mSpatialAudioTrack.mAudioSpatializer.supportsFormat(format)) {
            return super.supportsFormat(format);
        }
        return 0;
    }
}
