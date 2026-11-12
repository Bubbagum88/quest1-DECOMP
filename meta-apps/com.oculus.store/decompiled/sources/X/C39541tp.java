package X;

import java.io.UnsupportedEncodingException;
import java.nio.charset.Charset;

/* renamed from: X.1tp, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C39541tp implements C1uI {
    public static final byte[] A01;
    public static final byte[] A02;
    public static final byte[] A03;
    public static final byte[] A04;
    public static final byte[] A05;
    public static final byte[] A06;
    public static final byte[] A09;
    public static final byte[] A0A;
    public static final byte[][] A0D;
    public static final int A0E;
    public final int A00;
    public static final byte[] A0B = {-1, -40, -1};
    public static final byte[] A0C = {-119, 80, 78, 71, 13, 10, 26, 10};
    public static final byte[] A07 = A00("GIF87a");
    public static final byte[] A08 = A00("GIF89a");

    static {
        byte[] bArrA00 = A00("BM");
        A04 = bArrA00;
        A0E = bArrA00.length;
        A0A = new byte[]{0, 0, 1, 0};
        A09 = A00("ftyp");
        A0D = new byte[][]{A00("heic"), A00("heix"), A00("hevc"), A00("hevx"), A00("mif1"), A00("msf1")};
        A05 = new byte[]{73, 73, 42, 0};
        A06 = new byte[]{77, 77, 0, 42};
        A03 = new byte[]{3, 0, 8, 0};
        A01 = A00("ftyp");
        A02 = A00("avif");
    }

    public C39541tp() {
        Integer[] numArr = {21, 20, 3, 8, 6, Integer.valueOf(A0E), 4, 12, 4, 12};
        Integer num = numArr[0];
        int i = 1;
        while (true) {
            Integer num2 = numArr[i];
            num = num.compareTo(num2) < 0 ? num2 : num;
            if (i == 9) {
                break;
            } else {
                i++;
            }
        }
        if (num == null) {
            throw new IllegalStateException("Required value was null.");
        }
        this.A00 = num.intValue();
    }

    public static final byte[] A00(String str) {
        try {
            Charset charsetForName = Charset.forName("ASCII");
            C12060fs.A0L(charsetForName);
            return str.getBytes(charsetForName);
        } catch (UnsupportedEncodingException e) {
            throw new RuntimeException("ASCII not found!", e);
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:65:0x00c3, code lost:
    
        if (X.AbstractC14690l9.A00(r8, r0, 0) != false) goto L66;
     */
    /* JADX WARN: Removed duplicated region for block: B:42:0x0080  */
    @Override // X.C1uI
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final X.C39741uE A3t(byte[] r8, int r9) {
        /*
            Method dump skipped, instructions count: 335
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C39541tp.A3t(byte[], int):X.1uE");
    }

    @Override // X.C1uI
    public final int A7P() {
        return this.A00;
    }
}
