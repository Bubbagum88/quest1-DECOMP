package X;

import java.util.ArrayList;
import java.util.Arrays;
import java.util.List;

/* renamed from: X.0Qj, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C02640Qj {
    public List A05;
    public List A06;
    public ArrayList A03 = AnonymousClass000.A0R();
    public ArrayList A04 = AnonymousClass000.A0R();
    public double[] A08 = new double[15];
    public int A00 = 0;
    public long[] A09 = new long[15];
    public int A01 = 0;
    public byte[] A07 = new byte[20];
    public int A02 = 0;

    public static void A00(C02640Qj c02640Qj, byte b) {
        int i = c02640Qj.A02;
        byte[] bArr = c02640Qj.A07;
        int length = bArr.length;
        if (i == length) {
            bArr = Arrays.copyOf(bArr, (int) (length * 1.4d));
            c02640Qj.A07 = bArr;
        }
        int i2 = c02640Qj.A02;
        c02640Qj.A02 = i2 + 1;
        bArr[i2] = b;
    }

    public static void A01(C02640Qj c02640Qj, long j) {
        int i = c02640Qj.A01;
        long[] jArr = c02640Qj.A09;
        int length = jArr.length;
        if (i == length) {
            jArr = Arrays.copyOf(jArr, (int) (length * 1.4d));
            c02640Qj.A09 = jArr;
        }
        int i2 = c02640Qj.A01;
        c02640Qj.A01 = i2 + 1;
        jArr[i2] = j;
    }
}
