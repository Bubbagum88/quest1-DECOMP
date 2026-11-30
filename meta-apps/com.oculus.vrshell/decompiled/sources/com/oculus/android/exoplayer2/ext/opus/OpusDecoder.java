package com.oculus.android.exoplayer2.ext.opus;

import com.oculus.android.exoplayer2.decoder.CryptoInfo;
import com.oculus.android.exoplayer2.decoder.DecoderInputBuffer;
import com.oculus.android.exoplayer2.decoder.OutputBuffer;
import com.oculus.android.exoplayer2.decoder.SimpleDecoder;
import com.oculus.android.exoplayer2.decoder.SimpleOutputBuffer;
import com.oculus.android.exoplayer2.drm.DecryptionException;
import com.oculus.android.exoplayer2.drm.ExoMediaCrypto;
import java.nio.ByteBuffer;
import java.nio.ByteOrder;
import java.util.List;

/* loaded from: classes.dex */
public final class OpusDecoder extends SimpleDecoder<DecoderInputBuffer, SimpleOutputBuffer, OpusDecoderException> {
    private final int channelCount;
    private final ExoMediaCrypto exoMediaCrypto;
    private final int headerSeekPreRollSamples;
    private final int headerSkipSamples;
    private final long nativeDecoderContext;
    private int skipSamples;

    private native void opusClose(long j);

    private native int opusDecode(long j, long j2, ByteBuffer byteBuffer, int i, SimpleOutputBuffer simpleOutputBuffer);

    private native int opusGetErrorCode(long j);

    private native String opusGetErrorMessage(long j);

    private native long opusInit(int i, int i2, int i3, int i4, int i5, byte[] bArr);

    private native void opusReset(long j);

    private native int opusSecureDecode(long j, long j2, ByteBuffer byteBuffer, int i, SimpleOutputBuffer simpleOutputBuffer, int i2, ExoMediaCrypto exoMediaCrypto, int i3, byte[] bArr, byte[] bArr2, int i4, int[] iArr, int[] iArr2);

    @Override // com.oculus.android.exoplayer2.decoder.SimpleDecoder
    public final /* bridge */ /* synthetic */ Exception decode(DecoderInputBuffer decoderInputBuffer, OutputBuffer outputBuffer, boolean z) {
        SimpleOutputBuffer simpleOutputBuffer;
        OpusDecoder opusDecoder;
        int iOpusDecode;
        SimpleOutputBuffer simpleOutputBuffer2 = (SimpleOutputBuffer) outputBuffer;
        if (z) {
            opusReset(this.nativeDecoderContext);
            this.skipSamples = decoderInputBuffer.timeUs == 0 ? this.headerSkipSamples : this.headerSeekPreRollSamples;
        }
        ByteBuffer byteBuffer = decoderInputBuffer.data;
        int iPosition = byteBuffer.position();
        byteBuffer.position(0);
        CryptoInfo cryptoInfo = decoderInputBuffer.cryptoInfo;
        if (decoderInputBuffer.isEncrypted()) {
            simpleOutputBuffer = simpleOutputBuffer2;
            iOpusDecode = opusSecureDecode(this.nativeDecoderContext, decoderInputBuffer.timeUs, byteBuffer, iPosition, simpleOutputBuffer2, 48000, this.exoMediaCrypto, cryptoInfo.mode, cryptoInfo.key, cryptoInfo.iv, cryptoInfo.numSubSamples, cryptoInfo.numBytesOfClearData, cryptoInfo.numBytesOfEncryptedData);
            opusDecoder = this;
        } else {
            simpleOutputBuffer = simpleOutputBuffer2;
            opusDecoder = this;
            iOpusDecode = opusDecode(opusDecoder.nativeDecoderContext, decoderInputBuffer.timeUs, byteBuffer, iPosition, simpleOutputBuffer);
        }
        if (iOpusDecode < 0) {
            if (iOpusDecode == -2) {
                String str = "Drm error: " + opusDecoder.opusGetErrorMessage(opusDecoder.nativeDecoderContext);
                return new OpusDecoderException(str, new DecryptionException(opusDecoder.opusGetErrorCode(opusDecoder.nativeDecoderContext), str));
            }
            return new OpusDecoderException("Decode error: " + opusDecoder.opusGetErrorMessage(iOpusDecode));
        }
        SimpleOutputBuffer simpleOutputBuffer3 = simpleOutputBuffer;
        ByteBuffer byteBuffer2 = simpleOutputBuffer3.data;
        byteBuffer2.position(0);
        byteBuffer2.limit(iOpusDecode);
        int i = opusDecoder.skipSamples;
        if (i <= 0) {
            return null;
        }
        int i2 = opusDecoder.channelCount * 2;
        int i3 = i * i2;
        if (iOpusDecode <= i3) {
            opusDecoder.skipSamples = i - (iOpusDecode / i2);
            simpleOutputBuffer3.addFlag(Integer.MIN_VALUE);
            byteBuffer2.position(iOpusDecode);
            return null;
        }
        opusDecoder.skipSamples = 0;
        byteBuffer2.position(i3);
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
        super.queueInputBuffer((OpusDecoder) obj);
    }

    public OpusDecoder(int i, int i2, int i3, List<byte[]> list, ExoMediaCrypto exoMediaCrypto) throws OpusDecoderException {
        int i4;
        int i5;
        super(new DecoderInputBuffer[16], new SimpleOutputBuffer[16]);
        if (!OpusLibrary.LOADER.isAvailable()) {
            throw new OpusDecoderException("Failed to load decoder native libraries.");
        }
        this.exoMediaCrypto = null;
        byte[] bArr = list.get(0);
        if (bArr.length < 19) {
            throw new OpusDecoderException("Header size is too small.");
        }
        this.channelCount = bArr[9] & 255;
        if (this.channelCount > 255) {
            throw new OpusDecoderException("Invalid channel count: " + this.channelCount);
        }
        int littleEndian16 = readLittleEndian16(bArr, 10);
        int littleEndian162 = readLittleEndian16(bArr, 16);
        int i6 = this.channelCount;
        byte[] bArr2 = new byte[i6];
        if (bArr[18] == 0) {
            if (i6 > 2) {
                throw new OpusDecoderException("Invalid Header, missing stream map.");
            }
            int i7 = i6 == 2 ? 1 : 0;
            bArr2[0] = 0;
            bArr2[1] = 1;
            i5 = i7;
            i4 = 1;
        } else {
            if (bArr.length < i6 + 21) {
                throw new OpusDecoderException("Header size is too small.");
            }
            int i8 = bArr[19] & 255;
            int i9 = bArr[20] & 255;
            System.arraycopy(bArr, 21, bArr2, 0, i6);
            i4 = i8;
            i5 = i9;
        }
        if (list.size() == 3) {
            if (list.get(1).length != 8 || list.get(2).length != 8) {
                throw new OpusDecoderException("Invalid Codec Delay or Seek Preroll");
            }
            long j = ByteBuffer.wrap(list.get(1)).order(ByteOrder.nativeOrder()).getLong();
            long j2 = ByteBuffer.wrap(list.get(2)).order(ByteOrder.nativeOrder()).getLong();
            this.headerSkipSamples = nsToSamples(j);
            this.headerSeekPreRollSamples = nsToSamples(j2);
        } else {
            this.headerSkipSamples = littleEndian16;
            this.headerSeekPreRollSamples = 3840;
        }
        this.nativeDecoderContext = opusInit(48000, this.channelCount, i4, i5, littleEndian162, bArr2);
        if (this.nativeDecoderContext == 0) {
            throw new OpusDecoderException("Failed to initialize decoder");
        }
        setInitialInputBufferSize(9600);
    }

    @Override // com.oculus.android.exoplayer2.decoder.Decoder
    public final String getName() {
        StringBuilder sb = new StringBuilder("libopus");
        sb.append(OpusLibrary.LOADER.isAvailable() ? OpusLibrary.opusGetVersion() : null);
        return sb.toString();
    }

    @Override // com.oculus.android.exoplayer2.decoder.SimpleDecoder
    public final DecoderInputBuffer createInputBuffer() {
        return new DecoderInputBuffer(2);
    }

    @Override // com.oculus.android.exoplayer2.decoder.SimpleDecoder, com.oculus.android.exoplayer2.decoder.Decoder
    public final void release() throws InterruptedException {
        super.release();
        opusClose(this.nativeDecoderContext);
    }

    private static int nsToSamples(long j) {
        return (int) ((j * 48000) / 1000000000);
    }

    private static int readLittleEndian16(byte[] bArr, int i) {
        return ((bArr[i + 1] & 255) << 8) | (bArr[i] & 255);
    }

    @Override // com.oculus.android.exoplayer2.decoder.SimpleDecoder
    public final /* bridge */ /* synthetic */ Exception createUnexpectedDecodeException(Throwable th) {
        return new OpusDecoderException("Unexpected decode error", th);
    }

    @Override // com.oculus.android.exoplayer2.decoder.SimpleDecoder
    public final /* bridge */ /* synthetic */ OutputBuffer createOutputBuffer() {
        return new SimpleOutputBuffer(this);
    }
}
