package X;

import android.content.Context;
import android.graphics.Point;
import android.graphics.Rect;
import android.view.MotionEvent;
import android.view.View;
import android.view.ViewParent;
import com.facebook.react.config.ReactFeatureFlags;
import com.facebook.react.runtime.ReactHostImpl;
import com.facebook.systrace.Systrace;
import java.util.concurrent.atomic.AtomicReference;

/* renamed from: X.21Q, reason: invalid class name */
/* loaded from: classes.dex */
public final class C21Q extends C21P {
    public C23Q A00;
    public C426722y A01;
    public int A02;
    public int A03;
    public boolean A04;
    public final C1H8 A05;
    public final C21R A06;

    public C21Q(Context context, C1H8 c1h8) {
        super(context);
        this.A05 = c1h8;
        this.A06 = new C21R(this);
        if (ReactFeatureFlags.dispatchPointerEvents) {
            this.A01 = new C426722y(this);
        }
        if (C1FG.A00.enableKeyEvents()) {
            this.A00 = new C23Q();
        }
    }

    private final Point getViewportOffset() {
        C431324y c431324yA00;
        int[] iArr = new int[2];
        getLocationInWindow(iArr);
        if (!AbstractC427123c.A00 && (c431324yA00 = AnonymousClass250.A00(this)) != null) {
            AnonymousClass255 anonymousClass255A0O = c431324yA00.A00.A0O(129);
            C12060fs.A0L(anonymousClass255A0O);
            iArr[0] = iArr[0] - anonymousClass255A0O.A01;
            iArr[1] = iArr[1] - anonymousClass255A0O.A03;
        }
        return new Point(iArr[0], iArr[1]);
    }

    @Override // X.C21P
    public final boolean A03() {
        ReactHostImpl reactHostImpl;
        AtomicReference<ReactHostImpl> atomicReference = this.A05.A02;
        return (atomicReference.get() == null || (reactHostImpl = atomicReference.get()) == null || reactHostImpl.bridgelessReactContextRef.A01() == null) ? false : true;
    }

    @Override // X.C27V
    public final void ADf(MotionEvent motionEvent) {
        C12060fs.A0P(motionEvent, 1);
        if (this.A05.A00() != null) {
            this.A06.A00 = false;
            C426722y c426722y = this.A01;
            if (c426722y != null) {
                c426722y.A00 = -1;
            }
        }
    }

    @Override // X.C27V
    public final void ADg(MotionEvent motionEvent, View view) {
        C426722y c426722y;
        C12060fs.A0P(motionEvent, 1);
        C1H8 c1h8 = this.A05;
        AnonymousClass208 anonymousClass208A00 = c1h8.A00();
        if (anonymousClass208A00 != null) {
            C21R c21r = this.A06;
            ReactHostImpl reactHostImpl = c1h8.A02.get();
            c21r.A04(motionEvent, reactHostImpl != null ? reactHostImpl.bridgelessReactContextRef.A01() : null, anonymousClass208A00);
            if (view == null || (c426722y = this.A01) == null) {
                return;
            }
            c426722y.A06(motionEvent, view, anonymousClass208A00);
        }
    }

    @Override // X.C21P
    public C1H7 getCurrentReactContext() {
        ReactHostImpl reactHostImpl;
        AtomicReference<ReactHostImpl> atomicReference = this.A05.A02;
        if (!(atomicReference.get() != null) || (reactHostImpl = atomicReference.get()) == null) {
            return null;
        }
        return reactHostImpl.bridgelessReactContextRef.A01();
    }

    @Override // X.C21P, X.InterfaceC425522k
    public String getJSModuleName() {
        return this.A05.A01.getModuleName();
    }

    public final C1H8 getSurface$xplat_js_react_native_github_packages_react_native_ReactAndroid_src_main_java_com_facebook_react_runtime_coreAndroid() {
        return this.A05;
    }

    @Override // X.C21P, android.view.View
    public final void onFocusChanged(boolean z, int i, Rect rect) {
        super.onFocusChanged(z, i, rect);
        if (C1FG.A00.enableKeyEvents()) {
            if (!z) {
                C23Q c23q = this.A00;
                if (c23q != null) {
                    c23q.A00 = -1;
                    return;
                }
                return;
            }
            View focusedChild = getFocusedChild();
            if (focusedChild != null) {
                int id = focusedChild.getId();
                C23Q c23q2 = this.A00;
                if (c23q2 != null) {
                    c23q2.A00 = id;
                }
            }
        }
    }

    @Override // android.widget.FrameLayout, android.view.ViewGroup, android.view.View
    public final void onLayout(boolean z, int i, int i2, int i3, int i4) {
        if (this.A04 && z) {
            Point viewportOffset = getViewportOffset();
            this.A05.A01(this.A03, this.A02, viewportOffset.x, viewportOffset.y);
        }
    }

    @Override // android.widget.FrameLayout, android.view.View
    public final void onMeasure(int i, int i2) {
        int iMax;
        int iMax2;
        Systrace.A02(8192L, "ReactSurfaceView.onMeasure");
        int mode = View.MeasureSpec.getMode(i);
        if (mode == Integer.MIN_VALUE || mode == 0) {
            int childCount = getChildCount();
            iMax = 0;
            for (int i3 = 0; i3 < childCount; i3++) {
                View childAt = getChildAt(i3);
                iMax = Math.max(iMax, childAt.getLeft() + childAt.getMeasuredWidth() + childAt.getPaddingLeft() + childAt.getPaddingRight());
            }
        } else {
            iMax = View.MeasureSpec.getSize(i);
        }
        int mode2 = View.MeasureSpec.getMode(i2);
        if (mode2 == Integer.MIN_VALUE || mode2 == 0) {
            int childCount2 = getChildCount();
            iMax2 = 0;
            for (int i4 = 0; i4 < childCount2; i4++) {
                View childAt2 = getChildAt(i4);
                iMax2 = Math.max(iMax2, childAt2.getTop() + childAt2.getMeasuredHeight() + childAt2.getPaddingTop() + childAt2.getPaddingBottom());
            }
        } else {
            iMax2 = View.MeasureSpec.getSize(i2);
        }
        setMeasuredDimension(iMax, iMax2);
        this.A04 = true;
        this.A03 = i;
        this.A02 = i2;
        Point viewportOffset = getViewportOffset();
        this.A05.A01(i, i2, viewportOffset.x, viewportOffset.y);
        Systrace.A01(8192L);
    }

    @Override // X.C21P, android.view.ViewGroup, android.view.ViewParent
    public final void requestChildFocus(View view, View view2) {
        super.requestChildFocus(view, view2);
        if (!C1FG.A00.enableKeyEvents() || view2 == null) {
            return;
        }
        int id = view2.getId();
        C23Q c23q = this.A00;
        if (c23q != null) {
            c23q.A00 = id;
        }
    }

    @Override // android.view.ViewGroup, android.view.ViewParent
    public final void requestDisallowInterceptTouchEvent(boolean z) {
        ViewParent parent = getParent();
        if (parent != null) {
            parent.requestDisallowInterceptTouchEvent(z);
        }
    }
}
