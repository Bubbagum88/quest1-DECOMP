package kotlin;

import com.google.common.annotations.GwtCompatible;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

@GwtCompatible
/* renamed from: X.0sT, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0sT {
    public static boolean A00(C0vI<?> c0vI, @NullableDecl Object obj) {
        if (obj != c0vI) {
            if (obj instanceof C0vI) {
                C0vI c0vI2 = (C0vI) obj;
                if (c0vI.size() == c0vI2.size() && c0vI.entrySet().size() == c0vI2.entrySet().size()) {
                    for (AbstractC04890oH abstractC04890oH : c0vI2.entrySet()) {
                        if (c0vI.A25(abstractC04890oH.A01()) != abstractC04890oH.A00()) {
                        }
                    }
                }
            }
            return false;
        }
        return true;
    }
}
