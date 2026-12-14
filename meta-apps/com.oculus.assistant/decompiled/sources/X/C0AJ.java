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
import com.facebook.assistant.oacr.OacrConstants;
import com.oculus.assistant.R;
import java.lang.reflect.Modifier;
import java.util.ArrayList;
import java.util.Collections;
import java.util.Iterator;

/* renamed from: X.0AJ, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0AJ extends FrameLayout {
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
            arrayList2 = AnonymousClass000.A0R();
            this.A02 = arrayList2;
        }
        arrayList2.add(view);
    }

    @Override // android.view.ViewGroup, android.view.View
    public final WindowInsets dispatchApplyWindowInsets(WindowInsets windowInsets) {
        C08O c08o = new C08O(windowInsets);
        View.OnApplyWindowInsetsListener onApplyWindowInsetsListener = this.A01;
        if (onApplyWindowInsetsListener != null) {
            c08o = new C08O(onApplyWindowInsetsListener.onApplyWindowInsets(this, windowInsets));
        } else {
            WindowInsets A01 = c08o.A01();
            if (A01 != null) {
                WindowInsets onApplyWindowInsets = onApplyWindowInsets(A01);
                if (!onApplyWindowInsets.equals(A01)) {
                    c08o = C08O.A00(this, onApplyWindowInsets);
                }
            }
        }
        if (!c08o.A00.A0B()) {
            int childCount = getChildCount();
            for (int i = 0; i < childCount; i++) {
                View childAt = getChildAt(i);
                WindowInsets A012 = c08o.A01();
                if (A012 != null) {
                    WindowInsets dispatchApplyWindowInsets = childAt.dispatchApplyWindowInsets(A012);
                    if (!dispatchApplyWindowInsets.equals(A012)) {
                        C08O.A00(childAt, dispatchApplyWindowInsets);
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

    public C0AJ(Context context, AttributeSet attributeSet, C008106n c008106n) {
        super(context, attributeSet);
        String A07;
        this.A00 = true;
        String classAttribute = attributeSet.getClassAttribute();
        TypedArray obtainStyledAttributes = context.obtainStyledAttributes(attributeSet, C013509u.A01);
        classAttribute = classAttribute == null ? obtainStyledAttributes.getString(0) : classAttribute;
        String string = obtainStyledAttributes.getString(1);
        obtainStyledAttributes.recycle();
        int id = getId();
        ComponentCallbacksC008306r A0L = c008106n.A0L(id);
        if (classAttribute != null && A0L == null) {
            if (id <= 0) {
                A07 = AnonymousClass002.A07("FragmentContainerView must have an android:id to add Fragment ", classAttribute, string != null ? AnonymousClass000.A0G(string, AnonymousClass000.A0N(" with tag ")) : OacrConstants.AUTO_SPEECH_DOMAIN);
            } else {
                C02590Qe A0N = c008106n.A0N();
                context.getClassLoader();
                ComponentCallbacksC008306r A00 = A0N.A00(classAttribute);
                A00.A04();
                C0PQ c0pq = new C0PQ(c008106n);
                c0pq.A0F = true;
                A00.A0B = this;
                int id2 = getId();
                Class<?> cls = A00.getClass();
                int modifiers = cls.getModifiers();
                if (cls.isAnonymousClass() || !Modifier.isPublic(modifiers) || (cls.isMemberClass() && !Modifier.isStatic(modifiers))) {
                    A07 = AnonymousClass002.A07("Fragment ", cls.getCanonicalName(), " must be a public static class to be  properly recreated from instance state.");
                } else {
                    if (string != null) {
                        String str = A00.A0O;
                        if (str == null || string.equals(str)) {
                            A00.A0O = string;
                        } else {
                            StringBuilder A0M = AnonymousClass000.A0M(A00, "Can't change tag of fragment ");
                            A0M.append(": was ");
                            A0M.append(A00.A0O);
                            A0M.append(" now ");
                            A07 = AnonymousClass000.A0G(string, A0M);
                        }
                    }
                    if (id2 != 0) {
                        if (id2 == -1) {
                            StringBuilder A0M2 = AnonymousClass000.A0M(A00, "Can't add fragment ");
                            A0M2.append(" with tag ");
                            A0M2.append(string);
                            throw AnonymousClass000.A09(AnonymousClass000.A0G(" to container view with no id", A0M2));
                        }
                        int i = A00.A03;
                        if (i == 0 || i == id2) {
                            A00.A03 = id2;
                            A00.A02 = id2;
                        } else {
                            StringBuilder A0M3 = AnonymousClass000.A0M(A00, "Can't change container ID of fragment ");
                            A0M3.append(": was ");
                            A0M3.append(A00.A03);
                            A07 = AnonymousClass000.A0H(" now ", A0M3, id2);
                        }
                    }
                    C01430Ae c01430Ae = new C01430Ae(A00, 1);
                    c0pq.A0B.add(c01430Ae);
                    c01430Ae.A01 = c0pq.A02;
                    c01430Ae.A02 = c0pq.A03;
                    c01430Ae.A03 = c0pq.A04;
                    c01430Ae.A04 = c0pq.A05;
                    C008106n c008106n2 = c0pq.A0H;
                    A00.A0H = c008106n2;
                    if (c0pq.A0E) {
                        throw AnonymousClass000.A0A("This transaction is already being added to the back stack");
                    }
                    if (c008106n2.A04 != null && !c008106n2.A0D) {
                        C008106n.A0D(c008106n2, true);
                        if (c0pq.A28(c008106n2.A0B, c008106n2.A0A)) {
                            c008106n2.A0E = true;
                            try {
                                C008106n.A0C(c008106n2, c008106n2.A0B, c008106n2.A0A);
                            } finally {
                                C008106n.A08(c008106n2);
                            }
                        }
                        C008106n.A0A(c008106n2);
                        if (c008106n2.A0F) {
                            c008106n2.A0F = false;
                            C008106n.A09(c008106n2);
                        }
                        c008106n2.A0T.A02.values().removeAll(Collections.singleton(null));
                    }
                }
            }
            throw AnonymousClass000.A0A(A07);
        }
        Iterator it = c008106n.A0T.A01().iterator();
        while (it.hasNext()) {
            it.next();
            getId();
        }
    }

    @Override // android.view.ViewGroup
    public final void addView(View view, int i, ViewGroup.LayoutParams layoutParams) {
        Object tag = view.getTag(R.id.fragment_container_view_tag);
        if (!(tag instanceof ComponentCallbacksC008306r) || tag == null) {
            throw AnonymousClass000.A0A(AnonymousClass000.A0G(" is not associated with a Fragment.", AnonymousClass000.A0M(view, "Views added to a FragmentContainerView must be associated with a Fragment. View ")));
        }
        super.addView(view, i, layoutParams);
    }

    @Override // android.view.ViewGroup
    public final boolean addViewInLayout(View view, int i, ViewGroup.LayoutParams layoutParams, boolean z) {
        Object tag = view.getTag(R.id.fragment_container_view_tag);
        if (!(tag instanceof ComponentCallbacksC008306r) || tag == null) {
            throw AnonymousClass000.A0A(AnonymousClass000.A0G(" is not associated with a Fragment.", AnonymousClass000.A0M(view, "Views added to a FragmentContainerView must be associated with a Fragment. View ")));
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
                arrayList = AnonymousClass000.A0R();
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
