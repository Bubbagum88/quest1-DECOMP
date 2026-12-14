package X;

import android.view.View;

/* renamed from: X.08U, reason: invalid class name */
/* loaded from: classes.dex */
public final class C08U {
    /* JADX WARN: Multi-variable type inference failed */
    public static C08W A00(View view) {
        View view2 = view;
        while (!(view2 instanceof C08W)) {
            Object parent = view2.getParent();
            if (parent == null) {
                return null;
            }
            C01860Id.A04(parent instanceof View);
            view2 = (View) parent;
        }
        return (C08W) view2;
    }
}
