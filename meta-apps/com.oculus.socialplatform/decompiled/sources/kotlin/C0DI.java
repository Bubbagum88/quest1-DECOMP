package kotlin;

import android.animation.LayoutTransition;
import android.content.Context;
import android.content.res.TypedArray;
import android.graphics.Canvas;
import android.util.AttributeSet;
import android.view.View;
import android.view.ViewGroup;
import android.view.WindowInsets;
import android.widget.FrameLayout;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.annotation.RequiresApi;
import androidx.fragment.app.Fragment;
import com.oculus.socialplatform.R;
import java.util.ArrayList;
import java.util.Collections;
import java.util.Iterator;

/* renamed from: X.0DI, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0DI extends FrameLayout {
    public boolean A00;
    public View.OnApplyWindowInsetsListener A01;
    public ArrayList<View> A02;
    public ArrayList<View> A03;

    @Override // android.view.View
    @NonNull
    @RequiresApi(20)
    public final WindowInsets onApplyWindowInsets(@NonNull WindowInsets windowInsets) {
        return windowInsets;
    }

    @Override // android.view.ViewGroup
    public final void removeViews(int i, int i2) {
        for (int i3 = i; i3 < i + i2; i3++) {
            A00(getChildAt(i3));
        }
        super.removeViews(i, i2);
    }

    @Override // android.view.ViewGroup
    public final void removeViewsInLayout(int i, int i2) {
        for (int i3 = i; i3 < i + i2; i3++) {
            A00(getChildAt(i3));
        }
        super.removeViewsInLayout(i, i2);
    }

    private void A00(@NonNull View view) {
        ArrayList<View> arrayList = this.A03;
        if (arrayList == null || !arrayList.contains(view)) {
            return;
        }
        ArrayList<View> arrayList2 = this.A02;
        if (arrayList2 == null) {
            arrayList2 = AnonymousClass001.A0m();
            this.A02 = arrayList2;
        }
        arrayList2.add(view);
    }

    @Override // android.view.ViewGroup, android.view.View
    @NonNull
    @RequiresApi(20)
    public final WindowInsets dispatchApplyWindowInsets(@NonNull WindowInsets windowInsets) {
        C0BE c0be = new C0BE(windowInsets);
        View.OnApplyWindowInsetsListener onApplyWindowInsetsListener = this.A01;
        if (onApplyWindowInsetsListener != null) {
            c0be = new C0BE(onApplyWindowInsetsListener.onApplyWindowInsets(this, windowInsets));
        } else {
            WindowInsets A02 = c0be.A02();
            if (A02 != null) {
                WindowInsets onApplyWindowInsets = onApplyWindowInsets(A02);
                if (!onApplyWindowInsets.equals(A02)) {
                    c0be = C0BE.A01(this, onApplyWindowInsets);
                }
            }
        }
        if (!c0be.A00.A0D()) {
            int childCount = getChildCount();
            for (int i = 0; i < childCount; i++) {
                View childAt = getChildAt(i);
                WindowInsets A022 = c0be.A02();
                if (A022 != null) {
                    WindowInsets dispatchApplyWindowInsets = childAt.dispatchApplyWindowInsets(A022);
                    if (!dispatchApplyWindowInsets.equals(A022)) {
                        C0BE.A01(childAt, dispatchApplyWindowInsets);
                    }
                }
            }
        }
        return windowInsets;
    }

    @Override // android.view.ViewGroup, android.view.View
    public final void dispatchDraw(@NonNull Canvas canvas) {
        if (this.A00 && this.A02 != null) {
            int i = 0;
            while (true) {
                ArrayList<View> arrayList = this.A02;
                if (i >= arrayList.size()) {
                    break;
                }
                super.drawChild(canvas, arrayList.get(i), getDrawingTime());
                i++;
            }
        }
        super.dispatchDraw(canvas);
    }

    @Override // android.view.ViewGroup
    public final boolean drawChild(@NonNull Canvas canvas, @NonNull View view, long j) {
        ArrayList<View> arrayList;
        if (!this.A00 || (arrayList = this.A02) == null || arrayList.size() <= 0 || !arrayList.contains(view)) {
            return super.drawChild(canvas, view, j);
        }
        return false;
    }

    @Override // android.view.ViewGroup
    public final void endViewTransition(@NonNull View view) {
        ArrayList<View> arrayList = this.A03;
        if (arrayList != null) {
            arrayList.remove(view);
            ArrayList<View> arrayList2 = this.A02;
            if (arrayList2 != null && arrayList2.remove(view)) {
                this.A00 = true;
            }
        }
        super.endViewTransition(view);
    }

    @Override // android.view.ViewGroup
    public final void removeDetachedView(@NonNull View view, boolean z) {
        if (z) {
            A00(view);
        }
        super.removeDetachedView(view, z);
    }

    @Override // android.view.ViewGroup
    public void setLayoutTransition(@Nullable LayoutTransition layoutTransition) {
        throw new UnsupportedOperationException("FragmentContainerView does not support Layout Transitions or animateLayoutChanges=\"true\".");
    }

    public C0DI(@NonNull Context context, @NonNull AttributeSet attributeSet, @NonNull C0vN c0vN) {
        super(context, attributeSet);
        String str;
        this.A00 = true;
        String classAttribute = attributeSet.getClassAttribute();
        TypedArray obtainStyledAttributes = context.obtainStyledAttributes(attributeSet, C14322xV.A01);
        classAttribute = classAttribute == null ? obtainStyledAttributes.getString(0) : classAttribute;
        String string = obtainStyledAttributes.getString(1);
        obtainStyledAttributes.recycle();
        int id = getId();
        Fragment A0F = c0vN.A0F(id);
        if (classAttribute != null && A0F == null) {
            if (id <= 0) {
                str = C03K.A0C("FragmentContainerView must have an android:id to add Fragment ", classAttribute, string != null ? AnonymousClass001.A0Z(string, AnonymousClass001.A0i(" with tag ")) : "");
            } else {
                C0vU A0I = c0vN.A0I();
                context.getClassLoader();
                Fragment A00 = A0I.A00(classAttribute);
                A00.A0B();
                C0vj c0vj = new C0vj(c0vN);
                c0vj.A0E = true;
                A00.A0B = this;
                c0vj.A00(A00, string, getId(), 1);
                if (c0vj.A0D) {
                    str = "This transaction is already being added to the back stack";
                } else {
                    C0vN c0vN2 = c0vj.A02;
                    if (c0vN2.A07 != null && !c0vN2.A0F) {
                        C0vN.A0A(c0vN2, true);
                        ArrayList<C0vj> arrayList = c0vN2.A0D;
                        ArrayList<Boolean> arrayList2 = c0vN2.A0C;
                        arrayList.add(c0vj);
                        arrayList2.add(false);
                        if (c0vj.A0D) {
                            C0vN c0vN3 = c0vj.A02;
                            ArrayList<C0vj> arrayList3 = c0vN3.A0B;
                            if (arrayList3 == null) {
                                arrayList3 = AnonymousClass001.A0m();
                                c0vN3.A0B = arrayList3;
                            }
                            arrayList3.add(c0vj);
                        }
                        c0vN2.A0G = true;
                        try {
                            C0vN.A09(c0vN2, arrayList, arrayList2);
                            C0vN.A05(c0vN2);
                            C0vN.A07(c0vN2);
                            if (c0vN2.A0H) {
                                c0vN2.A0H = false;
                                C0vN.A06(c0vN2);
                            }
                            c0vN2.A0T.A02.values().removeAll(Collections.singleton(null));
                        } catch (Throwable th) {
                            C0vN.A05(c0vN2);
                            throw th;
                        }
                    }
                }
            }
            throw AnonymousClass001.A0N(str);
        }
        Iterator<C01380De> it = c0vN.A0T.A02().iterator();
        while (it.hasNext()) {
            it.next();
            getId();
        }
    }

    @Override // android.view.ViewGroup
    public final void addView(@NonNull View view, int i, @Nullable ViewGroup.LayoutParams layoutParams) {
        Object tag = view.getTag(R.id.fragment_container_view_tag);
        if (!(tag instanceof Fragment) || tag == null) {
            throw AnonymousClass001.A0N(AnonymousClass001.A0Z(" is not associated with a Fragment.", AnonymousClass001.A0h(view, "Views added to a FragmentContainerView must be associated with a Fragment. View ")));
        }
        super.addView(view, i, layoutParams);
    }

    @Override // android.view.ViewGroup
    public final boolean addViewInLayout(@NonNull View view, int i, @Nullable ViewGroup.LayoutParams layoutParams, boolean z) {
        Object tag = view.getTag(R.id.fragment_container_view_tag);
        if (!(tag instanceof Fragment) || tag == null) {
            throw AnonymousClass001.A0N(AnonymousClass001.A0Z(" is not associated with a Fragment.", AnonymousClass001.A0h(view, "Views added to a FragmentContainerView must be associated with a Fragment. View ")));
        }
        return super.addViewInLayout(view, i, layoutParams, z);
    }

    @Override // android.view.ViewGroup
    public final void removeAllViewsInLayout() {
        int childCount = getChildCount();
        while (true) {
            childCount--;
            if (childCount < 0) {
                super.removeAllViewsInLayout();
                return;
            }
            A00(getChildAt(childCount));
        }
    }

    @Override // android.view.ViewGroup, android.view.ViewManager
    public final void removeView(@NonNull View view) {
        A00(view);
        super.removeView(view);
    }

    @Override // android.view.ViewGroup
    public final void removeViewAt(int i) {
        A00(getChildAt(i));
        super.removeViewAt(i);
    }

    @Override // android.view.ViewGroup
    public final void removeViewInLayout(@NonNull View view) {
        A00(view);
        super.removeViewInLayout(view);
    }

    @Override // android.view.ViewGroup
    public final void startViewTransition(@NonNull View view) {
        if (view.getParent() == this) {
            ArrayList<View> arrayList = this.A03;
            if (arrayList == null) {
                arrayList = AnonymousClass001.A0m();
                this.A03 = arrayList;
            }
            arrayList.add(view);
        }
        super.startViewTransition(view);
    }

    public void setDrawDisappearingViewsLast(boolean z) {
        this.A00 = z;
    }

    @Override // android.view.View
    public void setOnApplyWindowInsetsListener(@NonNull View.OnApplyWindowInsetsListener onApplyWindowInsetsListener) {
        this.A01 = onApplyWindowInsetsListener;
    }
}
