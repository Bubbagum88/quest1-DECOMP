package kotlin;

import com.google.common.annotations.GwtCompatible;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

@GwtCompatible
/* renamed from: X.0cr, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C03710cr {
    public static boolean A00(InterfaceC03730cu<?> interfaceC03730cu, @NullableDecl Object obj) {
        if (obj != interfaceC03730cu) {
            if (obj instanceof InterfaceC03730cu) {
                InterfaceC03730cu interfaceC03730cu2 = (InterfaceC03730cu) obj;
                if (interfaceC03730cu.size() == interfaceC03730cu2.size() && interfaceC03730cu.entrySet().size() == interfaceC03730cu2.entrySet().size()) {
                    for (AbstractC02010Lf abstractC02010Lf : interfaceC03730cu2.entrySet()) {
                        if (interfaceC03730cu.A1r(abstractC02010Lf.A01()) != abstractC02010Lf.A00()) {
                        }
                    }
                }
            }
            return false;
        }
        return true;
    }
}
