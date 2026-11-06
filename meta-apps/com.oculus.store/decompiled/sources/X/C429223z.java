package X;

import android.app.Activity;
import android.content.Context;
import android.content.ContextWrapper;
import android.content.DialogInterface;
import android.os.Build;
import android.view.KeyEvent;
import android.view.View;
import android.view.ViewGroup;
import android.view.ViewParent;
import android.view.ViewStructure;
import android.view.Window;
import android.view.WindowInsets;
import android.view.accessibility.AccessibilityEvent;
import android.widget.FrameLayout;
import com.oculus.store.R;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Iterator;

/* renamed from: X.23z, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C429223z extends ViewGroup implements InterfaceC25191Hl {
    public DialogInterface.OnShowListener A00;
    public C2H4 A01;
    public InterfaceC430624r A02;
    public boolean A03;
    public String A04;
    public boolean A05;
    public boolean A06;
    public boolean A07;
    public boolean A08;
    public final C21c A09;

    public C429223z(C1H9 c1h9) {
        super(c1h9);
        this.A09 = new C21c(c1h9);
    }

    private final void A00() {
        C2H4 c2h4 = this.A01;
        if (c2h4 == null) {
            throw AnonymousClass000.A0Y("dialog must exist when we call updateProperties");
        }
        Window window = c2h4.getWindow();
        if (window == null) {
            throw AnonymousClass000.A0Y("dialog must have window when we call updateProperties");
        }
        Activity activityA00 = C12060fs.A08(this).A00();
        if (activityA00 == null || activityA00.isFinishing() || activityA00.isDestroyed()) {
            return;
        }
        try {
            Window window2 = activityA00.getWindow();
            if (window2 != null) {
                if ((window2.getAttributes().flags & 1024) != 0) {
                    window.addFlags(1024);
                } else {
                    window.clearFlags(1024);
                }
            }
            if (getNavigationBarTranslucent()) {
                AbstractC427123c.A01(window);
                if (Build.VERSION.SDK_INT >= 29 && this.A03) {
                    window.setNavigationBarContrastEnforced(false);
                }
            } else {
                int i = AbstractC427123c.A01;
                C24Q.A00(window, true);
                window.getDecorView().setOnApplyWindowInsetsListener(getStatusBarTranslucent() ? new View.OnApplyWindowInsetsListener() { // from class: X.24p
                    @Override // android.view.View.OnApplyWindowInsetsListener
                    public final WindowInsets onApplyWindowInsets(View view, WindowInsets windowInsets) {
                        boolean zA0c = C12060fs.A0c(view, windowInsets);
                        WindowInsets windowInsetsOnApplyWindowInsets = view.onApplyWindowInsets(windowInsets);
                        return windowInsetsOnApplyWindowInsets.replaceSystemWindowInsets(windowInsetsOnApplyWindowInsets.getSystemWindowInsetLeft(), zA0c ? 1 : 0, windowInsetsOnApplyWindowInsets.getSystemWindowInsetRight(), windowInsetsOnApplyWindowInsets.getSystemWindowInsetBottom());
                    }
                } : null);
                window.getDecorView().requestApplyInsets();
            }
            if (this.A03) {
                window.clearFlags(2);
            } else {
                window.setDimAmount(0.5f);
                window.setFlags(2, 2);
            }
        } catch (IllegalArgumentException e) {
            AbstractC25841Lg.A0A("ReactModalHost", "ReactModalHostView: error while setting window flags: ", e.getMessage());
        }
    }

    public static final void A01(C429223z c429223z) {
        ViewGroup viewGroup;
        Context context;
        InterfaceC16980pn interfaceC16980pn = AnonymousClass075.A00;
        C2H4 c2h4 = c429223z.A01;
        if (c2h4 != null) {
            if (c2h4.isShowing()) {
                Window window = c2h4.getWindow();
                if (window != null) {
                    C12060fs.A08(c429223z).A0B(window);
                }
                Context context2 = c2h4.getContext();
                while (true) {
                    Context context3 = context2;
                    if (context2 instanceof Activity) {
                        context = context2;
                        break;
                    }
                    context = null;
                    if (!(context2 instanceof ContextWrapper) || context3 == (context2 = ((ContextWrapper) context2).getBaseContext())) {
                        break;
                    }
                }
                Activity activity = (Activity) context;
                if (activity == null || (!activity.isFinishing() && !activity.isDestroyed())) {
                    try {
                        c2h4.dismiss();
                    } catch (IllegalArgumentException e) {
                        AbstractC25841Lg.A0A("ReactModalHost", "ReactModalHostView: error while dismissing dialog: ", e.getMessage());
                    }
                }
            }
            c429223z.A01 = null;
            c429223z.A05 = true;
            ViewParent parent = c429223z.A09.getParent();
            if (!(parent instanceof ViewGroup) || (viewGroup = (ViewGroup) parent) == null) {
                return;
            }
            viewGroup.removeViewAt(0);
        }
    }

    private final View getContentView() {
        FrameLayout frameLayout = new FrameLayout(getContext());
        frameLayout.addView(this.A09);
        if (!getStatusBarTranslucent()) {
            frameLayout.setFitsSystemWindows(true);
        }
        return frameLayout;
    }

    private final Activity getCurrentActivity() {
        return C12060fs.A08(this).A00();
    }

    public final void A02() {
        int i;
        InterfaceC16980pn interfaceC16980pn = AnonymousClass075.A00;
        if (this.A05) {
            A01(this);
        } else if (this.A01 != null) {
            A00();
            return;
        }
        this.A05 = false;
        String str = this.A04;
        if ("fade".equals(str)) {
            i = R.style._name_removed__res_0x7f1100bd;
        } else {
            boolean zEquals = "slide".equals(str);
            i = R.style._name_removed__res_0x7f1100bc;
            if (zEquals) {
                i = R.style._name_removed__res_0x7f1100be;
            }
        }
        Activity activityA00 = C12060fs.A08(this).A00();
        Context context = activityA00 != null ? activityA00 : getContext();
        C12060fs.A0O(context);
        C2H4 c2h4 = new C2H4(context, i);
        this.A01 = c2h4;
        Window window = c2h4.getWindow();
        if (window == null) {
            throw AnonymousClass000.A0V("Required value was null.");
        }
        window.setFlags(8, 8);
        c2h4.setContentView(getContentView());
        A00();
        c2h4.setOnShowListener(this.A00);
        final C10070cN c10070cN = new C10070cN(c2h4, 8, this);
        c2h4.A01.A05(new C24U(c10070cN), c2h4);
        c2h4.setOnKeyListener(new DialogInterface.OnKeyListener(this) { // from class: X.245
            public final /* synthetic */ C429223z A00;

            /* JADX WARN: Incorrect types in method signature: (LX/1Hd<LX/2RN;>;LX/23z;)V */
            {
                this.A00 = this;
            }

            @Override // android.content.DialogInterface.OnKeyListener
            public final boolean onKey(DialogInterface dialogInterface, int i2, KeyEvent keyEvent) {
                C12060fs.A0P(keyEvent, 2);
                if (keyEvent.getAction() != 1) {
                    return false;
                }
                if (i2 == 4 || i2 == 111) {
                    c10070cN.ABD();
                    return true;
                }
                Activity activityA002 = C12060fs.A09(this.A00).A00();
                if (activityA002 != null) {
                    return activityA002.onKeyUp(i2, keyEvent);
                }
                return false;
            }
        });
        window.setSoftInputMode(16);
        if (this.A06) {
            window.addFlags(16777216);
        }
        if (activityA00 != null) {
            if ((activityA00.getWindow().getAttributes().flags & 8192) != 0) {
                window.setFlags(8192, 8192);
            }
            if (activityA00.isFinishing()) {
                return;
            }
            c2h4.show();
            Activity activityA002 = C12060fs.A08(this).A00();
            if (activityA002 != null) {
                C2H4 c2h42 = this.A01;
                if (c2h42 == null) {
                    throw AnonymousClass000.A0Y("dialog must exist when we call updateProperties");
                }
                Window window2 = c2h42.getWindow();
                if (window2 == null) {
                    throw AnonymousClass000.A0Y("dialog must have window when we call updateProperties");
                }
                Window window3 = activityA002.getWindow();
                if (Build.VERSION.SDK_INT > 30) {
                    C2L6 c2l6 = new C2L6(window3.getDecorView(), window3);
                    C2L6 c2l62 = new C2L6(window2.getDecorView(), window2);
                    if (AbstractC427123c.A00) {
                        c2l6.A00.A03(2);
                        c2l62.A00.A03(2);
                    }
                    boolean zA07 = c2l6.A00.A07();
                    C24V c24v = c2l62.A00;
                    c24v.A06(zA07);
                    WindowInsets rootWindowInsets = window3.getDecorView().getRootWindowInsets();
                    if (rootWindowInsets != null) {
                        C431324y c431324y = new C431324y(rootWindowInsets);
                        Iterator it = Arrays.asList(1, 2).iterator();
                        while (it.hasNext()) {
                            int iA0K = AnonymousClass002.A0K(it);
                            if (c431324y.A00.A0Q(iA0K)) {
                                c24v.A04(iA0K);
                            } else {
                                c24v.A02(iA0K);
                            }
                        }
                    }
                } else {
                    window2.getDecorView().setSystemUiVisibility(window3.getDecorView().getSystemUiVisibility());
                }
            }
            window.clearFlags(8);
            C12060fs.A08(this).A0A(window);
        }
    }

    @Override // android.view.ViewGroup, android.view.View
    public final void addChildrenForAccessibility(ArrayList<View> arrayList) {
    }

    @Override // android.view.ViewGroup
    public final void addView(View view, int i) {
        InterfaceC16980pn interfaceC16980pn = AnonymousClass075.A00;
        this.A09.addView(view, i);
    }

    @Override // android.view.View
    public final boolean dispatchPopulateAccessibilityEvent(AccessibilityEvent accessibilityEvent) {
        return false;
    }

    @Override // android.view.ViewGroup, android.view.View
    public final void dispatchProvideStructure(ViewStructure viewStructure) {
        C12060fs.A0P(viewStructure, 0);
        this.A09.dispatchProvideStructure(viewStructure);
    }

    public final String getAnimationType() {
        return this.A04;
    }

    @Override // android.view.ViewGroup
    public final View getChildAt(int i) {
        return this.A09.getChildAt(i);
    }

    @Override // android.view.ViewGroup
    public int getChildCount() {
        return this.A09.getChildCount();
    }

    public final C2H4 getDialog() {
        return this.A01;
    }

    public final AnonymousClass208 getEventDispatcher() {
        return this.A09.A01;
    }

    public final boolean getHardwareAccelerated() {
        return this.A06;
    }

    public final boolean getNavigationBarTranslucent() {
        return this.A07 || AbstractC427123c.A00;
    }

    public final InterfaceC430624r getOnRequestCloseListener() {
        return this.A02;
    }

    public final DialogInterface.OnShowListener getOnShowListener() {
        return this.A00;
    }

    public final C22P getStateWrapper() {
        return this.A09.A00;
    }

    public final boolean getStatusBarTranslucent() {
        return this.A08 || AbstractC427123c.A00;
    }

    public final boolean getTransparent() {
        return this.A03;
    }

    @Override // android.view.ViewGroup, android.view.View
    public final void onAttachedToWindow() {
        super.onAttachedToWindow();
        C12060fs.A08(this).A0C(this);
    }

    @Override // android.view.ViewGroup, android.view.View
    public final void onDetachedFromWindow() {
        super.onDetachedFromWindow();
        C12060fs.A08(this).A0D(this);
        A01(this);
    }

    @Override // X.InterfaceC25191Hl
    public final void onHostDestroy() {
        C12060fs.A08(this).A0D(this);
        A01(this);
    }

    @Override // X.InterfaceC25191Hl
    public final void onHostPause() {
    }

    @Override // X.InterfaceC25191Hl
    public final void onHostResume() {
        A02();
    }

    @Override // android.view.ViewGroup, android.view.View
    public final void onLayout(boolean z, int i, int i2, int i3, int i4) {
    }

    @Override // android.view.ViewGroup, android.view.ViewManager
    public final void removeView(View view) {
        InterfaceC16980pn interfaceC16980pn = AnonymousClass075.A00;
        if (view != null) {
            this.A09.removeView(view);
        }
    }

    @Override // android.view.ViewGroup
    public final void removeViewAt(int i) {
        InterfaceC16980pn interfaceC16980pn = AnonymousClass075.A00;
        C21c c21c = this.A09;
        c21c.removeView(c21c.getChildAt(i));
    }

    public final void setAnimationType(String str) {
        this.A04 = str;
        this.A05 = true;
    }

    public final void setDialogRootViewGroupTestId(String str) {
        this.A09.setTag(R.id.react_test_id, str);
    }

    public final void setEventDispatcher(AnonymousClass208 anonymousClass208) {
        this.A09.A01 = anonymousClass208;
    }

    public final void setHardwareAccelerated(boolean z) {
        this.A06 = z;
        this.A05 = true;
    }

    @Override // android.view.View
    public void setId(int i) {
        super.setId(i);
        this.A09.setId(i);
    }

    /* JADX WARN: Removed duplicated region for block: B:6:0x000b  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void setNavigationBarTranslucent(boolean r3) {
        /*
            r2 = this;
            r2.A07 = r3
            boolean r0 = r2.A05
            if (r0 != 0) goto Lb
            boolean r1 = X.AbstractC427123c.A00
            r0 = 0
            if (r1 != 0) goto Lc
        Lb:
            r0 = 1
        Lc:
            r2.A05 = r0
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C429223z.setNavigationBarTranslucent(boolean):void");
    }

    public final void setOnRequestCloseListener(InterfaceC430624r interfaceC430624r) {
        this.A02 = interfaceC430624r;
    }

    public final void setOnShowListener(DialogInterface.OnShowListener onShowListener) {
        this.A00 = onShowListener;
    }

    public final void setStateWrapper(C22P c22p) {
        this.A09.A00 = c22p;
    }

    /* JADX WARN: Removed duplicated region for block: B:6:0x000b  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void setStatusBarTranslucent(boolean r3) {
        /*
            r2 = this;
            r2.A08 = r3
            boolean r0 = r2.A05
            if (r0 != 0) goto Lb
            boolean r1 = X.AbstractC427123c.A00
            r0 = 0
            if (r1 != 0) goto Lc
        Lb:
            r0 = 1
        Lc:
            r2.A05 = r0
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C429223z.setStatusBarTranslucent(boolean):void");
    }

    public final void setTransparent(boolean z) {
        this.A03 = z;
    }

    @Override // android.view.ViewGroup
    public final boolean shouldDelayChildPressedState() {
        return false;
    }
}
