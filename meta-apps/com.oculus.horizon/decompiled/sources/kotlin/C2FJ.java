package kotlin;

import android.util.SparseIntArray;
import com.facebook.imagepipeline.memory.MemoryChunk;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.concurrent.ThreadSafe;

@ThreadSafe
@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.2FJ, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C2FJ extends C2FI<MemoryChunk> {
    public final int[] A00;

    public C2FJ(InterfaceC11182Hs interfaceC11182Hs, C2FO c2fo, C2Gx c2Gx) {
        super(interfaceC11182Hs, c2fo, c2Gx);
        SparseIntArray sparseIntArray = c2fo.A02;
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
