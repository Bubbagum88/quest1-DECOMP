package com.oculus.android.exoplayer2.ext.ffmpeg;

import com.oculus.android.exoplayer2.decoder.DecoderInputBuffer;
import com.oculus.android.exoplayer2.decoder.OutputBuffer;
import com.oculus.android.exoplayer2.decoder.SimpleDecoder;
import com.oculus.android.exoplayer2.decoder.SimpleOutputBuffer;
import com.oculus.android.exoplayer2.util.ParsableByteArray;
import java.nio.ByteBuffer;
import java.util.List;
import jp.co.omronsoft.iwnnime.ml.iwnn.iWnnEngine;

/* loaded from: classes.dex */
final class FfmpegDecoder extends SimpleDecoder<DecoderInputBuffer, SimpleOutputBuffer, FfmpegDecoderException> {
    volatile int channelCount;
    private final String codecName;
    final int encoding;
    private final byte[] extraData;
    private boolean hasOutputFormat;
    private long nativeContext;
    private final int outputBufferSize;
    volatile int sampleRate;

    private native int ffmpegDecode(long j, ByteBuffer byteBuffer, int i, ByteBuffer byteBuffer2, int i2);

    private native int ffmpegGetChannelCount(long j);

    private native int ffmpegGetSampleRate(long j);

    private native long ffmpegInitialize(String str, byte[] bArr, boolean z);

    private native void ffmpegRelease(long j);

    private native long ffmpegReset(long j, byte[] bArr);

    @Override // com.oculus.android.exoplayer2.decoder.SimpleDecoder
    public final /* bridge */ /* synthetic */ Exception decode(DecoderInputBuffer decoderInputBuffer, OutputBuffer outputBuffer, boolean z) {
        SimpleOutputBuffer simpleOutputBuffer = (SimpleOutputBuffer) outputBuffer;
        if (z) {
            this.nativeContext = ffmpegReset(this.nativeContext, this.extraData);
            if (this.nativeContext == 0) {
                return new FfmpegDecoderException("Error resetting (see logcat).");
            }
        }
        ByteBuffer byteBuffer = decoderInputBuffer.data;
        int iFfmpegDecode = ffmpegDecode(this.nativeContext, byteBuffer, byteBuffer.limit(), simpleOutputBuffer.init(decoderInputBuffer.timeUs, this.outputBufferSize), this.outputBufferSize);
        if (iFfmpegDecode < 0) {
            return new FfmpegDecoderException("Error decoding (see logcat). Code: " + iFfmpegDecode);
        }
        if (!this.hasOutputFormat) {
            this.channelCount = ffmpegGetChannelCount(this.nativeContext);
            this.sampleRate = ffmpegGetSampleRate(this.nativeContext);
            if (this.sampleRate == 0 && "alac".equals(this.codecName)) {
                ParsableByteArray parsableByteArray = new ParsableByteArray(this.extraData);
                parsableByteArray.setPosition(this.extraData.length - 4);
                this.sampleRate = parsableByteArray.readUnsignedIntToInt();
            }
            this.hasOutputFormat = true;
        }
        simpleOutputBuffer.data.position(0);
        simpleOutputBuffer.data.limit(iFfmpegDecode);
        return null;
    }

    @Override // com.oculus.android.exoplayer2.decoder.SimpleDecoder, com.oculus.android.exoplayer2.decoder.Decoder
    public final /* bridge */ /* synthetic */ Object dequeueInputBuffer() throws Exception {
        return super.dequeueInputBuffer();
    }

    @Override // com.oculus.android.exoplayer2.decoder.SimpleDecoder, com.oculus.android.exoplayer2.decoder.Decoder
    public final /* bridge */ /* synthetic */ Object dequeueOutputBuffer() throws Exception {
        return super.dequeueOutputBuffer();
    }

    @Override // com.oculus.android.exoplayer2.decoder.SimpleDecoder, com.oculus.android.exoplayer2.decoder.Decoder
    public final /* bridge */ /* synthetic */ void queueInputBuffer(Object obj) throws Exception {
        super.queueInputBuffer((FfmpegDecoder) obj);
    }

    /* JADX WARN: Failed to restore switch over string. Please report as a decompilation issue */
    public FfmpegDecoder(int i, int i2, int i3, String str, List<byte[]> list, boolean z) throws FfmpegDecoderException {
        byte[] bArr;
        super(new DecoderInputBuffer[16], new SimpleOutputBuffer[16]);
        if (!FfmpegLibrary.LOADER.isAvailable()) {
            throw new FfmpegDecoderException("Failed to load decoder native libraries.");
        }
        this.codecName = FfmpegLibrary.getCodecName(str);
        char c = 65535;
        switch (str.hashCode()) {
            case -1003765268:
                if (str.equals("audio/vorbis")) {
                    c = 3;
                    break;
                }
                break;
            case -53558318:
                if (str.equals("audio/mp4a-latm")) {
                    c = 0;
                    break;
                }
                break;
            case 1504470054:
                if (str.equals("audio/alac")) {
                    c = 1;
                    break;
                }
                break;
            case 1504891608:
                if (str.equals("audio/opus")) {
                    c = 2;
                    break;
                }
                break;
        }
        if (c == 0 || c == 1 || c == 2) {
            bArr = list.get(0);
        } else if (c != 3) {
            bArr = null;
        } else {
            byte[] bArr2 = list.get(0);
            byte[] bArr3 = list.get(1);
            byte[] bArr4 = new byte[bArr2.length + bArr3.length + 6];
            bArr4[0] = (byte) (bArr2.length >> 8);
            bArr4[1] = (byte) (bArr2.length & iWnnEngine.KeyboardType.KEY_TYPE_NONE);
            System.arraycopy(bArr2, 0, bArr4, 2, bArr2.length);
            bArr4[bArr2.length + 2] = 0;
            bArr4[bArr2.length + 3] = 0;
            bArr4[bArr2.length + 4] = (byte) (bArr3.length >> 8);
            bArr4[bArr2.length + 5] = (byte) (bArr3.length & iWnnEngine.KeyboardType.KEY_TYPE_NONE);
            System.arraycopy(bArr3, 0, bArr4, bArr2.length + 6, bArr3.length);
            bArr = bArr4;
        }
        this.extraData = bArr;
        this.encoding = z ? 4 : 2;
        this.outputBufferSize = z ? 98304 : 49152;
        this.nativeContext = ffmpegInitialize(this.codecName, this.extraData, z);
        if (this.nativeContext == 0) {
            throw new FfmpegDecoderException("Initialization failed.");
        }
        setInitialInputBufferSize(5760);
    }

    @Override // com.oculus.android.exoplayer2.decoder.Decoder
    public final String getName() {
        StringBuilder sb = new StringBuilder("ffmpeg");
        sb.append(FfmpegLibrary.LOADER.isAvailable() ? FfmpegLibrary.ffmpegGetVersion() : null);
        sb.append("-");
        sb.append(this.codecName);
        return sb.toString();
    }

    @Override // com.oculus.android.exoplayer2.decoder.SimpleDecoder
    public final DecoderInputBuffer createInputBuffer() {
        return new DecoderInputBuffer(2);
    }

    @Override // com.oculus.android.exoplayer2.decoder.SimpleDecoder, com.oculus.android.exoplayer2.decoder.Decoder
    public final void release() throws InterruptedException {
        super.release();
        ffmpegRelease(this.nativeContext);
        this.nativeContext = 0L;
    }

    @Override // com.oculus.android.exoplayer2.decoder.SimpleDecoder
    public final /* bridge */ /* synthetic */ Exception createUnexpectedDecodeException(Throwable th) {
        return new FfmpegDecoderException("Unexpected decode error", th);
    }

    @Override // com.oculus.android.exoplayer2.decoder.SimpleDecoder
    public final /* bridge */ /* synthetic */ OutputBuffer createOutputBuffer() {
        return new SimpleOutputBuffer(this);
    }
}
