package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import java.util.Random;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0nn, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C07130nn {
    public int A00;
    public final int A01;
    public final int A02;
    public final Random A03 = new Random();

    public final String toString() {
        Object[] objArr = new Object[4];
        AnonymousClass000.A1E(objArr, this.A01);
        AnonymousClass000.A1F(objArr, this.A02);
        objArr[2] = -2;
        objArr[3] = Integer.valueOf(this.A00);
        return String.format(null, "ParameterizedRetryState (%d,%d): multiplier:%d, interval:%d", objArr);
    }

    public C07130nn(int i, int i2) {
        this.A01 = i;
        this.A02 = i2;
        this.A00 = i;
    }
}
