package X;

import com.facebook.errorreporting.lacrima.common.asl.AppStateParser;
import com.facebook.soloader.Api18TraceUtils;

/* renamed from: X.1Ka, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1Ka extends AbstractC03051Kb {
    public C1KZ A00;
    public C1KF A01;
    public Boolean A02;
    public short A03;
    public final byte[] A04;
    public static final C1KR A06 = new C1KR("");
    public static final C1KF A05 = new C1KF("", (byte) 0, 0);
    public static final byte[] A07 = {0, 0, 1, 3, 7, 0, 4, 0, 5, 0, 6, 8, 12, 11, 10, 9, 0, 0, 0, 13};

    public static int A01(C1Ka c1Ka) {
        int i = 0;
        int i2 = 0;
        while (true) {
            byte A04 = c1Ka.A04();
            i |= (A04 & Byte.MAX_VALUE) << i2;
            if ((A04 & 128) != 128) {
                return i;
            }
            i2 += 7;
        }
    }

    public static void A03(C1Ka c1Ka, int i) {
        int i2 = 0;
        while (true) {
            int i3 = i & (-128);
            byte[] bArr = c1Ka.A04;
            int i4 = i2 + 1;
            if (i3 == 0) {
                bArr[i2] = (byte) i;
                ((AbstractC03051Kb) c1Ka).A00.A01(bArr, i4);
                return;
            } else {
                bArr[i2] = (byte) ((i & Api18TraceUtils.MAX_SECTION_NAME_LENGTH) | 128);
                i >>>= 7;
                i2 = i4;
            }
        }
    }

    public static byte A00(byte b) {
        byte b2 = (byte) (b & AppStateParser.LAST_UPDATE_MS_LENGTH);
        switch (b2) {
            case 0:
                return (byte) 0;
            case 1:
            case 2:
                return (byte) 2;
            case 3:
                return (byte) 3;
            case 4:
                return (byte) 6;
            case 5:
                return (byte) 8;
            case 6:
                return (byte) 10;
            case 7:
                return (byte) 4;
            case 8:
                return (byte) 11;
            case 9:
                return AppStateParser.LAST_UPDATE_MS_LENGTH;
            case 10:
                return (byte) 14;
            case 11:
                return (byte) 13;
            case 12:
                return (byte) 12;
            case 13:
                return (byte) 19;
            default:
                throw new C03101Kg(C00170Hu.A05("don't know what type: ", b2));
        }
    }

    public static void A02(C1Ka c1Ka, byte b) {
        byte[] bArr = c1Ka.A04;
        bArr[0] = b;
        ((AbstractC03051Kb) c1Ka).A00.A01(bArr, 1);
    }

    public C1Ka(C03131Kj c03131Kj) {
        super(c03131Kj);
        this.A00 = new C1KZ();
        this.A03 = (short) 0;
        this.A01 = null;
        this.A02 = null;
        this.A04 = new byte[10];
    }
}
