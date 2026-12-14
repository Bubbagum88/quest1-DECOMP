package X;

import androidx.recyclerview.widget.RecyclerView;
import java.math.BigInteger;

/* renamed from: X.174, reason: invalid class name */
/* loaded from: classes2.dex */
public final class AnonymousClass174 extends C17T {
    public final BigInteger A00;
    public static final BigInteger A03 = BigInteger.valueOf(-2147483648L);
    public static final BigInteger A01 = BigInteger.valueOf(2147483647L);
    public static final BigInteger A04 = BigInteger.valueOf(Long.MIN_VALUE);
    public static final BigInteger A02 = BigInteger.valueOf(RecyclerView.FOREVER_NS);

    @Override // X.C17n
    public final boolean equals(Object obj) {
        if (obj == this) {
            return true;
        }
        if (obj == null || obj.getClass() != getClass()) {
            return false;
        }
        return ((AnonymousClass174) obj).A00.equals(this.A00);
    }

    public final int hashCode() {
        return this.A00.hashCode();
    }

    public AnonymousClass174(BigInteger bigInteger) {
        this.A00 = bigInteger;
    }
}
