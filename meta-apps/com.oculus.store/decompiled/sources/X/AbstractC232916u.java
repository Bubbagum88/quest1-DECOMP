package X;

import com.facebook.common.dextricks.StringTreeSet;

/* renamed from: X.16u, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC232916u {
    public static final long A00;

    static {
        long j;
        long j2 = 0;
        for (Integer num : C1VU.A00(14)) {
            switch (num.intValue()) {
                case 1:
                    j = 2;
                    break;
                case 2:
                    j = 4;
                    break;
                case 3:
                    j = 8;
                    break;
                case 4:
                    j = 16;
                    break;
                case 5:
                    j = 32;
                    break;
                case StringTreeSet.BITS_PER_PAYLOAD_UNIT /* 6 */:
                    j = 64;
                    break;
                case 7:
                    j = 128;
                    break;
                case StringTreeSet.FLAG_NO_PAYLOAD /* 8 */:
                    j = 256;
                    break;
                case 9:
                    j = 512;
                    break;
                case 10:
                    j = 1024;
                    break;
                case 11:
                    j = 16384;
                    break;
                case 12:
                    j = 8388608;
                    break;
                case 13:
                    j = 1073741824;
                    break;
                default:
                    j = 1;
                    break;
            }
            j2 |= j;
        }
        A00 = j2;
    }
}
