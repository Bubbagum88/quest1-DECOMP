package kotlin;

import android.animation.LayoutTransition;
import android.content.Context;
import android.content.res.TypedArray;
import android.graphics.Canvas;
import android.os.Bundle;
import android.util.AttributeSet;
import android.view.View;
import android.view.ViewGroup;
import android.view.WindowInsets;
import android.widget.FrameLayout;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.annotation.RequiresApi;
import androidx.fragment.app.Fragment;
import com.oculus.horizon.R;
import java.util.ArrayList;

/* renamed from: X.0D0, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0D0 extends FrameLayout {
    public boolean A00;
    public View.OnApplyWindowInsetsListener A01;
    public ArrayList<View> A02;
    public ArrayList<View> A03;

    @Override // android.view.ViewGroup, android.view.View
    @NonNull
    @RequiresApi(20)
    public final WindowInsets dispatchApplyWindowInsets(@NonNull WindowInsets windowInsets) {
        C01080Aq c01080AqA00 = C01080Aq.A00(null, windowInsets);
        View.OnApplyWindowInsetsListener onApplyWindowInsetsListener = this.A01;
        C01080Aq c01080AqA002 = onApplyWindowInsetsListener != null ? C01080Aq.A00(null, onApplyWindowInsetsListener.onApplyWindowInsets(this, windowInsets)) : C0AK.A01(this, c01080AqA00);
        if (!c01080AqA002.A00.A0B()) {
            int childCount = getChildCount();
            for (int i = 0; i < childCount; i++) {
                C0AK.A00(getChildAt(i), c01080AqA002);
            }
        }
        return windowInsets;
    }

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
        ArrayList<View> arrayListA0j = this.A02;
        if (arrayListA0j == null) {
            arrayListA0j = AnonymousClass000.A0j();
            this.A02 = arrayListA0j;
        }
        arrayListA0j.add(view);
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

    public void setDrawDisappearingViewsLast(boolean z) {
        this.A00 = z;
    }

    @Override // android.view.ViewGroup
    public void setLayoutTransition(@Nullable LayoutTransition layoutTransition) {
        throw new UnsupportedOperationException("FragmentContainerView does not support Layout Transitions or animateLayoutChanges=\"true\".");
    }

    @Override // android.view.View
    public void setOnApplyWindowInsetsListener(@NonNull View.OnApplyWindowInsetsListener onApplyWindowInsetsListener) {
        this.A01 = onApplyWindowInsetsListener;
    }

    public C0D0(@NonNull Context context, @NonNull AttributeSet attributeSet, @NonNull C0F9 c0f9) throws ClassNotFoundException {
        View view;
        String strA09;
        super(context, attributeSet);
        this.A00 = true;
        String classAttribute = attributeSet.getClassAttribute();
        TypedArray typedArrayObtainStyledAttributes = context.obtainStyledAttributes(attributeSet, C0CT.A01);
        classAttribute = classAttribute == null ? typedArrayObtainStyledAttributes.getString(0) : classAttribute;
        String string = typedArrayObtainStyledAttributes.getString(1);
        typedArrayObtainStyledAttributes.recycle();
        int id = getId();
        Fragment fragmentA0F = c0f9.A0F(id);
        if (classAttribute != null && fragmentA0F == null) {
            if (id <= 0) {
                strA09 = C003303x.A09("FragmentContainerView must have an android:id to add Fragment ", classAttribute, string != null ? AnonymousClass000.A0U(string, AnonymousClass000.A0e(" with tag ")) : "");
            } else {
                C0QW c0qwA0I = c0f9.A0I();
                context.getClassLoader();
                Fragment fragmentInstantiate = Fragment.instantiate(c0qwA0I.A00.A08.A01, classAttribute, null);
                fragmentInstantiate.onInflate(context, attributeSet, (Bundle) null);
                C08050ph c08050ph = new C08050ph(c0f9);
                c08050ph.A0E = true;
                fragmentInstantiate.mContainer = this;
                c08050ph.A03(fragmentInstantiate, string, getId(), 1);
                if (c08050ph.A0D) {
                    strA09 = "This transaction is already being added to the back stack";
                } else {
                    c08050ph.A02.A0W(c08050ph, true);
                }
            }
            throw AnonymousClass000.A0J(strA09);
        }
        for (C0DO c0do : c0f9.A0T.A02()) {
            Fragment fragment = c0do.A02;
            if (fragment.mContainerId == getId() && (view = fragment.mView) != null && view.getParent() == null) {
                fragment.mContainer = this;
                c0do.A01();
            }
        }
    }

    @Override // android.view.ViewGroup
    public final void addView(@NonNull View view, int i, @Nullable ViewGroup.LayoutParams layoutParams) {
        Object tag = view.getTag(R.id.fragment_container_view_tag);
        if (!(tag instanceof Fragment) || tag == null) {
            throw AnonymousClass000.A0J(AnonymousClass000.A0U(" is not associated with a Fragment.", AnonymousClass000.A0d(view, "Views added to a FragmentContainerView must be associated with a Fragment. View ")));
        }
        super.addView(view, i, layoutParams);
    }

    @Override // android.view.ViewGroup
    public final boolean addViewInLayout(@NonNull View view, int i, @Nullable ViewGroup.LayoutParams layoutParams, boolean z) {
        Object tag = view.getTag(R.id.fragment_container_view_tag);
        if (!(tag instanceof Fragment) || tag == null) {
            throw AnonymousClass000.A0J(AnonymousClass000.A0U(" is not associated with a Fragment.", AnonymousClass000.A0d(view, "Views added to a FragmentContainerView must be associated with a Fragment. View ")));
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
            ArrayList<View> arrayListA0j = this.A03;
            if (arrayListA0j == null) {
                arrayListA0j = AnonymousClass000.A0j();
                this.A03 = arrayListA0j;
            }
            arrayListA0j.add(view);
        }
        super.startViewTransition(view);
    }
}
