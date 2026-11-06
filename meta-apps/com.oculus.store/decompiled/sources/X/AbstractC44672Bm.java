package X;

import android.graphics.Rect;
import android.view.View;
import android.view.ViewParent;

/* renamed from: X.2Bm, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC44672Bm {
    public static final Rect A00 = new Rect();

    public static final void A00(View view, Rect rect) {
        ViewParent parent = view.getParent();
        if (parent != null) {
            if (parent instanceof InterfaceC44662Bl) {
                InterfaceC44662Bl interfaceC44662Bl = (InterfaceC44662Bl) parent;
                if (interfaceC44662Bl.getRemoveClippedSubviews()) {
                    Rect rect2 = A00;
                    interfaceC44662Bl.getClippingRect(rect2);
                    if (rect2.intersect(view.getLeft(), view.getTop() + ((int) view.getTranslationY()), view.getRight(), view.getBottom() + ((int) view.getTranslationY()))) {
                        rect2.offset(-view.getLeft(), -view.getTop());
                        rect2.offset(-((int) view.getTranslationX()), -((int) view.getTranslationY()));
                        rect2.offset(view.getScrollX(), view.getScrollY());
                        rect.set(rect2);
                        return;
                    }
                }
            }
            view.getDrawingRect(rect);
            return;
        }
        rect.setEmpty();
    }
}
