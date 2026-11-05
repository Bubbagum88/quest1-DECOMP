package kotlin;

import android.util.SparseIntArray;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.STRICT)
/* renamed from: X.2FO, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2FO {
    public final int A00;
    public final int A01;

    @Nullable
    public final SparseIntArray A02;

    public C2FO(SparseIntArray sparseIntArray, int i, @Nullable int i2, int i3) {
        C0PK.A03(i2 >= i);
        this.A01 = i;
        this.A02 = sparseIntArray;
        this.A00 = i3;
    }
}
