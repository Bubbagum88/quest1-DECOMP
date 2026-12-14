package com.facebook.common.i;

import android.util.Pair;
import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class e {
    private static final int[] a = {4096};
    private static b b;

    static {
        b a2 = d.a();
        if (a2 == null) {
            a2 = new c();
        }
        b = a2;
    }

    public static Pair a(String str) {
        String[] strArr = {null};
        int[] iArr = a;
        b bVar = b;
        return new Pair(strArr[0], Integer.valueOf(bVar != null ? bVar.a(str, iArr, strArr, null, null) : 1));
    }

    public static boolean a(byte[] bArr, int i, int i2, int[] iArr, String[] strArr, long[] jArr, float[] fArr) {
        b bVar = b;
        if (bVar == null) {
            return false;
        }
        return bVar.a(bArr, i, i2, iArr, strArr, null, null);
    }
}
