package X;

import android.animation.LayoutTransition;
import android.content.Context;
import android.content.res.TypedArray;
import android.graphics.Canvas;
import android.util.AttributeSet;
import android.view.View;
import android.view.ViewGroup;
import android.view.WindowInsets;
import android.widget.FrameLayout;
import com.oculus.fitnesstracker.R;
import java.lang.reflect.Modifier;
import java.util.ArrayList;
import java.util.Collections;
import java.util.Iterator;

/* renamed from: X.0B5, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0B5 extends FrameLayout {
    public boolean A00;
    public View.OnApplyWindowInsetsListener A01;
    public ArrayList A02;
    public ArrayList A03;

    @Override // android.view.View
    public final WindowInsets onApplyWindowInsets(WindowInsets windowInsets) {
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

    private void A00(View view) {
        ArrayList arrayList = this.A03;
        if (arrayList == null || !arrayList.contains(view)) {
            return;
        }
        ArrayList arrayList2 = this.A02;
        if (arrayList2 == null) {
            arrayList2 = AnonymousClass000.A0i();
            this.A02 = arrayList2;
        }
        arrayList2.add(view);
    }

    @Override // android.view.ViewGroup, android.view.View
    public final WindowInsets dispatchApplyWindowInsets(WindowInsets windowInsets) {
        AnonymousClass098 anonymousClass098 = new AnonymousClass098(windowInsets);
        View.OnApplyWindowInsetsListener onApplyWindowInsetsListener = this.A01;
        if (onApplyWindowInsetsListener != null) {
            anonymousClass098 = new AnonymousClass098(onApplyWindowInsetsListener.onApplyWindowInsets(this, windowInsets));
        } else {
            WindowInsets A02 = anonymousClass098.A02();
            if (A02 != null) {
                WindowInsets onApplyWindowInsets = onApplyWindowInsets(A02);
                if (!onApplyWindowInsets.equals(A02)) {
                    anonymousClass098 = AnonymousClass098.A01(this, onApplyWindowInsets);
                }
            }
        }
        if (!anonymousClass098.A00.A0B()) {
            int childCount = getChildCount();
            for (int i = 0; i < childCount; i++) {
                View childAt = getChildAt(i);
                WindowInsets A022 = anonymousClass098.A02();
                if (A022 != null) {
                    WindowInsets dispatchApplyWindowInsets = childAt.dispatchApplyWindowInsets(A022);
                    if (!dispatchApplyWindowInsets.equals(A022)) {
                        AnonymousClass098.A01(childAt, dispatchApplyWindowInsets);
                    }
                }
            }
        }
        return windowInsets;
    }

    @Override // android.view.ViewGroup, android.view.View
    public final void dispatchDraw(Canvas canvas) {
        if (this.A00 && this.A02 != null) {
            int i = 0;
            while (true) {
                ArrayList arrayList = this.A02;
                if (i >= arrayList.size()) {
                    break;
                }
                super.drawChild(canvas, (View) arrayList.get(i), getDrawingTime());
                i++;
            }
        }
        super.dispatchDraw(canvas);
    }

    @Override // android.view.ViewGroup
    public final boolean drawChild(Canvas canvas, View view, long j) {
        ArrayList arrayList;
        if (!this.A00 || (arrayList = this.A02) == null || arrayList.size() <= 0 || !arrayList.contains(view)) {
            return super.drawChild(canvas, view, j);
        }
        return false;
    }

    @Override // android.view.ViewGroup
    public final void endViewTransition(View view) {
        ArrayList arrayList = this.A03;
        if (arrayList != null) {
            arrayList.remove(view);
            ArrayList arrayList2 = this.A02;
            if (arrayList2 != null && arrayList2.remove(view)) {
                this.A00 = true;
            }
        }
        super.endViewTransition(view);
    }

    @Override // android.view.ViewGroup
    public final void removeDetachedView(View view, boolean z) {
        if (z) {
            A00(view);
        }
        super.removeDetachedView(view, z);
    }

    @Override // android.view.ViewGroup
    public void setLayoutTransition(LayoutTransition layoutTransition) {
        throw new UnsupportedOperationException("FragmentContainerView does not support Layout Transitions or animateLayoutChanges=\"true\".");
    }

    public C0B5(Context context, AttributeSet attributeSet, C01460En c01460En) {
        super(context, attributeSet);
        String A0H;
        this.A00 = true;
        String classAttribute = attributeSet.getClassAttribute();
        TypedArray obtainStyledAttributes = context.obtainStyledAttributes(attributeSet, C00990Ad.A01);
        classAttribute = classAttribute == null ? obtainStyledAttributes.getString(0) : classAttribute;
        String string = obtainStyledAttributes.getString(1);
        obtainStyledAttributes.recycle();
        int id = getId();
        ComponentCallbacksC01480Eq A0G = c01460En.A0G(id);
        if (classAttribute != null && A0G == null) {
            if (id <= 0) {
                A0H = C000200j.A0H("FragmentContainerView must have an android:id to add Fragment ", classAttribute, string != null ? AnonymousClass000.A0P(string, AnonymousClass000.A0g(" with tag ")) : "");
            } else {
                C0SR A0I = c01460En.A0I();
                context.getClassLoader();
                ComponentCallbacksC01480Eq A00 = A0I.A00(classAttribute);
                A00.A05();
                C03440Sc c03440Sc = new C03440Sc(c01460En);
                c03440Sc.A0F = true;
                A00.A0B = this;
                int id2 = getId();
                Class<?> cls = A00.getClass();
                int modifiers = cls.getModifiers();
                if (cls.isAnonymousClass() || !Modifier.isPublic(modifiers) || (cls.isMemberClass() && !Modifier.isStatic(modifiers))) {
                    A0H = C000200j.A0H("Fragment ", cls.getCanonicalName(), " must be a public static class to be  properly recreated from instance state.");
                } else {
                    if (string != null) {
                        String str = A00.A0P;
                        if (str == null || string.equals(str)) {
                            A00.A0P = string;
                        } else {
                            StringBuilder A0f = AnonymousClass000.A0f(A00, "Can't change tag of fragment ");
                            A0f.append(": was ");
                            A0f.append(A00.A0P);
                            A0f.append(" now ");
                            A0H = AnonymousClass000.A0P(string, A0f);
                        }
                    }
                    if (id2 != 0) {
                        if (id2 == -1) {
                            StringBuilder A0f2 = AnonymousClass000.A0f(A00, "Can't add fragment ");
                            A0f2.append(" with tag ");
                            A0f2.append(string);
                            throw AnonymousClass000.A0E(AnonymousClass000.A0P(" to container view with no id", A0f2));
                        }
                        int i = A00.A03;
                        if (i == 0 || i == id2) {
                            A00.A03 = id2;
                            A00.A02 = id2;
                        } else {
                            StringBuilder A0f3 = AnonymousClass000.A0f(A00, "Can't change container ID of fragment ");
                            A0f3.append(": was ");
                            A0f3.append(A00.A03);
                            A0H = AnonymousClass000.A0Q(" now ", A0f3, id2);
                        }
                    }
                    C0BR c0br = new C0BR(A00, 1);
                    c03440Sc.A0B.add(c0br);
                    c0br.A01 = c03440Sc.A02;
                    c0br.A02 = c03440Sc.A03;
                    c0br.A03 = c03440Sc.A04;
                    c0br.A04 = c03440Sc.A05;
                    C01460En c01460En2 = c03440Sc.A0H;
                    A00.A0H = c01460En2;
                    if (c03440Sc.A0E) {
                        throw AnonymousClass000.A0G("This transaction is already being added to the back stack");
                    }
                    if (c01460En2.A04 != null && !c01460En2.A0D) {
                        C01460En.A0A(c01460En2, true);
                        ArrayList arrayList = c01460En2.A0B;
                        ArrayList arrayList2 = c01460En2.A0A;
                        arrayList.add(c03440Sc);
                        arrayList2.add(false);
                        if (c03440Sc.A0E) {
                            ArrayList arrayList3 = c01460En2.A09;
                            if (arrayList3 == null) {
                                arrayList3 = AnonymousClass000.A0i();
                                c01460En2.A09 = arrayList3;
                            }
                            arrayList3.add(c03440Sc);
                        }
                        c01460En2.A0E = true;
                        try {
                            C01460En.A09(c01460En2, c01460En2.A0B, c01460En2.A0A);
                            C01460En.A05(c01460En2);
                            C01460En.A07(c01460En2);
                            if (c01460En2.A0F) {
                                c01460En2.A0F = false;
                                C01460En.A06(c01460En2);
                            }
                            c01460En2.A0T.A02.values().removeAll(Collections.singleton(null));
                        } catch (Throwable th) {
                            C01460En.A05(c01460En2);
                            throw th;
                        }
                    }
                }
            }
            throw AnonymousClass000.A0G(A0H);
        }
        Iterator it = c01460En.A0T.A02().iterator();
        while (it.hasNext()) {
            it.next();
            getId();
        }
    }

    @Override // android.view.ViewGroup
    public final void addView(View view, int i, ViewGroup.LayoutParams layoutParams) {
        Object tag = view.getTag(R.id.fragment_container_view_tag);
        if (!(tag instanceof ComponentCallbacksC01480Eq) || tag == null) {
            throw AnonymousClass000.A0G(AnonymousClass000.A0P(" is not associated with a Fragment.", AnonymousClass000.A0f(view, "Views added to a FragmentContainerView must be associated with a Fragment. View ")));
        }
        super.addView(view, i, layoutParams);
    }

    @Override // android.view.ViewGroup
    public final boolean addViewInLayout(View view, int i, ViewGroup.LayoutParams layoutParams, boolean z) {
        Object tag = view.getTag(R.id.fragment_container_view_tag);
        if (!(tag instanceof ComponentCallbacksC01480Eq) || tag == null) {
            throw AnonymousClass000.A0G(AnonymousClass000.A0P(" is not associated with a Fragment.", AnonymousClass000.A0f(view, "Views added to a FragmentContainerView must be associated with a Fragment. View ")));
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
    public final void removeView(View view) {
        A00(view);
        super.removeView(view);
    }

    @Override // android.view.ViewGroup
    public final void removeViewAt(int i) {
        A00(getChildAt(i));
        super.removeViewAt(i);
    }

    @Override // android.view.ViewGroup
    public final void removeViewInLayout(View view) {
        A00(view);
        super.removeViewInLayout(view);
    }

    @Override // android.view.ViewGroup
    public final void startViewTransition(View view) {
        if (view.getParent() == this) {
            ArrayList arrayList = this.A03;
            if (arrayList == null) {
                arrayList = AnonymousClass000.A0i();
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
    public void setOnApplyWindowInsetsListener(View.OnApplyWindowInsetsListener onApplyWindowInsetsListener) {
        this.A01 = onApplyWindowInsetsListener;
    }
}
