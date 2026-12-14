package kotlin.collections;

import kotlin.UnsignedKt;
import kotlin.jvm.internal.Intrinsics;

/* loaded from: classes.dex */
public final class UArraySortingKt {
    /* renamed from: sortArray--nroSd4, reason: not valid java name */
    public static final void m520sortArraynroSd4(long[] jArr, int i, int i2) {
        Intrinsics.A03(jArr, 0);
        m516quickSortnroSd4(jArr, i, i2 - 1);
    }

    /* renamed from: sortArray-4UcCI2c, reason: not valid java name */
    public static final void m521sortArray4UcCI2c(byte[] bArr, int i, int i2) {
        Intrinsics.A03(bArr, 0);
        m517quickSort4UcCI2c(bArr, i, i2 - 1);
    }

    /* renamed from: sortArray-Aa5vz7o, reason: not valid java name */
    public static final void m522sortArrayAa5vz7o(short[] sArr, int i, int i2) {
        Intrinsics.A03(sArr, 0);
        m518quickSortAa5vz7o(sArr, i, i2 - 1);
    }

    /* renamed from: sortArray-oBK06Vg, reason: not valid java name */
    public static final void m523sortArrayoBK06Vg(int[] iArr, int i, int i2) {
        Intrinsics.A03(iArr, 0);
        m519quickSortoBK06Vg(iArr, i, i2 - 1);
    }

    /* renamed from: partition--nroSd4, reason: not valid java name */
    public static final int m512partitionnroSd4(long[] jArr, int i, int i2) {
        long j;
        long j2;
        long j3 = jArr[(i + i2) >> 1];
        while (i <= i2) {
            while (true) {
                j = jArr[i];
                if (UnsignedKt.ulongCompare(j, j3) >= 0) {
                    break;
                }
                i++;
            }
            while (true) {
                j2 = jArr[i2];
                if (UnsignedKt.ulongCompare(j2, j3) <= 0) {
                    break;
                }
                i2--;
            }
            if (i <= i2) {
                jArr[i] = j2;
                jArr[i2] = j;
                i++;
                i2--;
            }
        }
        return i;
    }

    /* renamed from: partition-4UcCI2c, reason: not valid java name */
    public static final int m513partition4UcCI2c(byte[] bArr, int i, int i2) {
        byte b;
        int i3;
        byte b2;
        byte b3 = bArr[(i + i2) >> 1];
        while (i <= i2) {
            while (true) {
                b = bArr[i];
                i3 = b3 & 255;
                if (Intrinsics.compare(b & 255, i3) >= 0) {
                    break;
                }
                i++;
            }
            while (true) {
                b2 = bArr[i2];
                if (Intrinsics.compare(b2 & 255, i3) <= 0) {
                    break;
                }
                i2--;
            }
            if (i <= i2) {
                bArr[i] = b2;
                bArr[i2] = b;
                i++;
                i2--;
            }
        }
        return i;
    }

    /* renamed from: partition-Aa5vz7o, reason: not valid java name */
    public static final int m514partitionAa5vz7o(short[] sArr, int i, int i2) {
        short s;
        int i3;
        short s2;
        short s3 = sArr[(i + i2) >> 1];
        while (i <= i2) {
            while (true) {
                s = sArr[i];
                i3 = s3 & 65535;
                if (Intrinsics.compare(s & 65535, i3) >= 0) {
                    break;
                }
                i++;
            }
            while (true) {
                s2 = sArr[i2];
                if (Intrinsics.compare(s2 & 65535, i3) <= 0) {
                    break;
                }
                i2--;
            }
            if (i <= i2) {
                sArr[i] = s2;
                sArr[i2] = s;
                i++;
                i2--;
            }
        }
        return i;
    }

    /* renamed from: partition-oBK06Vg, reason: not valid java name */
    public static final int m515partitionoBK06Vg(int[] iArr, int i, int i2) {
        int i3;
        int i4;
        int i5 = iArr[(i + i2) >> 1];
        while (i <= i2) {
            while (true) {
                i3 = iArr[i];
                if (UnsignedKt.uintCompare(i3, i5) >= 0) {
                    break;
                }
                i++;
            }
            while (true) {
                i4 = iArr[i2];
                if (UnsignedKt.uintCompare(i4, i5) <= 0) {
                    break;
                }
                i2--;
            }
            if (i <= i2) {
                iArr[i] = i4;
                iArr[i2] = i3;
                i++;
                i2--;
            }
        }
        return i;
    }

    /* renamed from: quickSort--nroSd4, reason: not valid java name */
    public static final void m516quickSortnroSd4(long[] jArr, int i, int i2) {
        int m512partitionnroSd4 = m512partitionnroSd4(jArr, i, i2);
        int i3 = m512partitionnroSd4 - 1;
        if (i < i3) {
            m516quickSortnroSd4(jArr, i, i3);
        }
        if (m512partitionnroSd4 < i2) {
            m516quickSortnroSd4(jArr, m512partitionnroSd4, i2);
        }
    }

    /* renamed from: quickSort-4UcCI2c, reason: not valid java name */
    public static final void m517quickSort4UcCI2c(byte[] bArr, int i, int i2) {
        int m513partition4UcCI2c = m513partition4UcCI2c(bArr, i, i2);
        int i3 = m513partition4UcCI2c - 1;
        if (i < i3) {
            m517quickSort4UcCI2c(bArr, i, i3);
        }
        if (m513partition4UcCI2c < i2) {
            m517quickSort4UcCI2c(bArr, m513partition4UcCI2c, i2);
        }
    }

    /* renamed from: quickSort-Aa5vz7o, reason: not valid java name */
    public static final void m518quickSortAa5vz7o(short[] sArr, int i, int i2) {
        int m514partitionAa5vz7o = m514partitionAa5vz7o(sArr, i, i2);
        int i3 = m514partitionAa5vz7o - 1;
        if (i < i3) {
            m518quickSortAa5vz7o(sArr, i, i3);
        }
        if (m514partitionAa5vz7o < i2) {
            m518quickSortAa5vz7o(sArr, m514partitionAa5vz7o, i2);
        }
    }

    /* renamed from: quickSort-oBK06Vg, reason: not valid java name */
    public static final void m519quickSortoBK06Vg(int[] iArr, int i, int i2) {
        int m515partitionoBK06Vg = m515partitionoBK06Vg(iArr, i, i2);
        int i3 = m515partitionoBK06Vg - 1;
        if (i < i3) {
            m519quickSortoBK06Vg(iArr, i, i3);
        }
        if (m515partitionoBK06Vg < i2) {
            m519quickSortoBK06Vg(iArr, m515partitionoBK06Vg, i2);
        }
    }
}
