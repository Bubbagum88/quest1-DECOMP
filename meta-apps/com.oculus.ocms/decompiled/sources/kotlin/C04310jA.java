package kotlin;

import com.google.common.annotations.GwtCompatible;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

@GwtCompatible
/* renamed from: X.0jA, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C04310jA {
    public static boolean A00(InterfaceC04330jC<?> interfaceC04330jC, @NullableDecl Object obj) {
        if (obj != interfaceC04330jC) {
            if (obj instanceof InterfaceC04330jC) {
                InterfaceC04330jC interfaceC04330jC2 = (InterfaceC04330jC) obj;
                if (interfaceC04330jC.size() == interfaceC04330jC2.size() && interfaceC04330jC.entrySet().size() == interfaceC04330jC2.entrySet().size()) {
                    for (C0RC c0rc : interfaceC04330jC2.entrySet()) {
                        if (interfaceC04330jC.A1m(c0rc.A01()) != c0rc.A00()) {
                        }
                    }
                }
            }
            return false;
        }
        return true;
    }
}
