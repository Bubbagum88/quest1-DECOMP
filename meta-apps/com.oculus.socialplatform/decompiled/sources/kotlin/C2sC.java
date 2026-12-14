package kotlin;

import android.util.SparseIntArray;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.concurrent.ThreadSafe;

@ThreadSafe
@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.2sC, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C2sC extends AbstractC12192rz<C2sD> {
    public final int[] A00;

    public C2sC(C2s5 c2s5, C2s2 c2s2, C2s8 c2s8) {
        super(c2s5, c2s2, c2s8);
        SparseIntArray sparseIntArray = c2s2.A03;
        this.A00 = new int[sparseIntArray.size()];
        int i = 0;
        while (true) {
            int[] iArr = this.A00;
            if (i >= iArr.length) {
                return;
            }
            iArr[i] = sparseIntArray.keyAt(i);
            i++;
        }
    }
}
