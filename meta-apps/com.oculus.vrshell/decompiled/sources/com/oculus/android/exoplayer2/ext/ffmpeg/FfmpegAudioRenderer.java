package com.oculus.android.exoplayer2.ext.ffmpeg;

import android.os.Handler;
import com.oculus.android.exoplayer2.ExoPlaybackException;
import com.oculus.android.exoplayer2.Format;
import com.oculus.android.exoplayer2.audio.AudioDecoderException;
import com.oculus.android.exoplayer2.audio.AudioProcessor;
import com.oculus.android.exoplayer2.audio.AudioRendererEventListener;
import com.oculus.android.exoplayer2.audio.AudioSink;
import com.oculus.android.exoplayer2.audio.DefaultAudioSink;
import com.oculus.android.exoplayer2.audio.SimpleDecoderAudioRenderer;
import com.oculus.android.exoplayer2.decoder.SimpleDecoder;
import com.oculus.android.exoplayer2.drm.DrmSessionManager;
import com.oculus.android.exoplayer2.drm.ExoMediaCrypto;
import com.oculus.android.exoplayer2.util.MimeTypes;

/* loaded from: classes.dex */
public final class FfmpegAudioRenderer extends SimpleDecoderAudioRenderer {
    private FfmpegDecoder decoder;
    private final boolean enableFloatOutput;

    @Override // com.oculus.android.exoplayer2.BaseRenderer, com.oculus.android.exoplayer2.RendererCapabilities
    public final int supportsMixedMimeTypeAdaptation() throws ExoPlaybackException {
        return 8;
    }

    public FfmpegAudioRenderer() {
        this(null, null, new AudioProcessor[0]);
    }

    public FfmpegAudioRenderer(Handler handler, AudioRendererEventListener audioRendererEventListener, AudioProcessor... audioProcessorArr) {
        this(handler, audioRendererEventListener, new DefaultAudioSink(null, audioProcessorArr), false);
    }

    private FfmpegAudioRenderer(Handler handler, AudioRendererEventListener audioRendererEventListener, AudioSink audioSink, boolean z) {
        super(handler, audioRendererEventListener, null, false, audioSink);
        this.enableFloatOutput = false;
    }

    @Override // com.oculus.android.exoplayer2.audio.SimpleDecoderAudioRenderer
    public final int supportsFormatInternal(DrmSessionManager<ExoMediaCrypto> drmSessionManager, Format format) {
        String codecName;
        String str = format.sampleMimeType;
        if (!FfmpegLibrary.LOADER.isAvailable() || !MimeTypes.isAudio(str)) {
            return 0;
        }
        if (FfmpegLibrary.LOADER.isAvailable() && (codecName = FfmpegLibrary.getCodecName(str)) != null && FfmpegLibrary.ffmpegHasDecoder(codecName)) {
            if (shouldUseFloatOutput(format) || supportsOutputEncoding(2)) {
                return !supportsFormatDrm(drmSessionManager, format.drmInitData) ? 2 : 4;
            }
        }
        return 1;
    }

    @Override // com.oculus.android.exoplayer2.audio.SimpleDecoderAudioRenderer
    public final Format getOutputFormat() {
        return Format.createAudioSampleFormat(null, "audio/raw", null, -1, -1, this.decoder.channelCount, this.decoder.sampleRate, this.decoder.encoding, null, null, 0, null);
    }

    private boolean shouldUseFloatOutput(Format format) {
        if (!this.enableFloatOutput || !supportsOutputEncoding(4)) {
            return false;
        }
        String str = format.sampleMimeType;
        char c = 65535;
        int iHashCode = str.hashCode();
        if (iHashCode != 187078296) {
            if (iHashCode == 187094639 && str.equals("audio/raw")) {
                c = 0;
            }
        } else if (str.equals("audio/ac3")) {
            c = 1;
        }
        return c != 0 ? c != 1 : format.pcmEncoding == Integer.MIN_VALUE || format.pcmEncoding == 1073741824 || format.pcmEncoding == 4;
    }

    @Override // com.oculus.android.exoplayer2.audio.SimpleDecoderAudioRenderer
    public final /* bridge */ /* synthetic */ SimpleDecoder createDecoder(Format format, ExoMediaCrypto exoMediaCrypto) throws AudioDecoderException {
        this.decoder = new FfmpegDecoder(16, 16, 5760, format.sampleMimeType, format.initializationData, shouldUseFloatOutput(format));
        return this.decoder;
    }
}
