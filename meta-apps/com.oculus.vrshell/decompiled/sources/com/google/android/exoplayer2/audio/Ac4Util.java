package com.google.android.exoplayer2.audio;

import com.google.android.exoplayer2.util.ParsableBitArray;
import com.google.android.exoplayer2.util.ParsableByteArray;
import java.nio.ByteBuffer;
import jp.co.omronsoft.iwnnime.ml.iwnn.iWnnEngine;

/* loaded from: classes.dex */
public final class Ac4Util {
    private static final int[] SAMPLE_COUNT = {2002, 2000, 1920, 1601, 1600, 1001, 1000, 960, 800, 800, 480, 400, 400, iWnnEngine.WNNWORD_ATTRIBUTE_NO_CANDIDATE};

    public static final class SyncFrameInfo {
        public final int bitstreamVersion;
        public final int channelCount;
        public final int frameSize;
        public final int sampleCount;
        public final int sampleRate;

        /* synthetic */ SyncFrameInfo(int i, int i2, int i3, int i4, int i5, byte b) {
            this(i, 2, i3, i4, i5);
        }

        private SyncFrameInfo(int i, int i2, int i3, int i4, int i5) {
            this.bitstreamVersion = i;
            this.channelCount = i2;
            this.sampleRate = i3;
            this.frameSize = i4;
            this.sampleCount = i5;
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:47:0x0099  */
    /* JADX WARN: Removed duplicated region for block: B:51:0x00a0  */
    /* JADX WARN: Removed duplicated region for block: B:52:0x00a3  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static com.google.android.exoplayer2.audio.Ac4Util.SyncFrameInfo parseAc4SyncframeInfo(com.google.android.exoplayer2.util.ParsableBitArray r10) {
        /*
            r0 = 16
            int r1 = r10.readBits(r0)
            int r0 = r10.readBits(r0)
            r2 = 4
            r3 = 65535(0xffff, float:9.1834E-41)
            if (r0 != r3) goto L18
            r0 = 24
            int r0 = r10.readBits(r0)
            r3 = 7
            goto L19
        L18:
            r3 = 4
        L19:
            int r0 = r0 + r3
            r3 = 44097(0xac41, float:6.1793E-41)
            if (r1 != r3) goto L21
            int r0 = r0 + 2
        L21:
            r7 = r0
            r0 = 2
            int r1 = r10.readBits(r0)
            r3 = 0
            r4 = 3
            if (r1 != r4) goto L3c
            r5 = 0
        L2c:
            int r6 = r10.readBits(r0)
            int r5 = r5 + r6
            boolean r6 = r10.readBit()
            if (r6 == 0) goto L3b
            int r5 = r5 + 1
            int r5 = r5 << r0
            goto L2c
        L3b:
            int r1 = r1 + r5
        L3c:
            r5 = 10
            int r5 = r10.readBits(r5)
            boolean r6 = r10.readBit()
            if (r6 == 0) goto L51
            int r6 = r10.readBits(r4)
            if (r6 <= 0) goto L51
            r10.skipBits(r0)
        L51:
            boolean r6 = r10.readBit()
            r8 = 48000(0xbb80, float:6.7262E-41)
            r9 = 44100(0xac44, float:6.1797E-41)
            if (r6 == 0) goto L61
            r6 = 48000(0xbb80, float:6.7262E-41)
            goto L64
        L61:
            r6 = 44100(0xac44, float:6.1797E-41)
        L64:
            int r10 = r10.readBits(r2)
            if (r6 != r9) goto L74
            r9 = 13
            if (r10 != r9) goto L74
            int[] r0 = com.google.android.exoplayer2.audio.Ac4Util.SAMPLE_COUNT
            r10 = r0[r10]
            r8 = r10
            goto La4
        L74:
            if (r6 != r8) goto La3
            int[] r8 = com.google.android.exoplayer2.audio.Ac4Util.SAMPLE_COUNT
            int r9 = r8.length
            if (r10 >= r9) goto La3
            r3 = r8[r10]
            int r5 = r5 % 5
            r8 = 8
            r9 = 1
            if (r5 == r9) goto L99
            r9 = 11
            if (r5 == r0) goto L94
            if (r5 == r4) goto L99
            if (r5 == r2) goto L8d
            goto L9e
        L8d:
            if (r10 == r4) goto La0
            if (r10 == r8) goto La0
            if (r10 != r9) goto L9e
            goto La0
        L94:
            if (r10 == r8) goto La0
            if (r10 != r9) goto L9e
            goto La0
        L99:
            if (r10 == r4) goto La0
            if (r10 != r8) goto L9e
            goto La0
        L9e:
            r8 = r3
            goto La4
        La0:
            int r3 = r3 + 1
            goto L9e
        La3:
            r8 = 0
        La4:
            com.google.android.exoplayer2.audio.Ac4Util$SyncFrameInfo r10 = new com.google.android.exoplayer2.audio.Ac4Util$SyncFrameInfo
            r5 = 2
            r9 = 0
            r3 = r10
            r4 = r1
            r3.<init>(r4, r5, r6, r7, r8, r9)
            return r10
        */
        throw new UnsupportedOperationException("Method not decompiled: com.google.android.exoplayer2.audio.Ac4Util.parseAc4SyncframeInfo(com.google.android.exoplayer2.util.ParsableBitArray):com.google.android.exoplayer2.audio.Ac4Util$SyncFrameInfo");
    }

    public static int parseAc4SyncframeAudioSampleCount(ByteBuffer byteBuffer) {
        byte[] bArr = new byte[16];
        int iPosition = byteBuffer.position();
        byteBuffer.get(bArr);
        byteBuffer.position(iPosition);
        return parseAc4SyncframeInfo(new ParsableBitArray(bArr)).sampleCount;
    }

    public static void getAc4SampleHeader(int i, ParsableByteArray parsableByteArray) {
        parsableByteArray.reset(7);
        byte[] bArr = parsableByteArray.data;
        bArr[0] = -84;
        bArr[1] = 64;
        bArr[2] = -1;
        bArr[3] = -1;
        bArr[4] = (byte) ((i >> 16) & iWnnEngine.KeyboardType.KEY_TYPE_NONE);
        bArr[5] = (byte) ((i >> 8) & iWnnEngine.KeyboardType.KEY_TYPE_NONE);
        bArr[6] = (byte) (i & iWnnEngine.KeyboardType.KEY_TYPE_NONE);
    }
}
