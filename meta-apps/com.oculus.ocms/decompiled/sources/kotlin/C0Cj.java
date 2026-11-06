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
import com.oculus.ocms.R;
import java.util.ArrayList;
import java.util.Collections;
import java.util.Iterator;

/* renamed from: X.0Cj, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0Cj extends FrameLayout {
    public boolean A00;
    public View.OnApplyWindowInsetsListener A01;
    public ArrayList<View> A02;
    public ArrayList<View> A03;

    @Override // android.view.ViewGroup, android.view.View
    @NonNull
    @RequiresApi(20)
    public final WindowInsets dispatchApplyWindowInsets(@NonNull WindowInsets windowInsets) {
        C00540Ai c00540AiA00;
        if (windowInsets == null) {
            throw null;
        }
        C00540Ai c00540Ai = new C00540Ai(windowInsets);
        View.OnApplyWindowInsetsListener onApplyWindowInsetsListener = this.A01;
        if (onApplyWindowInsetsListener != null) {
            WindowInsets windowInsetsOnApplyWindowInsets = onApplyWindowInsetsListener.onApplyWindowInsets(this, windowInsets);
            if (windowInsetsOnApplyWindowInsets == null) {
                throw null;
            }
            c00540AiA00 = new C00540Ai(windowInsetsOnApplyWindowInsets);
        } else {
            c00540AiA00 = C0AF.A00(this, c00540Ai);
        }
        if (!c00540AiA00.A00.A0B()) {
            int childCount = getChildCount();
            for (int i = 0; i < childCount; i++) {
                C0AF.A01(getChildAt(i), c00540AiA00);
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
        ArrayList<View> arrayListA0c = this.A02;
        if (arrayListA0c == null) {
            arrayListA0c = AnonymousClass000.A0c();
            this.A02 = arrayListA0c;
        }
        arrayListA0c.add(view);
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

    public C0Cj(@NonNull Context context, @NonNull AttributeSet attributeSet, @NonNull AbstractC02780Vg abstractC02780Vg) throws ClassNotFoundException {
        String strA0C;
        super(context, attributeSet);
        this.A00 = true;
        String classAttribute = attributeSet.getClassAttribute();
        TypedArray typedArrayObtainStyledAttributes = context.obtainStyledAttributes(attributeSet, C04810lS.A01);
        classAttribute = classAttribute == null ? typedArrayObtainStyledAttributes.getString(0) : classAttribute;
        String string = typedArrayObtainStyledAttributes.getString(1);
        typedArrayObtainStyledAttributes.recycle();
        int id = getId();
        Fragment fragmentA0J = abstractC02780Vg.A0J(id);
        if (classAttribute != null && fragmentA0J == null) {
            if (id <= 0) {
                strA0C = AnonymousClass008.A0C("FragmentContainerView must have an android:id to add Fragment ", classAttribute, string != null ? AnonymousClass000.A0Q(string, AnonymousClass000.A0X(" with tag ")) : "");
            } else {
                C0Vm c0VmA0L = abstractC02780Vg.A0L();
                context.getClassLoader();
                Fragment fragmentA00 = c0VmA0L.A00(classAttribute);
                fragmentA00.A04();
                C02940Vz c02940Vz = new C02940Vz(abstractC02780Vg);
                c02940Vz.A0E = true;
                fragmentA00.A0B = this;
                c02940Vz.A00(fragmentA00, string, getId(), 1);
                if (c02940Vz.A0D) {
                    strA0C = "This transaction is already being added to the back stack";
                } else {
                    AbstractC02780Vg abstractC02780Vg2 = c02940Vz.A01;
                    if (abstractC02780Vg2.A07 != null && !abstractC02780Vg2.A0F) {
                        AbstractC02780Vg.A0B(abstractC02780Vg2, true);
                        if (c02940Vz.A2V(abstractC02780Vg2.A0D, abstractC02780Vg2.A0C)) {
                            abstractC02780Vg2.A0G = true;
                            try {
                                AbstractC02780Vg.A0A(abstractC02780Vg2, abstractC02780Vg2.A0D, abstractC02780Vg2.A0C);
                            } finally {
                                AbstractC02780Vg.A06(abstractC02780Vg2);
                            }
                        }
                        AbstractC02780Vg.A08(abstractC02780Vg2);
                        if (abstractC02780Vg2.A0H) {
                            abstractC02780Vg2.A0H = false;
                            AbstractC02780Vg.A07(abstractC02780Vg2);
                        }
                        abstractC02780Vg2.A0T.A02.values().removeAll(Collections.singleton(null));
                    }
                }
            }
            throw AnonymousClass000.A0H(strA0C);
        }
        Iterator<C0D5> it = abstractC02780Vg.A0T.A02().iterator();
        while (it.hasNext()) {
            it.next();
            getId();
        }
    }

    @Override // android.view.ViewGroup
    public final void addView(@NonNull View view, int i, @Nullable ViewGroup.LayoutParams layoutParams) {
        Object tag = view.getTag(R.id.fragment_container_view_tag);
        if (!(tag instanceof Fragment) || tag == null) {
            throw AnonymousClass000.A0H(AnonymousClass000.A0Q(" is not associated with a Fragment.", AnonymousClass000.A0W(view, "Views added to a FragmentContainerView must be associated with a Fragment. View ")));
        }
        super.addView(view, i, layoutParams);
    }

    @Override // android.view.ViewGroup
    public final boolean addViewInLayout(@NonNull View view, int i, @Nullable ViewGroup.LayoutParams layoutParams, boolean z) {
        Object tag = view.getTag(R.id.fragment_container_view_tag);
        if (!(tag instanceof Fragment) || tag == null) {
            throw AnonymousClass000.A0H(AnonymousClass000.A0Q(" is not associated with a Fragment.", AnonymousClass000.A0W(view, "Views added to a FragmentContainerView must be associated with a Fragment. View ")));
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
            ArrayList<View> arrayListA0c = this.A03;
            if (arrayListA0c == null) {
                arrayListA0c = AnonymousClass000.A0c();
                this.A03 = arrayListA0c;
            }
            arrayListA0c.add(view);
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
