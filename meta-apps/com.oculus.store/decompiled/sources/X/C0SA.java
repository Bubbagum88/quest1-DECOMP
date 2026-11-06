package X;

import java.util.Arrays;
import java.util.List;

/* renamed from: X.0SA, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0SA {
    public final long A00;
    public final C0SC[] A01;

    public C0SA(C0SC[] c0scArr, long j) {
        this.A00 = j;
        this.A01 = c0scArr;
    }

    public final C0SA A00(C0SC... c0scArr) {
        int length = c0scArr.length;
        if (length == 0) {
            return this;
        }
        long j = this.A00;
        C0SC[] c0scArr2 = this.A01;
        int length2 = c0scArr2.length;
        Object[] objArrCopyOf = Arrays.copyOf(c0scArr2, length2 + length);
        System.arraycopy(c0scArr, 0, objArrCopyOf, length2, length);
        return new C0SA((C0SC[]) objArrCopyOf, j);
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj != null && getClass() == obj.getClass()) {
                C0SA c0sa = (C0SA) obj;
                if (!Arrays.equals(this.A01, c0sa.A01) || this.A00 != c0sa.A00) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        return (Arrays.hashCode(this.A01) * 31) + AnonymousClass001.A04(this.A00);
    }

    public final String toString() {
        String string = Arrays.toString(this.A01);
        long j = this.A00;
        return AbstractC10410d4.A0O("entries=", string, j == -9223372036854775807L ? "" : AbstractC10410d4.A0E(", presentationTimeUs=", j));
    }

    public C0SA(C0SC... c0scArr) {
        this(c0scArr, -9223372036854775807L);
    }

    public C0SA(List<? extends C0SC> list) {
        this((C0SC[]) list.toArray(new C0SC[0]));
    }
}
