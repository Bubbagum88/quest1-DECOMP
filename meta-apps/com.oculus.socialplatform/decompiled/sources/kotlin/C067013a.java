package kotlin;

import io.reactivex.annotations.NonNull;
import java.util.Arrays;

/* renamed from: X.13a, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C067013a {
    public static void A01(@NonNull Throwable th) {
        if (th instanceof VirtualMachineError) {
            throw th;
        }
        if (th instanceof ThreadDeath) {
            throw th;
        }
        if (th instanceof LinkageError) {
            throw th;
        }
    }

    public static C067113b A00(Throwable th, Throwable th2) {
        A01(th);
        return new C067113b(Arrays.asList(th2, th));
    }
}
