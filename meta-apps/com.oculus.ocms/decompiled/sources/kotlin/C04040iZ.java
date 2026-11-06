package kotlin;

import com.google.common.annotations.GwtCompatible;
import com.oculus.library.database.contract.LibraryDBContract;

@GwtCompatible
/* renamed from: X.0iZ, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C04040iZ {
    public static int A00(long j) {
        if (j > 2147483647L) {
            return Integer.MAX_VALUE;
        }
        if (j < LibraryDBContract.VERSION_NOT_INSTALLED) {
            return Integer.MIN_VALUE;
        }
        return (int) j;
    }
}
