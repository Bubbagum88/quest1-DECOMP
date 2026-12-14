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
import com.oculus.userserver2.R;
import java.util.ArrayList;
import java.util.Collections;
import java.util.Iterator;

/* loaded from: classes.dex */
public final class Cl extends FrameLayout {
    public boolean A00;
    public View.OnApplyWindowInsetsListener A01;
    public ArrayList<View> A02;
    public ArrayList<View> A03;

    @Override // android.view.ViewGroup, android.view.View
    @NonNull
    @RequiresApi(20)
    public final WindowInsets dispatchApplyWindowInsets(@NonNull WindowInsets windowInsets) {
        An A00;
        if (windowInsets == null) {
            throw null;
        }
        An an = new An(windowInsets);
        View.OnApplyWindowInsetsListener onApplyWindowInsetsListener = this.A01;
        if (onApplyWindowInsetsListener != null) {
            WindowInsets onApplyWindowInsets = onApplyWindowInsetsListener.onApplyWindowInsets(this, windowInsets);
            if (onApplyWindowInsets == null) {
                throw null;
            }
            A00 = new An(onApplyWindowInsets);
        } else {
            A00 = AJ.A00(this, an);
        }
        if (!A00.A00.A0B()) {
            int childCount = getChildCount();
            for (int i = 0; i < childCount; i++) {
                AJ.A01(getChildAt(i), A00);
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
        ArrayList<View> arrayList2 = this.A02;
        if (arrayList2 == null) {
            arrayList2 = AnonymousClass00.A0P();
            this.A02 = arrayList2;
        }
        arrayList2.add(view);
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

    public Cl(@NonNull Context context, @NonNull AttributeSet attributeSet, @NonNull Kr kr) {
        super(context, attributeSet);
        String str;
        this.A00 = true;
        String classAttribute = attributeSet.getClassAttribute();
        TypedArray obtainStyledAttributes = context.obtainStyledAttributes(attributeSet, C0139Zm.A01);
        classAttribute = classAttribute == null ? obtainStyledAttributes.getString(0) : classAttribute;
        String string = obtainStyledAttributes.getString(1);
        obtainStyledAttributes.recycle();
        int id = getId();
        Fragment A0G = kr.A0G(id);
        if (classAttribute != null && A0G == null) {
            if (id <= 0) {
                str = C0Z.A04("FragmentContainerView must have an android:id to add Fragment ", classAttribute, string != null ? AnonymousClass00.A0G(string, AnonymousClass00.A0M(" with tag ")) : "");
            } else {
                L6 A0I = kr.A0I();
                context.getClassLoader();
                Fragment A00 = A0I.A00(classAttribute);
                A00.A04();
                LP lp = new LP(kr);
                lp.A0E = true;
                A00.A0B = this;
                lp.A00(A00, string, getId(), 1);
                if (lp.A0D) {
                    str = "This transaction is already being added to the back stack";
                } else {
                    Kr kr2 = lp.A01;
                    if (kr2.A07 != null && !kr2.A0F) {
                        Kr.A0A(kr2, true);
                        ArrayList<LP> arrayList = kr2.A0D;
                        ArrayList<Boolean> arrayList2 = kr2.A0C;
                        arrayList.add(lp);
                        arrayList2.add(false);
                        if (lp.A0D) {
                            ArrayList<LP> arrayList3 = kr2.A0B;
                            if (arrayList3 == null) {
                                arrayList3 = AnonymousClass00.A0P();
                                kr2.A0B = arrayList3;
                            }
                            arrayList3.add(lp);
                        }
                        kr2.A0G = true;
                        try {
                            Kr.A09(kr2, arrayList, arrayList2);
                            Kr.A05(kr2);
                            Kr.A07(kr2);
                            if (kr2.A0H) {
                                kr2.A0H = false;
                                Kr.A06(kr2);
                            }
                            kr2.A0T.A02.values().removeAll(Collections.singleton(null));
                        } catch (Throwable th) {
                            Kr.A05(kr2);
                            throw th;
                        }
                    }
                }
            }
            throw AnonymousClass00.A0A(str);
        }
        Iterator<D7> it = kr.A0T.A02().iterator();
        while (it.hasNext()) {
            it.next();
            getId();
        }
    }

    @Override // android.view.ViewGroup
    public final void addView(@NonNull View view, int i, @Nullable ViewGroup.LayoutParams layoutParams) {
        Object tag = view.getTag(R.id.fragment_container_view_tag);
        if (!(tag instanceof Fragment) || tag == null) {
            throw AnonymousClass00.A0A(AnonymousClass00.A0G(" is not associated with a Fragment.", AnonymousClass00.A0L(view, "Views added to a FragmentContainerView must be associated with a Fragment. View ")));
        }
        super.addView(view, i, layoutParams);
    }

    @Override // android.view.ViewGroup
    public final boolean addViewInLayout(@NonNull View view, int i, @Nullable ViewGroup.LayoutParams layoutParams, boolean z) {
        Object tag = view.getTag(R.id.fragment_container_view_tag);
        if (!(tag instanceof Fragment) || tag == null) {
            throw AnonymousClass00.A0A(AnonymousClass00.A0G(" is not associated with a Fragment.", AnonymousClass00.A0L(view, "Views added to a FragmentContainerView must be associated with a Fragment. View ")));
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
                arrayList = AnonymousClass00.A0P();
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
