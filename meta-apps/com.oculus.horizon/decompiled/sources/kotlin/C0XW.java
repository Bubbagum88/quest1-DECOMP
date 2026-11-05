package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.List;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;

@ThreadSafe
@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0XW, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0XW {

    @Nullable
    public List<Integer> A05;

    @Nullable
    public List<String> A06;
    public ArrayList<String> A03 = AnonymousClass000.A0j();
    public ArrayList<Object> A04 = AnonymousClass000.A0j();
    public double[] A08 = new double[15];
    public int A00 = 0;
    public long[] A09 = new long[15];
    public int A01 = 0;
    public byte[] A07 = new byte[20];
    public int A02 = 0;

    public static void A00(C0XW c0xw, byte b) {
        int i = c0xw.A02;
        byte[] bArrCopyOf = c0xw.A07;
        int length = bArrCopyOf.length;
        if (i == length) {
            bArrCopyOf = Arrays.copyOf(bArrCopyOf, (int) (length * 1.4d));
            c0xw.A07 = bArrCopyOf;
        }
        int i2 = c0xw.A02;
        c0xw.A02 = i2 + 1;
        bArrCopyOf[i2] = b;
    }

    public static void A01(C0XW c0xw, long j) {
        int i = c0xw.A01;
        long[] jArrCopyOf = c0xw.A09;
        int length = jArrCopyOf.length;
        if (i == length) {
            jArrCopyOf = Arrays.copyOf(jArrCopyOf, (int) (length * 1.4d));
            c0xw.A09 = jArrCopyOf;
        }
        int i2 = c0xw.A01;
        c0xw.A01 = i2 + 1;
        jArrCopyOf[i2] = j;
    }
}
