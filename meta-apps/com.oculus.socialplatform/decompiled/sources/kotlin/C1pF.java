package kotlin;

import androidx.recyclerview.widget.RecyclerView;
import com.oculus.library.database.contract.LibraryDBContract;
import java.math.BigInteger;

/* renamed from: X.1pF, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1pF extends C1p9 {
    public final BigInteger A00;
    public static final BigInteger A03 = BigInteger.valueOf(LibraryDBContract.VERSION_NOT_INSTALLED);
    public static final BigInteger A01 = BigInteger.valueOf(2147483647L);
    public static final BigInteger A04 = BigInteger.valueOf(Long.MIN_VALUE);
    public static final BigInteger A02 = BigInteger.valueOf(RecyclerView.FOREVER_NS);

    @Override // kotlin.C0qB
    public final boolean equals(Object obj) {
        if (obj == this) {
            return true;
        }
        if (obj == null || obj.getClass() != getClass()) {
            return false;
        }
        return ((C1pF) obj).A00.equals(this.A00);
    }

    public final int hashCode() {
        return this.A00.hashCode();
    }

    public C1pF(BigInteger bigInteger) {
        this.A00 = bigInteger;
    }
}
