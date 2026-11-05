package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.quicklog.constants.SampleSource;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0Xw, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C02890Xw {
    public static final long A00 = A00(Integer.MAX_VALUE, 3);

    public static long A00(int i, @SampleSource int i2) {
        return (i2 << 48) | (i & 4294967295L) | (1 << 32);
    }
}
