package X;

import android.graphics.Rect;
import android.view.MotionEvent;
import android.view.View;
import android.view.ViewGroup;
import android.widget.HorizontalScrollView;

/* renamed from: X.2JK, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2JK {
    public static final HorizontalScrollView A00(MotionEvent motionEvent, View view, C2JK c2jk, boolean z) {
        if (view == null) {
            return null;
        }
        Rect rect = new Rect();
        view.getGlobalVisibleRect(rect);
        if (!rect.contains((int) motionEvent.getRawX(), (int) motionEvent.getRawY())) {
            return null;
        }
        if (!z && (view instanceof HorizontalScrollView) && view.isNestedScrollingEnabled() && (view instanceof C2FJ) && ((C2FJ) view).A0I) {
            return (HorizontalScrollView) view;
        }
        if (!(view instanceof ViewGroup)) {
            return null;
        }
        ViewGroup viewGroup = (ViewGroup) view;
        int childCount = viewGroup.getChildCount();
        for (int i = 0; i < childCount; i++) {
            HorizontalScrollView horizontalScrollViewA00 = A00(motionEvent, viewGroup.getChildAt(i), c2jk, false);
            if (horizontalScrollViewA00 != null) {
                return horizontalScrollViewA00;
            }
        }
        return null;
    }
}
