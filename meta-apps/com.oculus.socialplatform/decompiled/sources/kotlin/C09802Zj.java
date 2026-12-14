package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import java.util.Random;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.2Zj, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C09802Zj {
    public int A00;
    public final int A01;
    public final int A02;
    public final Random A03 = new Random();

    public final String toString() {
        return C1Ge.A0m("ParameterizedRetryState (%d,%d): multiplier:%d, interval:%d", new Object[]{Integer.valueOf(this.A01), Integer.valueOf(this.A02), -2, Integer.valueOf(this.A00)});
    }

    public C09802Zj(int i, int i2) {
        this.A01 = i;
        this.A02 = i2;
        this.A00 = i;
    }
}
