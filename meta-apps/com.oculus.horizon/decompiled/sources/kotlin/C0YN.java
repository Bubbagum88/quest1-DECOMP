package kotlin;

import com.google.common.annotations.GwtCompatible;
import com.google.common.base.Preconditions;

@GwtCompatible
/* renamed from: X.0YN, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0YN {
    public static long A00(long... jArr) {
        int length = jArr.length;
        Preconditions.checkArgument(AnonymousClass000.A1P(length));
        long j = jArr[0];
        for (int i = 1; i < length; i++) {
            if (jArr[i] < j) {
                j = jArr[i];
            }
        }
        return j;
    }
}
