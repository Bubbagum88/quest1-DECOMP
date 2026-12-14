package X;

import com.oculus.library.database.contract.LibraryDBContract;
import kotlin.jvm.internal.IntCompanionObject;

/* renamed from: X.0Hp, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C00140Hp {
    public static int A00(long j) {
        if (j > 2147483647L) {
            return IntCompanionObject.MAX_VALUE;
        }
        if (j < LibraryDBContract.VERSION_NOT_INSTALLED) {
            return Integer.MIN_VALUE;
        }
        return (int) j;
    }
}
