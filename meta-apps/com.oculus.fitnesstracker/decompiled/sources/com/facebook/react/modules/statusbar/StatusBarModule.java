package com.facebook.react.modules.statusbar;

import X.AbstractC11540t3;
import X.C06760gI;
import X.C0GF;
import X.C0PP;
import X.C0QP;
import X.C0f8;
import android.app.Activity;
import android.os.Build;
import android.view.View;
import android.view.Window;
import android.view.WindowInsets;
import android.view.WindowInsetsController;
import com.facebook.react.module.annotations.ReactModule;

@ReactModule(name = "StatusBarManager")
/* loaded from: classes.dex */
public final class StatusBarModule extends AbstractC11540t3 {
    @Override // com.facebook.react.bridge.NativeModule
    public final String getName() {
        return "StatusBarManager";
    }

    @Override // X.AbstractC11540t3
    public final void setColor(double d, boolean z) {
        int i = (int) d;
        C0QP c0qp = this.mReactApplicationContext;
        Activity A01 = c0qp.A01();
        if (A01 == null) {
            C0GF.A06("ReactNative", "StatusBarModule: Ignored status bar change, current activity is null.");
        } else {
            C06760gI.A00(new C0PP(A01, c0qp, this, i, z));
        }
    }

    @Override // X.AbstractC11540t3
    public final void setHidden(final boolean z) {
        final Activity A01 = A01();
        if (A01 == null) {
            C0GF.A06("ReactNative", "StatusBarModule: Ignored status bar change, current activity is null.");
        } else {
            C06760gI.A00(new Runnable() { // from class: X.0aD
                public static final String __redex_internal_original_name = "StatusBarModule$3";

                @Override // java.lang.Runnable
                public final void run() {
                    boolean z2 = z;
                    Activity activity = A01;
                    Window window = activity.getWindow();
                    if (z2) {
                        window.addFlags(1024);
                        activity.getWindow().clearFlags(AbstractC06960gs.FLAG_MOVED);
                    } else {
                        window.addFlags(AbstractC06960gs.FLAG_MOVED);
                        activity.getWindow().clearFlags(1024);
                    }
                }
            });
        }
    }

    @Override // X.AbstractC11540t3
    public final void setStyle(final String str) {
        final Activity A01 = A01();
        if (A01 == null) {
            C0GF.A06("ReactNative", "StatusBarModule: Ignored status bar change, current activity is null.");
        } else {
            C06760gI.A00(new Runnable() { // from class: X.0a2
                public static final String __redex_internal_original_name = "StatusBarModule$4";

                @Override // java.lang.Runnable
                public final void run() {
                    int i = Build.VERSION.SDK_INT;
                    Window window = A01.getWindow();
                    if (i > 30) {
                        WindowInsetsController insetsController = window.getInsetsController();
                        if ("dark-content".equals(str)) {
                            insetsController.setSystemBarsAppearance(8, 8);
                            return;
                        } else {
                            insetsController.setSystemBarsAppearance(0, 8);
                            return;
                        }
                    }
                    View decorView = window.getDecorView();
                    int systemUiVisibility = decorView.getSystemUiVisibility();
                    int i2 = systemUiVisibility & (-8193);
                    if ("dark-content".equals(str)) {
                        i2 = systemUiVisibility | 8192;
                    }
                    decorView.setSystemUiVisibility(i2);
                }
            });
        }
    }

    @Override // X.AbstractC11540t3
    public final void setTranslucent(final boolean z) {
        final C0QP c0qp = this.mReactApplicationContext;
        final Activity A01 = c0qp.A01();
        if (A01 == null) {
            C0GF.A06("ReactNative", "StatusBarModule: Ignored status bar change, current activity is null.");
        } else {
            C06760gI.A00(new C0f8(c0qp) { // from class: X.0PO
                public static final String __redex_internal_original_name = "StatusBarModule$2";

                @Override // X.C0f8
                public final void A00() {
                    View decorView = A01.getWindow().getDecorView();
                    decorView.setOnApplyWindowInsetsListener(z ? new View.OnApplyWindowInsetsListener() { // from class: X.0aM
                        @Override // android.view.View.OnApplyWindowInsetsListener
                        public final WindowInsets onApplyWindowInsets(View view, WindowInsets windowInsets) {
                            WindowInsets onApplyWindowInsets = view.onApplyWindowInsets(windowInsets);
                            return onApplyWindowInsets.replaceSystemWindowInsets(onApplyWindowInsets.getSystemWindowInsetLeft(), 0, onApplyWindowInsets.getSystemWindowInsetRight(), onApplyWindowInsets.getSystemWindowInsetBottom());
                        }
                    } : null);
                    decorView.requestApplyInsets();
                }
            });
        }
    }

    public StatusBarModule(C0QP c0qp) {
        super(c0qp);
    }
}
