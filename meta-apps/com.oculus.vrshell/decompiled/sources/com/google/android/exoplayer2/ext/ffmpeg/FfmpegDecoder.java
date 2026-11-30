package com.google.android.exoplayer2.ext.ffmpeg;

import com.google.android.exoplayer2.Format;
import com.google.android.exoplayer2.decoder.DecoderInputBuffer;
import com.google.android.exoplayer2.decoder.OutputBuffer;
import com.google.android.exoplayer2.decoder.SimpleDecoder;
import com.google.android.exoplayer2.decoder.SimpleOutputBuffer;
import com.google.android.exoplayer2.util.Assertions;
import com.google.android.exoplayer2.util.ParsableByteArray;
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

    private native long ffmpegInitialize(String str, byte[] bArr, boolean z, int i, int i2);

    private native void ffmpegRelease(long j);

    private native long ffmpegReset(long j, byte[] bArr);

    @Override // com.google.android.exoplayer2.decoder.SimpleDecoder
    public final /* bridge */ /* synthetic */ Exception decode(DecoderInputBuffer decoderInputBuffer, OutputBuffer outputBuffer, boolean z) {
        SimpleOutputBuffer simpleOutputBuffer = (SimpleOutputBuffer) outputBuffer;
        if (z) {
            this.nativeContext = ffmpegReset(this.nativeContext, this.extraData);
            if (this.nativeContext == 0) {
                return new FfmpegDecoderException("Error resetting (see logcat).");
            }
        }
        ByteBuffer byteBuffer = decoderInputBuffer.data;
        int iLimit = byteBuffer.limit();
        ByteBuffer byteBufferInit = simpleOutputBuffer.init(decoderInputBuffer.timeUs, this.outputBufferSize);
        int iFfmpegDecode = ffmpegDecode(this.nativeContext, byteBuffer, iLimit, byteBufferInit, this.outputBufferSize);
        if (iFfmpegDecode == -1) {
            simpleOutputBuffer.setFlags(Integer.MIN_VALUE);
            return null;
        }
        if (iFfmpegDecode == -2) {
            return new FfmpegDecoderException("Error decoding (see logcat).");
        }
        if (!this.hasOutputFormat) {
            this.channelCount = ffmpegGetChannelCount(this.nativeContext);
            this.sampleRate = ffmpegGetSampleRate(this.nativeContext);
            if (this.sampleRate == 0 && "alac".equals(this.codecName)) {
                Assertions.checkNotNull(this.extraData);
                ParsableByteArray parsableByteArray = new ParsableByteArray(this.extraData);
                parsableByteArray.setPosition(this.extraData.length - 4);
                this.sampleRate = parsableByteArray.readUnsignedIntToInt();
            }
            this.hasOutputFormat = true;
        }
        byteBufferInit.position(0);
        byteBufferInit.limit(iFfmpegDecode);
        return null;
    }

    static {
        System.loadLibrary("ffmpeg");
    }

    /* JADX WARN: Failed to restore switch over string. Please report as a decompilation issue */
    public FfmpegDecoder(int i, int i2, int i3, Format format, boolean z) throws FfmpegDecoderException {
        byte[] bArrArray;
        super(new DecoderInputBuffer[16], new SimpleOutputBuffer[16]);
        if (!FfmpegLibrary.LOADER.isAvailable()) {
            throw new FfmpegDecoderException("Failed to load decoder native libraries.");
        }
        Assertions.checkNotNull(format.sampleMimeType);
        this.codecName = (String) Assertions.checkNotNull(FfmpegLibrary.getCodecName$7a1ba7c4(format.sampleMimeType));
        String str = format.sampleMimeType;
        List<byte[]> list = format.initializationData;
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
                    c = 2;
                    break;
                }
                break;
            case 1504891608:
                if (str.equals("audio/opus")) {
                    c = 1;
                    break;
                }
                break;
        }
        if (c == 0 || c == 1) {
            bArrArray = list.get(0);
        } else if (c == 2) {
            byte[] bArr = list.get(0);
            int length = bArr.length + 12;
            ByteBuffer byteBufferAllocate = ByteBuffer.allocate(length);
            byteBufferAllocate.putInt(length);
            byteBufferAllocate.putInt(1634492771);
            byteBufferAllocate.putInt(0);
            byteBufferAllocate.put(bArr, 0, bArr.length);
            bArrArray = byteBufferAllocate.array();
        } else if (c != 3) {
            bArrArray = null;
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
            bArrArray = bArr4;
        }
        this.extraData = bArrArray;
        this.encoding = z ? 4 : 2;
        this.outputBufferSize = z ? 131072 : 65536;
        this.nativeContext = ffmpegInitialize(this.codecName, this.extraData, z, format.sampleRate, format.channelCount);
        if (this.nativeContext == 0) {
            throw new FfmpegDecoderException("Initialization failed.");
        }
        setInitialInputBufferSize(i3);
    }

    @Override // com.google.android.exoplayer2.decoder.Decoder
    public final String getName() {
        StringBuilder sb = new StringBuilder("ffmpeg");
        sb.append(FfmpegLibrary.LOADER.isAvailable() ? FfmpegLibrary.ffmpegGetVersion() : null);
        sb.append("-");
        sb.append(this.codecName);
        return sb.toString();
    }

    @Override // com.google.android.exoplayer2.decoder.SimpleDecoder
    public final DecoderInputBuffer createInputBuffer() {
        return new DecoderInputBuffer(2);
    }

    @Override // com.google.android.exoplayer2.decoder.SimpleDecoder, com.google.android.exoplayer2.decoder.Decoder
    public final void release() throws InterruptedException {
        super.release();
        ffmpegRelease(this.nativeContext);
        this.nativeContext = 0L;
    }

    @Override // com.google.android.exoplayer2.decoder.SimpleDecoder
    public final /* bridge */ /* synthetic */ Exception createUnexpectedDecodeException(Throwable th) {
        return new FfmpegDecoderException("Unexpected decode error", th);
    }

    @Override // com.google.android.exoplayer2.decoder.SimpleDecoder
    public final /* bridge */ /* synthetic */ OutputBuffer createOutputBuffer() {
        return new SimpleOutputBuffer(this);
    }
}
