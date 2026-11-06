package X;

import java.util.Arrays;

/* renamed from: X.0a1, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C08750a1 {
    public int A00;
    public long[] A01 = new long[32];

    public final void A00(long j) {
        int i = this.A00;
        long[] jArrCopyOf = this.A01;
        if (i == jArrCopyOf.length) {
            jArrCopyOf = Arrays.copyOf(jArrCopyOf, i * 2);
            this.A01 = jArrCopyOf;
        }
        int i2 = this.A00;
        this.A00 = i2 + 1;
        jArrCopyOf[i2] = j;
    }
}
