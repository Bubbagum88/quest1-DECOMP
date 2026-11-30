package com.google.android.exoplayer2.ext.ffmpeg;

import android.os.Handler;
import com.google.android.exoplayer2.ExoPlaybackException;
import com.google.android.exoplayer2.Format;
import com.google.android.exoplayer2.audio.AudioDecoderException;
import com.google.android.exoplayer2.audio.AudioProcessor;
import com.google.android.exoplayer2.audio.AudioRendererEventListener;
import com.google.android.exoplayer2.audio.AudioSink;
import com.google.android.exoplayer2.audio.DefaultAudioSink;
import com.google.android.exoplayer2.audio.SimpleDecoderAudioRenderer;
import com.google.android.exoplayer2.decoder.SimpleDecoder;
import com.google.android.exoplayer2.drm.DrmSessionManager;
import com.google.android.exoplayer2.drm.ExoMediaCrypto;
import com.google.android.exoplayer2.util.Assertions;
import com.google.android.exoplayer2.util.Log;
import java.util.Collections;

/* loaded from: classes.dex */
public final class FfmpegAudioRenderer extends SimpleDecoderAudioRenderer {
    private FfmpegDecoder decoder;
    private final boolean enableFloatOutput;

    @Override // com.google.android.exoplayer2.BaseRenderer, com.google.android.exoplayer2.RendererCapabilities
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

    @Override // com.google.android.exoplayer2.audio.SimpleDecoderAudioRenderer
    public final int supportsFormatInternal(DrmSessionManager<ExoMediaCrypto> drmSessionManager, Format format) {
        String codecName$7a1ba7c4;
        boolean z;
        Assertions.checkNotNull(format.sampleMimeType);
        if (!FfmpegLibrary.LOADER.isAvailable()) {
            return 0;
        }
        String str = format.sampleMimeType;
        int i = format.pcmEncoding;
        if (!FfmpegLibrary.LOADER.isAvailable() || (codecName$7a1ba7c4 = FfmpegLibrary.getCodecName$7a1ba7c4(str)) == null) {
            z = false;
        } else if (FfmpegLibrary.ffmpegHasDecoder(codecName$7a1ba7c4)) {
            z = true;
        } else {
            Log.w("FfmpegLibrary", "No " + codecName$7a1ba7c4 + " decoder available. Check the FFmpeg build configuration.");
            z = false;
        }
        if (z) {
            if (shouldUseFloatOutput(format) || supportsOutput(format.channelCount, 2)) {
                return !supportsFormatDrm(drmSessionManager, format.drmInitData) ? 2 : 4;
            }
        }
        return 1;
    }

    @Override // com.google.android.exoplayer2.audio.SimpleDecoderAudioRenderer
    public final Format getOutputFormat() {
        Assertions.checkNotNull(this.decoder);
        return Format.createAudioSampleFormat(null, "audio/raw", null, -1, -1, this.decoder.channelCount, this.decoder.sampleRate, this.decoder.encoding, Collections.emptyList(), null, 0, null);
    }

    private boolean shouldUseFloatOutput(Format format) {
        Assertions.checkNotNull(format.sampleMimeType);
        if (!this.enableFloatOutput || !supportsOutput(format.channelCount, 4)) {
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
        return c != 0 ? c != 1 : format.pcmEncoding == 536870912 || format.pcmEncoding == 805306368 || format.pcmEncoding == 4;
    }

    @Override // com.google.android.exoplayer2.audio.SimpleDecoderAudioRenderer
    public final /* bridge */ /* synthetic */ SimpleDecoder createDecoder(Format format, ExoMediaCrypto exoMediaCrypto) throws AudioDecoderException {
        this.decoder = new FfmpegDecoder(16, 16, format.maxInputSize != -1 ? format.maxInputSize : 5760, format, shouldUseFloatOutput(format));
        return this.decoder;
    }
}
