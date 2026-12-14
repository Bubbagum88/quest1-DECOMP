package X;

import java.io.UnsupportedEncodingException;

/* renamed from: X.11i, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C141011i implements InterfaceC142011v {
    public static final byte[] A01;
    public static final byte[] A02;
    public static final byte[] A03;
    public static final byte[] A06;
    public static final byte[] A07;
    public static final byte[][] A0A;
    public static final int A0B;
    public final int A00;
    public static final byte[] A08 = {-1, -40, -1};
    public static final byte[] A09 = {-119, 80, 78, 71, 13, 10, 26, 10};
    public static final byte[] A04 = A00("GIF87a");
    public static final byte[] A05 = A00("GIF89a");

    static {
        byte[] A00 = A00("BM");
        A01 = A00;
        A0B = A00.length;
        A07 = new byte[]{0, 0, 1, 0};
        A06 = A00("ftyp");
        A0A = new byte[][]{A00("heic"), A00("heix"), A00("hevc"), A00("hevx"), A00("mif1"), A00("msf1")};
        A02 = new byte[]{73, 73, 42, 0};
        A03 = new byte[]{77, 77, 0, 42};
    }

    /* JADX WARN: Code restructure failed: missing block: B:72:0x00b8, code lost:
    
        if (r11 >= 4) goto L71;
     */
    @Override // X.InterfaceC142011v
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final X.C146513s A26(byte[] r10, int r11) {
        /*
            Method dump skipped, instructions count: 270
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C141011i.A26(byte[], int):X.13s");
    }

    public static byte[] A00(String str) {
        try {
            return str.getBytes("ASCII");
        } catch (UnsupportedEncodingException e) {
            throw AnonymousClass001.A0J("ASCII not found!", e);
        }
    }

    public C141011i() {
        int[] iArr = {21, 20, 3, 8, 6, A0B, 4, 12};
        int i = 1;
        C06910gm.A1T(true);
        int i2 = iArr[0];
        do {
            i2 = iArr[i] > i2 ? iArr[i] : i2;
            i++;
        } while (i < 8);
        this.A00 = i2;
    }

    @Override // X.InterfaceC142011v
    public final int A2z() {
        return this.A00;
    }
}
