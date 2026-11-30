package com.google.android.exoplayer2.extractor.mp4;

/* loaded from: classes.dex */
final class FixedSampleSizeRechunker {

    public static final class Results {
        public final long duration;
        public final int[] flags;
        public final int maximumSize;
        public final long[] offsets;
        public final int[] sizes;
        public final long[] timestamps;

        /* synthetic */ Results(long[] jArr, int[] iArr, int i, long[] jArr2, int[] iArr2, long j, byte b) {
            this(jArr, iArr, i, jArr2, iArr2, j);
        }

        private Results(long[] jArr, int[] iArr, int i, long[] jArr2, int[] iArr2, long j) {
            this.offsets = jArr;
            this.sizes = iArr;
            this.maximumSize = i;
            this.timestamps = jArr2;
            this.flags = iArr2;
            this.duration = j;
        }
    }

    public static Results rechunk(int i, long[] jArr, int[] iArr, long j) {
        int i2 = 8192 / i;
        int i3 = 0;
        for (int i4 : iArr) {
            i3 += ((i4 + i2) - 1) / i2;
        }
        long[] jArr2 = new long[i3];
        int[] iArr2 = new int[i3];
        long[] jArr3 = new long[i3];
        int[] iArr3 = new int[i3];
        int i5 = 0;
        int i6 = 0;
        int iMax = 0;
        for (int i7 = 0; i7 < iArr.length; i7++) {
            int i8 = iArr[i7];
            long j2 = jArr[i7];
            while (i8 > 0) {
                int iMin = Math.min(i2, i8);
                jArr2[i6] = j2;
                iArr2[i6] = i * iMin;
                iMax = Math.max(iMax, iArr2[i6]);
                jArr3[i6] = i5 * j;
                iArr3[i6] = 1;
                j2 += iArr2[i6];
                i5 += iMin;
                i8 -= iMin;
                i6++;
                jArr2 = jArr2;
            }
        }
        return new Results(jArr2, iArr2, iMax, jArr3, iArr3, j * i5, (byte) 0);
    }
}
