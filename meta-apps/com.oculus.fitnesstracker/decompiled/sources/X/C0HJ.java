package X;

import android.animation.Animator;
import android.animation.ValueAnimator;
import android.graphics.Point;
import android.os.SystemClock;
import android.view.View;
import android.view.ViewGroup;
import android.widget.OverScroller;
import com.facebook.react.bridge.WritableMap;
import com.facebook.react.bridge.WritableNativeMap;
import com.facebook.react.uimanager.UIManagerHelper;
import java.util.Collections;
import java.util.Iterator;
import java.util.Set;
import java.util.WeakHashMap;

/* renamed from: X.0HJ, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0HJ {
    public static int A00 = 250;
    public static boolean A01;
    public static final Set A02 = Collections.newSetFromMap(new WeakHashMap());

    /* JADX WARN: Multi-variable type inference failed */
    public static Point A03(ViewGroup viewGroup, int i, int i2, int i3, int i4) {
        C0HI reactScrollViewScrollState = ((C0H1) viewGroup).getReactScrollViewScrollState();
        OverScroller overScroller = new OverScroller(viewGroup.getContext());
        overScroller.setFriction(1.0f - reactScrollViewScrollState.A00);
        int width = (viewGroup.getWidth() - viewGroup.getPaddingStart()) - viewGroup.getPaddingEnd();
        int A04 = AnonymousClass000.A04(viewGroup);
        Point point = reactScrollViewScrollState.A05;
        overScroller.fling(A00(viewGroup, viewGroup.getScrollX(), point.x, i), A00(viewGroup, viewGroup.getScrollY(), point.y, i2), i, i2, 0, i3, 0, i4, width >> 1, A04 >> 1);
        return new Point(overScroller.getFinalX(), overScroller.getFinalY());
    }

    /* JADX WARN: Multi-variable type inference failed */
    public static void A04(ViewGroup viewGroup) {
        C0HI reactScrollViewScrollState = ((C0H1) viewGroup).getReactScrollViewScrollState();
        final int i = reactScrollViewScrollState.A01;
        Point point = reactScrollViewScrollState.A06;
        final int i2 = point.x;
        final int i3 = point.y;
        if (reactScrollViewScrollState.A04 == 1) {
            View childAt = viewGroup.getChildAt(0);
            if (childAt != null) {
                childAt.getWidth();
            }
            viewGroup.getWidth();
        }
        ((C0Bs) viewGroup).getFabricViewStateManager().A00(new InterfaceC01150Bh() { // from class: X.0NW
            @Override // X.InterfaceC01150Bh
            public final WritableMap A3k() {
                WritableNativeMap A0A = AnonymousClass000.A0A();
                A0A.putDouble("contentOffsetLeft", C0C2.A00(i2));
                A0A.putDouble("contentOffsetTop", C0C2.A00(i3));
                A0A.putDouble("scrollAwayPaddingTop", C0C2.A00(i));
                return A0A;
            }
        });
    }

    /* JADX WARN: Multi-variable type inference failed */
    public static void A06(final ViewGroup viewGroup, int i, int i2) {
        C0Ge c0Ge = (C0Ge) viewGroup;
        ValueAnimator flingAnimator = c0Ge.getFlingAnimator();
        if (flingAnimator.getListeners() == null || flingAnimator.getListeners().size() == 0) {
            c0Ge.getFlingAnimator().addListener(new Animator.AnimatorListener() { // from class: X.0Gd
                @Override // android.animation.Animator.AnimatorListener
                public final void onAnimationRepeat(Animator animator) {
                }

                @Override // android.animation.Animator.AnimatorListener
                public final void onAnimationCancel(Animator animator) {
                    ((C0H1) viewGroup).getReactScrollViewScrollState().A02 = true;
                }

                /* JADX WARN: Multi-variable type inference failed */
                @Override // android.animation.Animator.AnimatorListener
                public final void onAnimationEnd(Animator animator) {
                    ViewGroup viewGroup2 = viewGroup;
                    ((C0H1) viewGroup2).getReactScrollViewScrollState().A03 = true;
                    C0HJ.A05(viewGroup2);
                }

                @Override // android.animation.Animator.AnimatorListener
                public final void onAnimationStart(Animator animator) {
                    C0HI reactScrollViewScrollState = ((C0H1) viewGroup).getReactScrollViewScrollState();
                    reactScrollViewScrollState.A02 = false;
                    reactScrollViewScrollState.A03 = false;
                }
            });
        }
        ((C0H1) viewGroup).getReactScrollViewScrollState().A05.set(i, i2);
        int scrollX = viewGroup.getScrollX();
        int scrollY = viewGroup.getScrollY();
        if (scrollX != i) {
            c0Ge.startFlingAnimator(scrollX, i);
        }
        if (scrollY != i2) {
            c0Ge.startFlingAnimator(scrollY, i2);
        }
        A07(viewGroup, i, i2);
    }

    /* JADX WARN: Multi-variable type inference failed */
    public static int A00(ViewGroup viewGroup, int i, int i2, int i3) {
        C0HI reactScrollViewScrollState = ((C0H1) viewGroup).getReactScrollViewScrollState();
        return (!reactScrollViewScrollState.A03 || (reactScrollViewScrollState.A02 && ((i3 != 0 ? i3 / Math.abs(i3) : 0) * (i2 - i) > 0))) ? i2 : i;
    }

    public static int A01(String str) {
        if (str == null || str.equals("auto")) {
            return 1;
        }
        if (str.equals("always")) {
            return 0;
        }
        if (str.equals("never")) {
            return 2;
        }
        throw C000200j.A00("wrong overScrollMode: ", str);
    }

    public static int A02(String str) {
        if (str == null) {
            return 0;
        }
        if ("start".equalsIgnoreCase(str)) {
            return 1;
        }
        if ("center".equalsIgnoreCase(str)) {
            return 2;
        }
        if ("end".equals(str)) {
            return 3;
        }
        throw C000200j.A00("wrong snap alignment value: ", str);
    }

    public static void A05(ViewGroup viewGroup) {
        A07(viewGroup, viewGroup.getScrollX(), viewGroup.getScrollY());
    }

    /* JADX WARN: Multi-variable type inference failed */
    public static void A07(ViewGroup viewGroup, int i, int i2) {
        if (viewGroup.getId() % 2 == 0) {
            Point point = ((C0H1) viewGroup).getReactScrollViewScrollState().A06;
            if (point.equals(i, i2)) {
                return;
            }
            point.set(i, i2);
            A04(viewGroup);
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    public static void A08(ViewGroup viewGroup, C0HK c0hk, float f, float f2) {
        long currentTimeMillis = System.currentTimeMillis();
        View childAt = viewGroup.getChildAt(0);
        if (childAt != null) {
            Iterator it = A02.iterator();
            if (it.hasNext()) {
                it.next();
                throw AnonymousClass000.A0I("onScroll");
            }
            C06650ft c06650ft = (C06650ft) viewGroup.getContext();
            int A002 = UIManagerHelper.A00(c06650ft);
            C03s A04 = UIManagerHelper.A04(viewGroup, c06650ft);
            if (A04 != null) {
                int id = viewGroup.getId();
                float scrollX = viewGroup.getScrollX();
                float scrollY = viewGroup.getScrollY();
                int width = childAt.getWidth();
                int height = childAt.getHeight();
                int width2 = viewGroup.getWidth();
                int height2 = viewGroup.getHeight();
                C0NV c0nv = (C0NV) C0NV.A09.A18();
                if (c0nv == null) {
                    c0nv = new C0NV();
                }
                c0nv.A05(A002, SystemClock.uptimeMillis(), id);
                c0nv.A08 = c0hk;
                c0nv.A00 = scrollX;
                c0nv.A01 = scrollY;
                c0nv.A02 = f;
                c0nv.A03 = f2;
                c0nv.A05 = width;
                c0nv.A04 = height;
                c0nv.A07 = width2;
                c0nv.A06 = height2;
                A04.A2A(c0nv);
                ((InterfaceC01730Gz) viewGroup).setLastScrollDispatchTime(currentTimeMillis);
            }
        }
    }
}
