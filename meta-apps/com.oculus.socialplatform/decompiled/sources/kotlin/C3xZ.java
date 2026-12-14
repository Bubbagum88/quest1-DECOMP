package kotlin;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;

/* renamed from: X.3xZ, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C3xZ {
    public static C3xe A00 = new C3xY();

    public static C3xa A00(@NonNull LayoutInflater layoutInflater, ViewGroup viewGroup, @Nullable int i, boolean z) {
        boolean z2;
        int i2 = 0;
        if (viewGroup == null || !z) {
            z2 = false;
        } else {
            z2 = true;
            i2 = viewGroup.getChildCount();
        }
        View inflate = layoutInflater.inflate(i, viewGroup, z);
        if (z2) {
            int childCount = viewGroup.getChildCount();
            int i3 = childCount - i2;
            if (i3 != 1) {
                View[] viewArr = new View[i3];
                for (int i4 = 0; i4 < i3; i4++) {
                    viewArr[i4] = viewGroup.getChildAt(i4 + i2);
                }
                return A00.getDataBinder((InterfaceC01260Cc) null, viewArr, i);
            }
            inflate = viewGroup.getChildAt(childCount - 1);
        }
        return A00.getDataBinder((InterfaceC01260Cc) null, inflate, i);
    }

    @Nullable
    public static <T extends C3xa> T A01(@NonNull View view) {
        T t = (T) C3xa.getBinding(view);
        if (t != null) {
            return t;
        }
        Object tag = view.getTag();
        if (!(tag instanceof String)) {
            throw AnonymousClass001.A0M("View is not a binding layout");
        }
        C3xe c3xe = A00;
        int layoutId = c3xe.getLayoutId((String) tag);
        if (layoutId != 0) {
            return (T) c3xe.getDataBinder((InterfaceC01260Cc) null, view, layoutId);
        }
        throw C1Gc.A0j(tag, "View is not a binding layout. Tag: ");
    }
}
