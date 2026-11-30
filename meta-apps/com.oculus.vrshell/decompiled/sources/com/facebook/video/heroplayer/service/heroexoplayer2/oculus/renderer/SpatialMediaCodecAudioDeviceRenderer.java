package com.facebook.video.heroplayer.service.heroexoplayer2.oculus.renderer;

import android.annotation.SuppressLint;
import android.media.MediaFormat;
import android.os.Handler;
import com.facebook.spherical.video.spatialaudio.oculus.java.AudioSpatializer;
import com.facebook.spherical.video.spatialaudio.oculus.java.SpatialAudioTrack;
import com.facebook.video.heroplayer.exocustom.MediaCodecRendererMetaParameters;
import com.facebook.video.heroplayer.exocustom.MediaCodecSetting;
import com.facebook.video.heroplayer.exocustom.OculusExtractorEventListener;
import com.facebook.video.heroplayer.remotecodec.client.MediaCodecAdapter;
import com.facebook.video.heroplayer.remotecodec.client.MediaCryptoAdapter;
import com.facebook.video.heroplayer.service.heroexoplayer2.oculus.renderer.Mp4Parser;
import com.google.android.exoplayer2.ExoPlaybackException;
import com.google.android.exoplayer2.Format;
import com.google.android.exoplayer2.PlaybackParameters;
import com.google.android.exoplayer2.audio.AudioRendererEventListener;
import com.google.android.exoplayer2.drm.DrmSessionManager;
import com.google.android.exoplayer2.drm.FrameworkMediaCrypto;
import com.google.android.exoplayer2.mediacodec.MediaCodecInfo;
import com.google.android.exoplayer2.mediacodec.MediaCodecRenderer;
import com.google.android.exoplayer2.mediacodec.MediaCodecSelector;
import com.google.android.exoplayer2.mediacodec.MediaCodecUtil;
import com.google.android.exoplayer2.mediacodec.MediaFormatUtil;
import com.google.android.exoplayer2.util.MediaClock;
import com.google.android.exoplayer2.util.MimeTypes;
import com.google.android.exoplayer2.util.Util;
import java.nio.ByteBuffer;
import java.util.Collections;
import java.util.List;

/* loaded from: classes.dex */
public final class SpatialMediaCodecAudioDeviceRenderer extends MediaCodecRenderer implements OculusExtractorEventListener, MediaClock {
    private boolean mAllowPositionDiscontinuity;
    private long mCurrentPositionUs;
    private final AudioRendererEventListener.EventDispatcher mEventDispatcher;
    private final boolean mIsPrimaryTrack;
    private final SpatialAudioTrack mSpatialAudioTrack;
    private volatile String movieMetadataXml;
    private PlaybackParameters playbackParameters;

    @Override // com.google.android.exoplayer2.mediacodec.MediaCodecRenderer
    public final boolean isVideo() {
        return false;
    }

    @Override // com.facebook.video.heroplayer.exocustom.OculusExtractorEventListener
    public final void onFindVideoSeekTimestamp(long j) {
    }

    @Override // com.facebook.video.heroplayer.exocustom.OculusExtractorEventListener
    public final void onSphericalV1Xml(String str) {
    }

    public SpatialMediaCodecAudioDeviceRenderer(DrmSessionManager<FrameworkMediaCrypto> drmSessionManager, boolean z, Handler handler, AudioRendererEventListener audioRendererEventListener, AudioSpatializer audioSpatializer) {
        this(drmSessionManager, true, handler, audioRendererEventListener, audioSpatializer, -1, true);
    }

    public SpatialMediaCodecAudioDeviceRenderer(DrmSessionManager<FrameworkMediaCrypto> drmSessionManager, boolean z, Handler handler, AudioRendererEventListener audioRendererEventListener, AudioSpatializer audioSpatializer, int i, boolean z2) {
        super(1, MediaCodecSetting.DEFAULT_MEDIA_CODEC_SETTING, new MediaCodecRendererMetaParameters(null), MediaCodecSelector.DEFAULT, drmSessionManager, z, false, 0, 0);
        this.playbackParameters = PlaybackParameters.DEFAULT;
        this.mEventDispatcher = new AudioRendererEventListener.EventDispatcher(handler, audioRendererEventListener);
        this.mSpatialAudioTrack = new SpatialAudioTrack(audioSpatializer, i);
        this.mIsPrimaryTrack = z2;
    }

    @Override // com.google.android.exoplayer2.mediacodec.MediaCodecRenderer
    public final void onOutputFormatChanged(MediaCodecAdapter mediaCodecAdapter, MediaFormat mediaFormat) throws ExoPlaybackException {
        try {
            this.mSpatialAudioTrack.configure(mediaFormat, this.mIsPrimaryTrack);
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
                    audioSpatializer.setOffFocusLeveldB(mp4Parser.getOffFocusLevel());
                    audioSpatializer.setFocusWidthDegrees(mp4Parser.getFocusWidthDegrees());
                }
            } catch (Mp4Parser.ParserException unused) {
            }
        } catch (AudioSpatializer.InitializationException e) {
            throw ExoPlaybackException.createForRenderer(e, getIndex(), null, 4);
        }
    }

    @Override // com.google.android.exoplayer2.mediacodec.MediaCodecRenderer, com.google.android.exoplayer2.BaseRenderer
    public final void onStarted() {
        super.onStarted();
        if (this.mIsPrimaryTrack) {
            this.mSpatialAudioTrack.play();
        }
    }

    @Override // com.google.android.exoplayer2.mediacodec.MediaCodecRenderer, com.google.android.exoplayer2.BaseRenderer
    public final void onStopped() {
        if (this.mIsPrimaryTrack) {
            this.mSpatialAudioTrack.pause();
        }
        super.onStopped();
    }

    @Override // com.google.android.exoplayer2.mediacodec.MediaCodecRenderer, com.google.android.exoplayer2.Renderer
    public final boolean isEnded() {
        if (this.mIsPrimaryTrack) {
            return super.isEnded() && this.mSpatialAudioTrack.canEndStream();
        }
        return true;
    }

    @Override // com.google.android.exoplayer2.mediacodec.MediaCodecRenderer, com.google.android.exoplayer2.Renderer
    public final boolean isReady() {
        if (this.mSpatialAudioTrack.isInitialized()) {
            return !this.mIsPrimaryTrack || this.mSpatialAudioTrack.hasPendingData() || super.isReady();
        }
        return false;
    }

    @Override // com.google.android.exoplayer2.mediacodec.MediaCodecRenderer, com.google.android.exoplayer2.BaseRenderer
    public final void onPositionReset(long j, boolean z) throws ExoPlaybackException {
        super.onPositionReset(j, z);
        if (this.mIsPrimaryTrack) {
            this.mSpatialAudioTrack.reset();
            this.mCurrentPositionUs = j;
            this.mAllowPositionDiscontinuity = true;
        }
    }

    @Override // com.google.android.exoplayer2.mediacodec.MediaCodecRenderer, com.google.android.exoplayer2.BaseRenderer
    public final void onDisabled() {
        try {
            super.onDisabled();
            if (this.mIsPrimaryTrack) {
                this.mSpatialAudioTrack.release();
            }
        } finally {
            this.mEventDispatcher.disabled(this.decoderCounters);
        }
    }

    @Override // com.google.android.exoplayer2.mediacodec.MediaCodecRenderer, com.google.android.exoplayer2.Renderer
    public final void render(long j, long j2) throws ExoPlaybackException {
        if (this.mIsPrimaryTrack) {
            this.mSpatialAudioTrack.updateListenerOrientation();
        }
        super.render(j, j2);
    }

    @Override // com.google.android.exoplayer2.mediacodec.MediaCodecRenderer
    public final boolean processOutputBuffer(long j, long j2, MediaCodecAdapter mediaCodecAdapter, ByteBuffer byteBuffer, int i, int i2, long j3, boolean z) throws ExoPlaybackException {
        if (z) {
            mediaCodecAdapter.releaseOutputBuffer(i, false);
            this.decoderCounters.skippedOutputBufferCount++;
            if (this.mIsPrimaryTrack) {
                SpatialAudioTrack spatialAudioTrack = this.mSpatialAudioTrack;
                if (spatialAudioTrack.mStartMediaTimeState == 1) {
                    spatialAudioTrack.mStartMediaTimeState = 2;
                }
            }
            return true;
        }
        if (!this.mSpatialAudioTrack.isInitialized()) {
            return false;
        }
        if (this.mSpatialAudioTrack.getPlayState$160583b8() != AudioSpatializer.PlayState.PLAYING$28c22279 && getState() == 2) {
            this.mSpatialAudioTrack.play();
        }
        try {
            int iHandleBuffer = this.mSpatialAudioTrack.handleBuffer(byteBuffer, byteBuffer.position(), byteBuffer.remaining(), j3);
            if ((iHandleBuffer & 1) != 0) {
                this.mAllowPositionDiscontinuity = true;
            }
            if ((2 & iHandleBuffer) == 0) {
                return false;
            }
            mediaCodecAdapter.releaseOutputBuffer(i, false);
            this.decoderCounters.renderedOutputBufferCount++;
            return true;
        } catch (AudioSpatializer.UnsupportedAudioChannelLayoutException | AudioSpatializer.WriteException e) {
            throw ExoPlaybackException.createForRenderer(e, getIndex(), null, 4);
        }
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

    @Override // com.google.android.exoplayer2.BaseRenderer, com.google.android.exoplayer2.Renderer
    public final MediaClock getMediaClock() {
        if (this.mIsPrimaryTrack) {
            return this;
        }
        return null;
    }

    @Override // com.google.android.exoplayer2.BaseRenderer, com.google.android.exoplayer2.PlayerMessage.Target
    public final void handleMessage(int i, Object obj) throws ExoPlaybackException {
        if (this.mIsPrimaryTrack) {
            if (i == 2) {
                this.mSpatialAudioTrack.setVolume(((Float) obj).floatValue());
            } else {
                super.handleMessage(i, obj);
            }
        }
    }

    @Override // com.facebook.video.heroplayer.exocustom.OculusExtractorEventListener
    public final void onMovieMetadataXml(String str) {
        this.movieMetadataXml = str;
    }

    @Override // com.google.android.exoplayer2.mediacodec.MediaCodecRenderer
    @SuppressLint({"WrongConstant"})
    public final int supportsFormat(MediaCodecSelector mediaCodecSelector, DrmSessionManager<FrameworkMediaCrypto> drmSessionManager, Format format) throws MediaCodecUtil.DecoderQueryException {
        AudioSpatializer audioSpatializer = this.mSpatialAudioTrack.mAudioSpatializer;
        if (audioSpatializer == null || !audioSpatializer.supportsFormat(format)) {
            return 0;
        }
        String str = format.sampleMimeType;
        if (!MimeTypes.isAudio(str)) {
            return 0;
        }
        List<MediaCodecInfo> decoderInfos = mediaCodecSelector.getDecoderInfos(str, false, false);
        MediaCodecInfo mediaCodecInfo = decoderInfos.isEmpty() ? null : decoderInfos.get(0);
        boolean z = true;
        if (mediaCodecInfo == null) {
            return 1;
        }
        if (Util.SDK_INT >= 21 && ((format.sampleRate != -1 && !mediaCodecInfo.isAudioSampleRateSupportedV21(format.sampleRate)) || (format.channelCount != -1 && !mediaCodecInfo.isAudioChannelCountSupportedV21(format.channelCount)))) {
            z = false;
        }
        return (z ? 4 : 3) | 8;
    }

    @Override // com.google.android.exoplayer2.mediacodec.MediaCodecRenderer
    public final List<MediaCodecInfo> getDecoderInfos(MediaCodecSelector mediaCodecSelector, Format format, boolean z) throws MediaCodecUtil.DecoderQueryException {
        if (format.sampleMimeType == null) {
            return Collections.emptyList();
        }
        return Collections.unmodifiableList(mediaCodecSelector.getDecoderInfos(format.sampleMimeType, z, false));
    }

    @Override // com.google.android.exoplayer2.mediacodec.MediaCodecRenderer
    public final void configureCodec(MediaCodecInfo mediaCodecInfo, MediaCodecAdapter mediaCodecAdapter, Format format, MediaCryptoAdapter mediaCryptoAdapter) {
        String str = mediaCodecInfo.mimeType == null ? "audio/raw" : mediaCodecInfo.mimeType;
        int i = format.maxInputSize;
        MediaFormat mediaFormat = new MediaFormat();
        mediaFormat.setString("mime", str);
        mediaFormat.setInteger("channel-count", format.channelCount);
        mediaFormat.setInteger("sample-rate", format.sampleRate);
        MediaFormatUtil.setCsdBuffers(mediaFormat, format.initializationData);
        MediaFormatUtil.maybeSetInteger(mediaFormat, "max-input-size", i);
        if (Util.SDK_INT >= 23) {
            mediaFormat.setInteger("priority", 0);
        }
        mediaCodecAdapter.configure$7791aa10(mediaFormat, null, mediaCryptoAdapter, 0);
    }

    @Override // com.google.android.exoplayer2.mediacodec.MediaCodecRenderer
    public final void onCodecInitialized(String str, long j, long j2) {
        this.mEventDispatcher.decoderInitialized(str, j, j2);
    }

    @Override // com.google.android.exoplayer2.mediacodec.MediaCodecRenderer
    public final void onInputFormatChanged(Format format) throws ExoPlaybackException {
        super.onInputFormatChanged(format);
        this.mEventDispatcher.inputFormatChanged(format);
    }

    @Override // com.google.android.exoplayer2.mediacodec.MediaCodecRenderer, com.google.android.exoplayer2.BaseRenderer
    public final void onEnabled(boolean z) throws ExoPlaybackException {
        super.onEnabled(z);
        this.mEventDispatcher.enabled(this.decoderCounters);
    }
}
