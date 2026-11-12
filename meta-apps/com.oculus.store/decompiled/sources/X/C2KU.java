package X;

import android.animation.LayoutTransition;
import android.content.Context;
import android.content.ContextWrapper;
import android.content.res.TypedArray;
import android.graphics.Canvas;
import android.util.AttributeSet;
import android.view.View;
import android.view.ViewGroup;
import android.view.WindowInsets;
import android.widget.FrameLayout;
import androidx.fragment.app.FragmentActivity;
import com.oculus.store.R;
import java.lang.reflect.Modifier;
import java.util.Collections;
import java.util.Iterator;
import java.util.List;

/* renamed from: X.2KU, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2KU extends FrameLayout {
    public boolean A00;
    public View.OnApplyWindowInsetsListener A01;
    public final List<View> A02;
    public final List<View> A03;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    /* JADX WARN: Type inference failed for: r0v6, types: [java.util.AbstractCollection, java.util.ArrayList] */
    public C2KU(Context context, AttributeSet attributeSet, C2KS c2ks) throws ClassNotFoundException {
        super(context, attributeSet);
        boolean zA0e = C12060fs.A0e(context, attributeSet);
        this.A02 = AnonymousClass000.A0t();
        this.A03 = AnonymousClass000.A0t();
        this.A00 = zA0e;
        String classAttribute = attributeSet.getClassAttribute();
        TypedArray typedArrayObtainStyledAttributes = context.obtainStyledAttributes(attributeSet, AbstractC47532Qb.A01, 0, 0);
        classAttribute = classAttribute == null ? typedArrayObtainStyledAttributes.getString(0) : classAttribute;
        String string = typedArrayObtainStyledAttributes.getString(zA0e ? 1 : 0);
        typedArrayObtainStyledAttributes.recycle();
        int id = getId();
        C2KR c2krA0K = c2ks.A0K(id);
        if (classAttribute != null && c2krA0K == null) {
            if (id == -1) {
                throw AbstractC10410d4.A07("FragmentContainerView must have an android:id to add Fragment ", classAttribute, string != null ? AbstractC10410d4.A0G(" with tag ", string) : "");
            }
            C2I2 c2i2A0L = c2ks.A0L();
            context.getClassLoader();
            C2KR c2krA00 = c2i2A0L.A00(classAttribute);
            C12060fs.A0L(c2krA00);
            c2krA00.A02 = id;
            c2krA00.A01 = id;
            c2krA00.A0P = string;
            c2krA00.A0G = c2ks;
            c2krA00.A0E = c2ks.A05;
            c2krA00.A07();
            C2KV c2kv = new C2KV(c2ks);
            c2kv.A0G = zA0e;
            c2krA00.A0A = this;
            c2krA00.A0Z = zA0e;
            int id2 = getId();
            String str = c2krA00.A0O;
            if (str != null) {
                AbstractC46272Kc.A00(c2krA00, str);
            }
            Class<?> cls = c2krA00.getClass();
            int modifiers = cls.getModifiers();
            if (cls.isAnonymousClass() || !Modifier.isPublic(modifiers) || (cls.isMemberClass() && !Modifier.isStatic(modifiers))) {
                throw AbstractC10410d4.A07("Fragment ", cls.getCanonicalName(), " must be a public static class to be  properly recreated from instance state.");
            }
            if (string != null) {
                String str2 = c2krA00.A0P;
                if (str2 != null && !string.equals(str2)) {
                    StringBuilder sbA0n = AnonymousClass000.A0n(c2krA00, "Can't change tag of fragment ");
                    sbA0n.append(": was ");
                    sbA0n.append(c2krA00.A0P);
                    sbA0n.append(" now ");
                    throw AnonymousClass003.A0R(string, sbA0n);
                }
                c2krA00.A0P = string;
            }
            if (id2 != 0) {
                if (id2 == -1) {
                    StringBuilder sbA0n2 = AnonymousClass000.A0n(c2krA00, "Can't add fragment ");
                    sbA0n2.append(" with tag ");
                    sbA0n2.append(string);
                    throw AnonymousClass003.A0O(" to container view with no id", sbA0n2);
                }
                int i = c2krA00.A02;
                if (i != 0 && i != id2) {
                    StringBuilder sbA0n3 = AnonymousClass000.A0n(c2krA00, "Can't change container ID of fragment ");
                    sbA0n3.append(": was ");
                    sbA0n3.append(c2krA00.A02);
                    throw AnonymousClass000.A0Y(AnonymousClass002.A0n(" now ", sbA0n3, id2));
                }
                c2krA00.A02 = id2;
                c2krA00.A01 = id2;
            }
            C46382Kr c46382Kr = new C46382Kr();
            c46382Kr.A00 = zA0e ? 1 : 0;
            c46382Kr.A05 = c2krA00;
            c46382Kr.A08 = false;
            EnumC35191ls enumC35191ls = EnumC35191ls.A05;
            c46382Kr.A07 = enumC35191ls;
            c46382Kr.A06 = enumC35191ls;
            c2kv.A0C.add(c46382Kr);
            c46382Kr.A01 = c2kv.A02;
            c46382Kr.A02 = c2kv.A03;
            c46382Kr.A03 = c2kv.A04;
            c46382Kr.A04 = c2kv.A05;
            C2KS c2ks2 = c2kv.A0J;
            c2krA00.A0G = c2ks2;
            if (c2kv.A0F) {
                throw AnonymousClass000.A0Y("This transaction is already being added to the back stack");
            }
            if (c2ks2.A05 != null && !c2ks2.A0E) {
                C2KS.A0D(c2ks2, zA0e);
                C2KV c2kv2 = c2ks2.A02;
                boolean zA5A = false;
                if (c2kv2 != null) {
                    c2kv2.A0H = false;
                    c2kv2.A00();
                    c2kv2.A03(false);
                    C2KV c2kv3 = c2ks2.A02;
                    zA5A = c2kv3.A5A(c2ks2.A0D, c2ks2.A0C);
                    Iterator<C46382Kr> it = c2kv3.A0C.iterator();
                    while (it.hasNext()) {
                        C2KR c2kr = it.next().A05;
                        if (c2kr != null) {
                            c2kr.A0g = false;
                        }
                    }
                    c2ks2.A02 = null;
                }
                boolean zA5A2 = c2kv.A5A(c2ks2.A0D, c2ks2.A0C);
                if (zA5A || zA5A2) {
                    c2ks2.A0F = zA0e;
                    try {
                        C2KS.A0C(c2ks2, c2ks2.A0D, c2ks2.A0C);
                    } finally {
                        C2KS.A07(c2ks2);
                    }
                }
                C2KS.A0A(c2ks2);
                if (c2ks2.A0H) {
                    c2ks2.A0H = false;
                    C2KS.A09(c2ks2);
                }
                c2ks2.A0V.A02.values().removeAll(Collections.singleton(null));
            }
        }
        Iterator it2 = c2ks.A0V.A02().iterator();
        while (it2.hasNext()) {
            it2.next();
            getId();
        }
    }

    private final void A00(View view) {
        if (this.A03.contains(view)) {
            this.A02.add(view);
        }
    }

    @Override // android.view.ViewGroup
    public final void addView(View view, int i, ViewGroup.LayoutParams layoutParams) {
        C12060fs.A0P(view, 0);
        Object tag = view.getTag(R.id.fragment_container_view_tag);
        if (!(tag instanceof C2KR) || tag == null) {
            throw AnonymousClass003.A0R(" is not associated with a Fragment.", AnonymousClass000.A0n(view, "Views added to a FragmentContainerView must be associated with a Fragment. View "));
        }
        super.addView(view, i, layoutParams);
    }

    @Override // android.view.ViewGroup, android.view.View
    public final WindowInsets dispatchApplyWindowInsets(WindowInsets windowInsets) {
        C12060fs.A0P(windowInsets, 0);
        C431324y c431324y = new C431324y(windowInsets);
        View.OnApplyWindowInsetsListener onApplyWindowInsetsListener = this.A01;
        if (onApplyWindowInsetsListener != null) {
            WindowInsets windowInsetsOnApplyWindowInsets = onApplyWindowInsetsListener.onApplyWindowInsets(this, windowInsets);
            C12060fs.A0L(windowInsetsOnApplyWindowInsets);
            c431324y = new C431324y(windowInsetsOnApplyWindowInsets);
        } else {
            WindowInsets windowInsetsA01 = c431324y.A01();
            if (windowInsetsA01 != null && !windowInsetsA01.equals(windowInsetsA01)) {
                c431324y = C431324y.A00(this, windowInsetsA01);
            }
        }
        if (!c431324y.A00.A0I()) {
            int childCount = getChildCount();
            for (int i = 0; i < childCount; i++) {
                AbstractC45422Fe.A07(getChildAt(i), c431324y);
            }
        }
        return windowInsets;
    }

    @Override // android.view.ViewGroup, android.view.View
    public final void dispatchDraw(Canvas canvas) {
        C12060fs.A0P(canvas, 0);
        if (this.A00) {
            Iterator<View> it = this.A02.iterator();
            while (it.hasNext()) {
                super.drawChild(canvas, it.next(), getDrawingTime());
            }
        }
        super.dispatchDraw(canvas);
    }

    @Override // android.view.ViewGroup
    public final boolean drawChild(Canvas canvas, View view, long j) {
        boolean zA0c = C12060fs.A0c(canvas, view);
        if (this.A00) {
            List<View> list = this.A02;
            if (!list.isEmpty() && list.contains(view)) {
                return zA0c;
            }
        }
        return super.drawChild(canvas, view, j);
    }

    @Override // android.view.ViewGroup
    public final void endViewTransition(View view) {
        C12060fs.A0P(view, 0);
        this.A03.remove(view);
        if (this.A02.remove(view)) {
            this.A00 = true;
        }
        super.endViewTransition(view);
    }

    public final <F extends C2KR> F getFragment() {
        C2KS c2ks;
        C2KR c2kr;
        View view = this;
        while (view != null) {
            Object tag = view.getTag(R.id.fragment_container_view_tag);
            if ((tag instanceof C2KR) && (c2kr = (C2KR) tag) != null) {
                if (c2kr.A0E != null && c2kr.A0S) {
                    c2ks = c2kr.A0F;
                    return (F) c2ks.A0K(getId());
                }
                StringBuilder sbA0n = AnonymousClass000.A0n(c2kr, "The Fragment ");
                sbA0n.append(" that owns View ");
                sbA0n.append(this);
                throw AnonymousClass003.A0R(" has already been destroyed. Nested fragments should always use the child FragmentManager.", sbA0n);
            }
            Object parent = view.getParent();
            if (!(parent instanceof View)) {
                break;
            }
            view = (View) parent;
        }
        Context context = getContext();
        while (true) {
            if (!(context instanceof ContextWrapper)) {
                break;
            }
            if (context instanceof FragmentActivity) {
                FragmentActivity fragmentActivity = (FragmentActivity) context;
                if (fragmentActivity != null) {
                    c2ks = fragmentActivity.A03.A00.A03;
                }
            } else {
                context = ((ContextWrapper) context).getBaseContext();
            }
        }
        throw AnonymousClass003.A0R(" is not within a subclass of FragmentActivity.", AnonymousClass000.A0n(this, "View "));
    }

    @Override // android.view.View
    public final WindowInsets onApplyWindowInsets(WindowInsets windowInsets) {
        C12060fs.A0P(windowInsets, 0);
        return windowInsets;
    }

    @Override // android.view.ViewGroup
    public final void removeAllViewsInLayout() {
        int childCount = getChildCount();
        while (true) {
            childCount--;
            if (-1 >= childCount) {
                super.removeAllViewsInLayout();
                return;
            }
            A00(C12060fs.A05(childCount, this));
        }
    }

    @Override // android.view.ViewGroup, android.view.ViewManager
    public final void removeView(View view) {
        C12060fs.A0P(view, 0);
        A00(view);
        super.removeView(view);
    }

    @Override // android.view.ViewGroup
    public final void removeViewAt(int i) {
        A00(C12060fs.A05(i, this));
        super.removeViewAt(i);
    }

    @Override // android.view.ViewGroup
    public final void removeViewInLayout(View view) {
        C12060fs.A0P(view, 0);
        A00(view);
        super.removeViewInLayout(view);
    }

    @Override // android.view.ViewGroup
    public final void removeViews(int i, int i2) {
        int i3 = i + i2;
        for (int i4 = i; i4 < i3; i4++) {
            A00(C12060fs.A05(i4, this));
        }
        super.removeViews(i, i2);
    }

    @Override // android.view.ViewGroup
    public final void removeViewsInLayout(int i, int i2) {
        int i3 = i + i2;
        for (int i4 = i; i4 < i3; i4++) {
            A00(C12060fs.A05(i4, this));
        }
        super.removeViewsInLayout(i, i2);
    }

    public final void setDrawDisappearingViewsLast(boolean z) {
        this.A00 = z;
    }

    @Override // android.view.ViewGroup
    public void setLayoutTransition(LayoutTransition layoutTransition) {
        throw AnonymousClass000.A0q("FragmentContainerView does not support Layout Transitions or animateLayoutChanges=\"true\".");
    }

    @Override // android.view.View
    public void setOnApplyWindowInsetsListener(View.OnApplyWindowInsetsListener onApplyWindowInsetsListener) {
        this.A01 = onApplyWindowInsetsListener;
    }

    @Override // android.view.ViewGroup
    public final void startViewTransition(View view) {
        C12060fs.A0P(view, 0);
        if (view.getParent() == this) {
            this.A03.add(view);
        }
        super.startViewTransition(view);
    }
}
