package X;

import android.app.Activity;
import android.content.res.Resources;
import android.graphics.Rect;
import android.os.Build;
import android.util.TypedValue;
import android.view.View;
import android.view.ViewGroup;
import android.view.ViewTreeObserver;
import android.view.WindowInsets;
import android.window.SplashScreenView;
import com.oculus.store.R;

/* renamed from: X.26B, reason: invalid class name */
/* loaded from: classes.dex */
public final class C26B extends C26I {
    public ViewTreeObserver.OnPreDrawListener A00;
    public final ViewGroup.OnHierarchyChangeListener A01;

    public C26B(final Activity activity) {
        super(activity);
        this.A01 = new ViewGroup.OnHierarchyChangeListener() { // from class: X.26M
            @Override // android.view.ViewGroup.OnHierarchyChangeListener
            public final void onChildViewAdded(View view, View view2) {
                if (view2 instanceof SplashScreenView) {
                    C26B.A00((SplashScreenView) view2);
                    View decorView = activity.getWindow().getDecorView();
                    C12060fs.A0Y(decorView, "null cannot be cast to non-null type android.view.ViewGroup");
                    ((ViewGroup) decorView).setOnHierarchyChangeListener(null);
                }
            }

            @Override // android.view.ViewGroup.OnHierarchyChangeListener
            public final void onChildViewRemoved(View view, View view2) {
            }
        };
    }

    public static final void A00(SplashScreenView splashScreenView) {
        C12060fs.A0P(splashScreenView, 0);
        WindowInsets windowInsetsBuild = new WindowInsets.Builder().build();
        C12060fs.A0L(windowInsetsBuild);
        Rect rect = new Rect(AbstractC48602Uo.MUTABLE_FLAG_MASK, AbstractC48602Uo.MUTABLE_FLAG_MASK, Integer.MAX_VALUE, Integer.MAX_VALUE);
        if (windowInsetsBuild == splashScreenView.getRootView().computeSystemWindowInsets(windowInsetsBuild, rect)) {
            rect.isEmpty();
        }
    }

    @Override // X.C26I
    public final void A01() {
        int i;
        Activity activity = this.A02;
        Resources.Theme theme = activity.getTheme();
        C12060fs.A0L(theme);
        TypedValue typedValue = new TypedValue();
        if (theme.resolveAttribute(R.attr._name_removed__res_0x7f04045e, typedValue, true) && (i = typedValue.resourceId) != 0) {
            activity.setTheme(i);
        }
        if (Build.VERSION.SDK_INT < 33) {
            View decorView = activity.getWindow().getDecorView();
            C12060fs.A0Y(decorView, "null cannot be cast to non-null type android.view.ViewGroup");
            ((ViewGroup) decorView).setOnHierarchyChangeListener(this.A01);
        }
    }

    @Override // X.C26I
    public final void A02(InterfaceC435426s interfaceC435426s) {
        C12060fs.A0P(interfaceC435426s, 0);
        super.A00 = interfaceC435426s;
        final View viewFindViewById = this.A02.findViewById(android.R.id.content);
        ViewTreeObserver viewTreeObserver = viewFindViewById.getViewTreeObserver();
        if (this.A00 != null && viewTreeObserver.isAlive()) {
            viewTreeObserver.removeOnPreDrawListener(this.A00);
        }
        ViewTreeObserver.OnPreDrawListener onPreDrawListener = new ViewTreeObserver.OnPreDrawListener() { // from class: X.26P
            @Override // android.view.ViewTreeObserver.OnPreDrawListener
            public final boolean onPreDraw() {
                if (((C26I) this).A00.AMl()) {
                    return false;
                }
                viewFindViewById.getViewTreeObserver().removeOnPreDrawListener(this);
                return true;
            }
        };
        this.A00 = onPreDrawListener;
        viewTreeObserver.addOnPreDrawListener(onPreDrawListener);
    }
}
