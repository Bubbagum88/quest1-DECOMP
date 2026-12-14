package kotlin;

import android.util.SparseIntArray;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.STRICT)
/* renamed from: X.2s2, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2s2 {
    public final int A00;
    public final int A01;
    public final int A02;

    @Nullable
    public final SparseIntArray A03;

    public C2s2(SparseIntArray sparseIntArray, int i, @Nullable int i2, int i3) {
        C0No.A04(C1Gd.A1S(i2, i));
        this.A02 = i;
        this.A01 = i2;
        this.A03 = sparseIntArray;
        this.A00 = i3;
    }
}
