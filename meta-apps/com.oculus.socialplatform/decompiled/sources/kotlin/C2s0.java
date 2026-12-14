package kotlin;

import androidx.annotation.VisibleForTesting;
import javax.annotation.concurrent.NotThreadSafe;

@NotThreadSafe
@VisibleForTesting
/* renamed from: X.2s0, reason: invalid class name */
/* loaded from: classes2.dex */
public class C2s0 {
    public int A00;
    public int A01;

    public final void A00(int i) {
        int i2;
        int i3 = this.A01;
        if (i3 < i || (i2 = this.A00) <= 0) {
            C0Ny.A06("com.facebook.imagepipeline.memory.BasePool.Counter", "Unexpected decrement of %d. Current numBytes = %d, count = %d", C1Gd.A1a(Integer.valueOf(i), Integer.valueOf(i3), this.A00));
        } else {
            this.A00 = i2 - 1;
            this.A01 = i3 - i;
        }
    }
}
