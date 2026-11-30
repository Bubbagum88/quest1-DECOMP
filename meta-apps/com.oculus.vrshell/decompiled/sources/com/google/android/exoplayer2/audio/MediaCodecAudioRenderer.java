package com.google.android.exoplayer2.audio;

import android.annotation.TargetApi;
import android.content.Context;
import android.content.pm.PackageManager;
import android.media.AudioManager;
import android.media.MediaFormat;
import android.os.Handler;
import android.util.Pair;
import com.facebook.video.heroplayer.exocustom.MediaCodecRendererMetaParameters;
import com.facebook.video.heroplayer.exocustom.MediaCodecSetting;
import com.facebook.video.heroplayer.remotecodec.client.MediaCodecAdapter;
import com.facebook.video.heroplayer.remotecodec.client.MediaCryptoAdapter;
import com.google.android.exoplayer2.ExoPlaybackException;
import com.google.android.exoplayer2.Format;
import com.google.android.exoplayer2.PlaybackParameters;
import com.google.android.exoplayer2.audio.AudioRendererEventListener;
import com.google.android.exoplayer2.audio.AudioSink;
import com.google.android.exoplayer2.decoder.DecoderInputBuffer;
import com.google.android.exoplayer2.drm.DrmInitData;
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
import java.util.Calendar;
import java.util.Collections;
import java.util.List;

@TargetApi(16)
/* loaded from: classes.dex */
public class MediaCodecAudioRenderer extends MediaCodecRenderer implements MediaClock {
    private boolean allowFirstBufferPositionDiscontinuity;
    protected boolean allowPositionDiscontinuity;
    protected final AudioSink audioSink;
    private int codecMaxInputSize;
    private boolean codecNeedsDiscardChannelsWorkaround;
    private final Context context;
    private long currentPositionUs;
    final AudioRendererEventListener.EventDispatcher eventDispatcher;
    private Format inputFormat;
    private final boolean isAudioDataListenerEnabled;
    private final boolean isAudioDataSummaryEnabled;
    private AudioManager mAudioManager;
    private int numOfSampleBytes;
    private int numOfSamples;
    private int numOfSamplesPerSecond;
    private boolean passthroughEnabled;
    private MediaFormat passthroughMediaFormat;
    private long sumOfSamples;

    @Override // com.google.android.exoplayer2.BaseRenderer, com.google.android.exoplayer2.Renderer
    public final MediaClock getMediaClock() {
        return this;
    }

    @Override // com.google.android.exoplayer2.mediacodec.MediaCodecRenderer
    public final boolean isVideo() {
        return false;
    }

    public MediaCodecAudioRenderer(Context context, MediaCodecSetting mediaCodecSetting, MediaCodecRendererMetaParameters mediaCodecRendererMetaParameters, MediaCodecSelector mediaCodecSelector, DrmSessionManager<FrameworkMediaCrypto> drmSessionManager, boolean z, boolean z2, boolean z3, Handler handler, AudioRendererEventListener audioRendererEventListener) {
        this(context, mediaCodecSetting, mediaCodecRendererMetaParameters, mediaCodecSelector, drmSessionManager, true, z2, z3, handler, audioRendererEventListener, null, new AudioProcessor[0]);
    }

    public MediaCodecAudioRenderer(Context context, MediaCodecSetting mediaCodecSetting, MediaCodecRendererMetaParameters mediaCodecRendererMetaParameters, MediaCodecSelector mediaCodecSelector, DrmSessionManager<FrameworkMediaCrypto> drmSessionManager, boolean z, boolean z2, boolean z3, Handler handler, AudioRendererEventListener audioRendererEventListener, AudioCapabilities audioCapabilities, AudioProcessor... audioProcessorArr) {
        this(context, mediaCodecSetting, mediaCodecRendererMetaParameters, mediaCodecSelector, drmSessionManager, z, z2, z3, handler, audioRendererEventListener, new DefaultAudioSink(null, audioProcessorArr));
    }

    private MediaCodecAudioRenderer(Context context, MediaCodecSetting mediaCodecSetting, MediaCodecRendererMetaParameters mediaCodecRendererMetaParameters, MediaCodecSelector mediaCodecSelector, DrmSessionManager<FrameworkMediaCrypto> drmSessionManager, boolean z, boolean z2, boolean z3, Handler handler, AudioRendererEventListener audioRendererEventListener, AudioSink audioSink) {
        super(1, mediaCodecSetting, mediaCodecRendererMetaParameters, mediaCodecSelector, drmSessionManager, z, false, 0, 0);
        this.numOfSampleBytes = 0;
        this.numOfSamples = 0;
        this.sumOfSamples = 0L;
        this.context = context.getApplicationContext();
        this.audioSink = audioSink;
        this.isAudioDataListenerEnabled = z2;
        this.isAudioDataSummaryEnabled = z3;
        this.eventDispatcher = new AudioRendererEventListener.EventDispatcher(handler, audioRendererEventListener);
        audioSink.setListener(new AudioSinkListener(this, (byte) 0));
    }

    @Override // com.google.android.exoplayer2.mediacodec.MediaCodecRenderer
    public final int supportsFormat(MediaCodecSelector mediaCodecSelector, DrmSessionManager<FrameworkMediaCrypto> drmSessionManager, Format format) throws MediaCodecUtil.DecoderQueryException {
        boolean z;
        String str = format.sampleMimeType;
        boolean z2 = false;
        if (!MimeTypes.isAudio(str)) {
            return 0;
        }
        int i = Util.SDK_INT >= 21 ? 32 : 0;
        boolean zSupportsFormatDrm = supportsFormatDrm(drmSessionManager, format.drmInitData);
        int i2 = 8;
        if (zSupportsFormatDrm && allowPassthrough(format.channelCount, str) && mediaCodecSelector.getPassthroughDecoderInfo() != null) {
            return i | 8 | 4;
        }
        if (("audio/raw".equals(str) && !this.audioSink.supportsOutput(format.channelCount, format.pcmEncoding)) || !this.audioSink.supportsOutput(format.channelCount, 2)) {
            return 1;
        }
        DrmInitData drmInitData = format.drmInitData;
        if (drmInitData != null) {
            z = false;
            for (int i3 = 0; i3 < drmInitData.schemeDataCount; i3++) {
                z |= drmInitData.schemeDatas[i3].requiresSecureDecryption;
            }
        } else {
            z = false;
        }
        List<MediaCodecInfo> decoderInfos = getDecoderInfos(mediaCodecSelector, format, z);
        if (decoderInfos.isEmpty()) {
            return (!z || getDecoderInfos(mediaCodecSelector, format, false).isEmpty()) ? 1 : 2;
        }
        if (!zSupportsFormatDrm) {
            return 2;
        }
        MediaCodecInfo mediaCodecInfo = decoderInfos.get(0);
        boolean z3 = Util.SDK_INT < 21 || ((format.sampleRate == -1 || mediaCodecInfo.isAudioSampleRateSupportedV21(format.sampleRate)) && (format.channelCount == -1 || mediaCodecInfo.isAudioChannelCountSupportedV21(format.channelCount)));
        if (z3) {
            if (mediaCodecInfo.isVideo) {
                z2 = mediaCodecInfo.adaptive;
            } else {
                Pair<Integer, Integer> codecProfileAndLevel = MediaCodecUtil.getCodecProfileAndLevel(format);
                if (codecProfileAndLevel != null && ((Integer) codecProfileAndLevel.first).intValue() == 42) {
                    z2 = true;
                }
            }
            if (z2) {
                i2 = 16;
            }
        }
        return i2 | i | (z3 ? 4 : 3);
    }

    @Override // com.google.android.exoplayer2.mediacodec.MediaCodecRenderer
    public final List<MediaCodecInfo> getDecoderInfos(MediaCodecSelector mediaCodecSelector, Format format, boolean z) throws MediaCodecUtil.DecoderQueryException {
        MediaCodecInfo passthroughDecoderInfo;
        String str = format.sampleMimeType;
        if (str == null) {
            return Collections.emptyList();
        }
        if (allowPassthrough(format.channelCount, str) && (passthroughDecoderInfo = mediaCodecSelector.getPassthroughDecoderInfo()) != null) {
            return Collections.singletonList(passthroughDecoderInfo);
        }
        return Collections.unmodifiableList(mediaCodecSelector.getDecoderInfos(format.sampleMimeType, z, false));
    }

    private boolean allowPassthrough(int i, String str) {
        return getPassthroughEncoding(i, str) != 0;
    }

    @Override // com.google.android.exoplayer2.mediacodec.MediaCodecRenderer
    public final void configureCodec(MediaCodecInfo mediaCodecInfo, MediaCodecAdapter mediaCodecAdapter, Format format, MediaCryptoAdapter mediaCryptoAdapter) {
        getStreamFormats();
        this.codecMaxInputSize = getCodecMaxInputSize(mediaCodecInfo, format);
        boolean z = true;
        this.codecNeedsDiscardChannelsWorkaround = Util.SDK_INT < 24 && "OMX.SEC.aac.dec".equals(mediaCodecInfo.name) && "samsung".equals(Util.MANUFACTURER) && (Util.DEVICE.startsWith("zeroflte") || Util.DEVICE.startsWith("herolte") || Util.DEVICE.startsWith("heroqlte"));
        this.passthroughEnabled = mediaCodecInfo.passthrough;
        String str = mediaCodecInfo.mimeType == null ? "audio/raw" : mediaCodecInfo.mimeType;
        int i = this.codecMaxInputSize;
        MediaFormat mediaFormat = new MediaFormat();
        mediaFormat.setString("mime", str);
        mediaFormat.setInteger("channel-count", format.channelCount);
        mediaFormat.setInteger("sample-rate", format.sampleRate);
        MediaFormatUtil.setCsdBuffers(mediaFormat, format.initializationData);
        MediaFormatUtil.maybeSetInteger(mediaFormat, "max-input-size", i);
        if (Util.SDK_INT >= 23) {
            mediaFormat.setInteger("priority", 0);
        }
        if (format.codecs != null && format.codecs.equals("mp4a.40.42") && this.mediaCodecSetting.enableCustomizedXHEAAC) {
            int i2 = this.mediaCodecSetting.xHEAACEffectType;
            if (this.mediaCodecSetting.enableCustomizedDRCEffectType) {
                int i3 = this.mediaCodecSetting.lateNightHourLowerThreshold;
                int i4 = this.mediaCodecSetting.lateNightHourUpperThreshold;
                int i5 = Calendar.getInstance().get(11);
                i2 = i5 >= i3 || i5 <= i4 ? 1 : 3;
                if (this.mediaCodecSetting.enableCustomizedDRCForHeadset) {
                    if (this.mAudioManager == null) {
                        this.mAudioManager = (AudioManager) this.context.getSystemService("audio");
                    }
                    AudioManager audioManager = this.mAudioManager;
                    if (!audioManager.isWiredHeadsetOn() && !audioManager.isBluetoothScoOn() && !audioManager.isBluetoothA2dpOn()) {
                        z = false;
                    }
                    int i6 = z ? 5 : 3;
                    if (i6 != 3) {
                        i2 = i6;
                    }
                }
            }
            mediaFormat.setInteger("aac-drc-effect-type", i2);
            mediaFormat.setInteger("aac-target-ref-level", this.mediaCodecSetting.xHEAACTargetRefLvl);
        }
        mediaCodecAdapter.configure$7791aa10(mediaFormat, null, mediaCryptoAdapter, 0);
        if (this.passthroughEnabled) {
            this.passthroughMediaFormat = mediaFormat;
            this.passthroughMediaFormat.setString("mime", format.sampleMimeType);
        } else {
            this.passthroughMediaFormat = null;
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:20:0x003e  */
    @Override // com.google.android.exoplayer2.mediacodec.MediaCodecRenderer
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final int canKeepCodec$77a6e8e(com.google.android.exoplayer2.mediacodec.MediaCodecInfo r5, com.google.android.exoplayer2.Format r6, com.google.android.exoplayer2.Format r7) {
        /*
            r4 = this;
            com.facebook.video.heroplayer.exocustom.MediaCodecSetting r0 = r4.mediaCodecSetting
            boolean r0 = r0.enableSeamlessAudioCodecAdaptation
            r1 = 0
            if (r0 == 0) goto L99
            int r0 = r4.getCodecMaxInputSize(r5, r7)
            int r2 = r4.codecMaxInputSize
            if (r0 > r2) goto L99
            boolean r0 = r5.isVideo
            r2 = 1
            if (r0 == 0) goto L40
            java.lang.String r0 = r6.sampleMimeType
            java.lang.String r3 = r7.sampleMimeType
            boolean r0 = r0.equals(r3)
            if (r0 == 0) goto L85
            int r0 = r6.rotationDegrees
            int r3 = r7.rotationDegrees
            if (r0 != r3) goto L85
            boolean r5 = r5.adaptive
            if (r5 != 0) goto L34
            int r5 = r6.width
            int r0 = r7.width
            if (r5 != r0) goto L85
            int r5 = r6.height
            int r0 = r7.height
            if (r5 != r0) goto L85
        L34:
            com.google.android.exoplayer2.video.ColorInfo r5 = r6.colorInfo
            com.google.android.exoplayer2.video.ColorInfo r0 = r7.colorInfo
            boolean r5 = com.google.android.exoplayer2.util.Util.areEqual(r5, r0)
            if (r5 == 0) goto L85
        L3e:
            r5 = 1
            goto L86
        L40:
            java.lang.String r5 = r5.mimeType
            java.lang.String r0 = "audio/mp4a-latm"
            boolean r5 = r0.equals(r5)
            if (r5 == 0) goto L85
            java.lang.String r5 = r6.sampleMimeType
            java.lang.String r0 = r7.sampleMimeType
            boolean r5 = r5.equals(r0)
            if (r5 == 0) goto L85
            int r5 = r6.channelCount
            int r0 = r7.channelCount
            if (r5 != r0) goto L85
            int r5 = r6.sampleRate
            int r0 = r7.sampleRate
            if (r5 == r0) goto L61
            goto L85
        L61:
            android.util.Pair r5 = com.google.android.exoplayer2.mediacodec.MediaCodecUtil.getCodecProfileAndLevel(r6)
            android.util.Pair r0 = com.google.android.exoplayer2.mediacodec.MediaCodecUtil.getCodecProfileAndLevel(r7)
            if (r5 == 0) goto L85
            if (r0 != 0) goto L6e
            goto L85
        L6e:
            java.lang.Object r5 = r5.first
            java.lang.Integer r5 = (java.lang.Integer) r5
            int r5 = r5.intValue()
            java.lang.Object r0 = r0.first
            java.lang.Integer r0 = (java.lang.Integer) r0
            int r0 = r0.intValue()
            r3 = 42
            if (r5 != r3) goto L85
            if (r0 != r3) goto L85
            goto L3e
        L85:
            r5 = 0
        L86:
            if (r5 == 0) goto L99
            int r5 = r6.encoderDelay
            if (r5 != 0) goto L99
            int r5 = r6.encoderPadding
            if (r5 != 0) goto L99
            int r5 = r7.encoderDelay
            if (r5 != 0) goto L99
            int r5 = r7.encoderPadding
            if (r5 != 0) goto L99
            return r2
        L99:
            return r1
        */
        throw new UnsupportedOperationException("Method not decompiled: com.google.android.exoplayer2.audio.MediaCodecAudioRenderer.canKeepCodec$77a6e8e(com.google.android.exoplayer2.mediacodec.MediaCodecInfo, com.google.android.exoplayer2.Format, com.google.android.exoplayer2.Format):int");
    }

    @Override // com.google.android.exoplayer2.mediacodec.MediaCodecRenderer
    public final void onCodecInitialized(String str, long j, long j2) {
        this.eventDispatcher.decoderInitialized(str, j, j2);
    }

    @Override // com.google.android.exoplayer2.mediacodec.MediaCodecRenderer
    public final void onInputFormatChanged(Format format) throws ExoPlaybackException {
        super.onInputFormatChanged(format);
        this.inputFormat = format;
        this.eventDispatcher.inputFormatChanged(this.inputFormat);
    }

    @Override // com.google.android.exoplayer2.mediacodec.MediaCodecRenderer
    public final void onOutputFormatChanged(MediaCodecAdapter mediaCodecAdapter, MediaFormat mediaFormat) throws ExoPlaybackException {
        int pcmEncoding;
        int[] iArr;
        MediaFormat mediaFormat2 = this.passthroughMediaFormat;
        if (mediaFormat2 != null) {
            pcmEncoding = MimeTypes.getEncoding(mediaFormat2.getString("mime"));
            mediaFormat = this.passthroughMediaFormat;
        } else {
            pcmEncoding = getPcmEncoding(this.inputFormat);
        }
        int i = pcmEncoding;
        int integer = mediaFormat.getInteger("channel-count");
        int integer2 = mediaFormat.getInteger("sample-rate");
        this.numOfSamplesPerSecond = integer2 * integer;
        if (this.codecNeedsDiscardChannelsWorkaround && integer == 6 && this.inputFormat.channelCount < 6) {
            iArr = new int[this.inputFormat.channelCount];
            for (int i2 = 0; i2 < this.inputFormat.channelCount; i2++) {
                iArr[i2] = i2;
            }
        } else {
            iArr = null;
        }
        try {
            this.audioSink.configure(i, integer, integer2, 0, iArr, this.inputFormat.encoderDelay, this.inputFormat.encoderPadding);
        } catch (AudioSink.ConfigurationException e) {
            throw createRendererException(e, this.inputFormat);
        }
    }

    private int getPassthroughEncoding(int i, String str) {
        if ("audio/eac3-joc".equals(str)) {
            if (this.audioSink.supportsOutput(-1, 18)) {
                return MimeTypes.getEncoding("audio/eac3-joc");
            }
            str = "audio/eac3";
        }
        int encoding = MimeTypes.getEncoding(str);
        if (this.audioSink.supportsOutput(i, encoding)) {
            return encoding;
        }
        return 0;
    }

    @Override // com.google.android.exoplayer2.mediacodec.MediaCodecRenderer, com.google.android.exoplayer2.BaseRenderer
    public void onEnabled(boolean z) throws ExoPlaybackException {
        super.onEnabled(z);
        this.eventDispatcher.enabled(this.decoderCounters);
        int i = getConfiguration().tunnelingAudioSessionId;
        if (i != 0) {
            this.audioSink.enableTunnelingV21(i);
        } else {
            this.audioSink.disableTunneling();
        }
    }

    @Override // com.google.android.exoplayer2.mediacodec.MediaCodecRenderer, com.google.android.exoplayer2.BaseRenderer
    public void onPositionReset(long j, boolean z) throws ExoPlaybackException {
        super.onPositionReset(j, z);
        this.audioSink.flush();
        this.currentPositionUs = j;
        this.allowFirstBufferPositionDiscontinuity = true;
        this.allowPositionDiscontinuity = true;
    }

    @Override // com.google.android.exoplayer2.mediacodec.MediaCodecRenderer, com.google.android.exoplayer2.BaseRenderer
    public final void onStarted() {
        super.onStarted();
        this.audioSink.play();
    }

    @Override // com.google.android.exoplayer2.mediacodec.MediaCodecRenderer, com.google.android.exoplayer2.BaseRenderer
    public void onStopped() {
        updateCurrentPosition();
        this.audioSink.pause();
        super.onStopped();
    }

    @Override // com.google.android.exoplayer2.mediacodec.MediaCodecRenderer, com.google.android.exoplayer2.BaseRenderer
    public final void onDisabled() {
        try {
            this.audioSink.flush();
            try {
                super.onDisabled();
            } finally {
            }
        } catch (Throwable th) {
            try {
                super.onDisabled();
                throw th;
            } finally {
            }
        }
    }

    @Override // com.google.android.exoplayer2.mediacodec.MediaCodecRenderer, com.google.android.exoplayer2.Renderer
    public boolean isEnded() {
        return super.isEnded() && this.audioSink.isEnded();
    }

    @Override // com.google.android.exoplayer2.mediacodec.MediaCodecRenderer, com.google.android.exoplayer2.Renderer
    public boolean isReady() {
        return this.audioSink.hasPendingData() || super.isReady();
    }

    @Override // com.google.android.exoplayer2.util.MediaClock
    public final long getPositionUs() {
        if (getState() == 2) {
            updateCurrentPosition();
        }
        return this.currentPositionUs;
    }

    @Override // com.google.android.exoplayer2.util.MediaClock
    public final PlaybackParameters setPlaybackParameters(PlaybackParameters playbackParameters) {
        return this.audioSink.setPlaybackParameters(playbackParameters);
    }

    @Override // com.google.android.exoplayer2.util.MediaClock
    public final PlaybackParameters getPlaybackParameters() {
        return this.audioSink.getPlaybackParameters();
    }

    @Override // com.google.android.exoplayer2.mediacodec.MediaCodecRenderer
    public final void onQueueInputBuffer(DecoderInputBuffer decoderInputBuffer) {
        if (!this.allowFirstBufferPositionDiscontinuity || decoderInputBuffer.isDecodeOnly()) {
            return;
        }
        if (Math.abs(decoderInputBuffer.timeUs - this.currentPositionUs) > 500000) {
            this.currentPositionUs = decoderInputBuffer.timeUs;
        }
        this.allowFirstBufferPositionDiscontinuity = false;
    }

    @Override // com.google.android.exoplayer2.mediacodec.MediaCodecRenderer
    public final boolean processOutputBuffer(long j, long j2, MediaCodecAdapter mediaCodecAdapter, ByteBuffer byteBuffer, int i, int i2, long j3, boolean z) throws ExoPlaybackException {
        if (this.passthroughEnabled && (i2 & 2) != 0) {
            mediaCodecAdapter.releaseOutputBuffer(i, false);
            return true;
        }
        if (z) {
            mediaCodecAdapter.releaseOutputBuffer(i, false);
            this.decoderCounters.skippedOutputBufferCount++;
            this.audioSink.handleDiscontinuity();
            return true;
        }
        if (this.isAudioDataSummaryEnabled && getPcmEncoding(this.inputFormat) == 2 && i2 == 0 && this.numOfSamplesPerSecond > 0 && byteBuffer.limit() - byteBuffer.position() >= 12) {
            int iPosition = byteBuffer.position();
            int iLimit = byteBuffer.limit();
            byteBuffer.position(10);
            short s = byteBuffer.getShort();
            byteBuffer.position(iPosition);
            byteBuffer.limit(iLimit);
            this.numOfSampleBytes += byteBuffer.limit() - byteBuffer.position();
            this.numOfSamples++;
            this.sumOfSamples += Math.abs((int) s);
            if (this.numOfSampleBytes >= this.numOfSamplesPerSecond * 2) {
                this.eventDispatcher.onAudioDataSummaryUpdated((int) (this.sumOfSamples / this.numOfSamples));
                this.numOfSampleBytes = 0;
                this.numOfSamples = 0;
                this.sumOfSamples = 0L;
            }
        }
        if (this.isAudioDataListenerEnabled && byteBuffer.limit() > byteBuffer.position()) {
            int iPosition2 = byteBuffer.position();
            int iLimit2 = byteBuffer.limit();
            ByteBuffer byteBufferAllocate = ByteBuffer.allocate(iLimit2 - iPosition2);
            byteBufferAllocate.put(byteBuffer);
            byteBufferAllocate.flip();
            byteBuffer.position(iPosition2);
            byteBuffer.limit(iLimit2);
            this.eventDispatcher.onNewAudioData(byteBufferAllocate.array(), j3 / 1000);
        }
        try {
            if (!this.audioSink.handleBuffer(byteBuffer, j3)) {
                return false;
            }
            mediaCodecAdapter.releaseOutputBuffer(i, false);
            this.decoderCounters.renderedOutputBufferCount++;
            return true;
        } catch (AudioSink.InitializationException | AudioSink.WriteException e) {
            throw createRendererException(e, this.inputFormat);
        }
    }

    @Override // com.google.android.exoplayer2.mediacodec.MediaCodecRenderer
    public final void renderToEndOfStream() throws ExoPlaybackException {
        try {
            this.audioSink.playToEndOfStream();
        } catch (AudioSink.WriteException e) {
            throw createRendererException(e, this.inputFormat);
        }
    }

    @Override // com.google.android.exoplayer2.BaseRenderer, com.google.android.exoplayer2.PlayerMessage.Target
    public void handleMessage(int i, Object obj) throws ExoPlaybackException {
        if (i == 2) {
            this.audioSink.setVolume(((Float) obj).floatValue());
            return;
        }
        if (i == 3) {
            this.audioSink.setAudioAttributes((AudioAttributes) obj);
        } else if (i == 6) {
            this.audioSink.setAuxEffectInfo((AuxEffectInfo) obj);
        } else {
            super.handleMessage(i, obj);
        }
    }

    private int getCodecMaxInputSize(MediaCodecInfo mediaCodecInfo, Format format) {
        PackageManager packageManager;
        if (Util.SDK_INT < 24 && "OMX.google.raw.decoder".equals(mediaCodecInfo.name)) {
            boolean z = true;
            if (Util.SDK_INT == 23 && (packageManager = this.context.getPackageManager()) != null && packageManager.hasSystemFeature("android.software.leanback")) {
                z = false;
            }
            if (z) {
                return -1;
            }
        }
        return format.maxInputSize;
    }

    private void updateCurrentPosition() {
        long currentPositionUs = this.audioSink.getCurrentPositionUs(isEnded());
        if (currentPositionUs != Long.MIN_VALUE) {
            if (!this.allowPositionDiscontinuity) {
                currentPositionUs = Math.max(this.currentPositionUs, currentPositionUs);
            }
            this.currentPositionUs = currentPositionUs;
            this.allowPositionDiscontinuity = false;
        }
    }

    private static int getPcmEncoding(Format format) {
        if ("audio/raw".equals(format.sampleMimeType)) {
            return format.pcmEncoding;
        }
        return 2;
    }

    final class AudioSinkListener implements AudioSink.Listener {
        private AudioSinkListener() {
        }

        /* synthetic */ AudioSinkListener(MediaCodecAudioRenderer mediaCodecAudioRenderer, byte b) {
            this();
        }

        @Override // com.google.android.exoplayer2.audio.AudioSink.Listener
        public final void onAudioSessionId(int i) {
            MediaCodecAudioRenderer.this.eventDispatcher.audioSessionId(i);
        }

        @Override // com.google.android.exoplayer2.audio.AudioSink.Listener
        public final void onPositionDiscontinuity() {
            MediaCodecAudioRenderer.this.allowPositionDiscontinuity = true;
        }

        @Override // com.google.android.exoplayer2.audio.AudioSink.Listener
        public final void onUnderrun(int i, long j, long j2) {
            MediaCodecAudioRenderer.this.eventDispatcher.audioTrackUnderrun(i, j, j2);
        }
    }
}
