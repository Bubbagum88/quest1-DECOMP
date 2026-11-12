package kotlin;

import android.util.Pair;
import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0Jc, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C01450Jc {
    public static InterfaceC01440Jb A00;
    public static final int[] A01 = {4096};

    static {
        InterfaceC01440Jb interfaceC01440JbA00 = C02720Uy.A00();
        if (interfaceC01440JbA00 == null) {
            interfaceC01440JbA00 = C02730Uz.A00();
        }
        A00 = interfaceC01440JbA00;
    }

    public static Pair A00() {
        String[] strArr = {null};
        return new Pair(strArr[0], Integer.valueOf(A00.A5T("/proc/self/cmdline", null, A01, null, strArr)));
    }
}
