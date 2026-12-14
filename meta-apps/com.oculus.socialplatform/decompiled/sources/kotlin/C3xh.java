package kotlin;

import android.util.SparseIntArray;
import android.view.View;
import java.util.List;

/* renamed from: X.3xh, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C3xh extends C3xe {
    public static final SparseIntArray A00 = C1Gf.A0A();

    @Override // kotlin.C3xe
    public final List<C3xe> collectDependencies() {
        return AnonymousClass001.A0n(0);
    }

    @Override // kotlin.C3xe
    public final int getLayoutId(String str) {
        if (str != null) {
            return C3xe.A01(str, C3y4.A00);
        }
        return 0;
    }

    @Override // kotlin.C3xe
    public final String convertBrIdToString(int i) {
        return C1Ge.A0h(C16433xy.A00, i);
    }

    @Override // kotlin.C3xe
    public final C3xa getDataBinder(InterfaceC01260Cc interfaceC01260Cc, View view, int i) {
        if (A00.get(i) <= 0 || view.getTag() != null) {
            return null;
        }
        throw C3xe.A03();
    }

    @Override // kotlin.C3xe
    public final C3xa getDataBinder(InterfaceC01260Cc interfaceC01260Cc, View[] viewArr, int i) {
        if (viewArr == null || viewArr.length == 0 || A00.get(i) <= 0 || C3xe.A02(viewArr) != null) {
            return null;
        }
        throw C3xe.A03();
    }
}
