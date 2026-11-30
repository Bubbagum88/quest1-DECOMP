package com.google.android.exoplayer2.audio;

import com.google.android.exoplayer2.Format;
import com.google.android.exoplayer2.drm.DrmInitData;
import com.google.android.exoplayer2.util.ParsableBitArray;
import java.util.Arrays;
import jp.co.omronsoft.iwnnime.ml.iwnn.iWnnEngine;

/* loaded from: classes.dex */
public final class DtsUtil {
    private static final int[] CHANNELS_BY_AMODE = {1, 2, 2, 2, 2, 3, 3, 4, 4, 5, 6, 6, 6, 7, 8, 8};
    private static final int[] SAMPLE_RATE_BY_SFREQ = {-1, 8000, 16000, 32000, -1, -1, 11025, 22050, 44100, -1, -1, 12000, 24000, 48000, -1, -1};
    private static final int[] TWICE_BITRATE_KBPS_BY_RATE = {64, 112, 128, 192, 224, iWnnEngine.WNNWORD_ATTRIBUTE_MUHENKAN_LOWERCASE, 384, 448, 512, 640, 768, 896, 1024, 1152, 1280, 1536, 1920, iWnnEngine.WNNWORD_ATTRIBUTE_NO_CANDIDATE, 2304, 2560, 2688, 2816, 2823, 2944, 3072, 3840, iWnnEngine.CorrectType.CORRECT_YOSOKU_ON, 6144, 7680};

    public static Format parseDtsFormat(byte[] bArr, String str, String str2, DrmInitData drmInitData) {
        ParsableBitArray parsableBitArray;
        if (bArr[0] == 127) {
            parsableBitArray = new ParsableBitArray(bArr);
        } else {
            byte[] bArrCopyOf = Arrays.copyOf(bArr, bArr.length);
            if (bArrCopyOf[0] == -2 || bArrCopyOf[0] == -1) {
                for (int i = 0; i < bArrCopyOf.length - 1; i += 2) {
                    byte b = bArrCopyOf[i];
                    int i2 = i + 1;
                    bArrCopyOf[i] = bArrCopyOf[i2];
                    bArrCopyOf[i2] = b;
                }
            }
            parsableBitArray = new ParsableBitArray(bArrCopyOf);
            if (bArrCopyOf[0] == 31) {
                ParsableBitArray parsableBitArray2 = new ParsableBitArray(bArrCopyOf);
                while (parsableBitArray2.bitsLeft() >= 16) {
                    parsableBitArray2.skipBits(2);
                    int bits = parsableBitArray2.readBits(14) & 16383;
                    int iMin = Math.min(8 - parsableBitArray.bitOffset, 14);
                    int i3 = (8 - parsableBitArray.bitOffset) - iMin;
                    int i4 = (65280 >> parsableBitArray.bitOffset) | ((1 << i3) - 1);
                    byte[] bArr2 = parsableBitArray.data;
                    int i5 = parsableBitArray.byteOffset;
                    bArr2[i5] = (byte) (i4 & bArr2[i5]);
                    int i6 = 14 - iMin;
                    byte[] bArr3 = parsableBitArray.data;
                    int i7 = parsableBitArray.byteOffset;
                    bArr3[i7] = (byte) (((bits >>> i6) << i3) | bArr3[i7]);
                    int i8 = parsableBitArray.byteOffset + 1;
                    while (i6 > 8) {
                        parsableBitArray.data[i8] = (byte) (bits >>> (i6 - 8));
                        i6 -= 8;
                        i8++;
                    }
                    int i9 = 8 - i6;
                    byte[] bArr4 = parsableBitArray.data;
                    bArr4[i8] = (byte) (bArr4[i8] & ((1 << i9) - 1));
                    int i10 = bits & ((1 << i6) - 1);
                    byte[] bArr5 = parsableBitArray.data;
                    bArr5[i8] = (byte) ((i10 << i9) | bArr5[i8]);
                    parsableBitArray.skipBits(14);
                    parsableBitArray.assertValidOffset();
                }
            }
            parsableBitArray.reset(bArrCopyOf, bArrCopyOf.length);
        }
        parsableBitArray.skipBits(60);
        int i11 = CHANNELS_BY_AMODE[parsableBitArray.readBits(6)];
        int i12 = SAMPLE_RATE_BY_SFREQ[parsableBitArray.readBits(4)];
        int bits2 = parsableBitArray.readBits(5);
        int[] iArr = TWICE_BITRATE_KBPS_BY_RATE;
        int i13 = bits2 < iArr.length ? (iArr[bits2] * 1000) / 2 : -1;
        parsableBitArray.skipBits(10);
        int i14 = i11 + (parsableBitArray.readBits(2) > 0 ? 1 : 0);
        Format.Builder builder = new Format.Builder();
        builder.id = str;
        builder.sampleMimeType = "audio/vnd.dts";
        builder.bitrate = i13;
        builder.channelCount = i14;
        builder.sampleRate = i12;
        builder.drmInitData = null;
        builder.language = str2;
        return builder.build();
    }
}
