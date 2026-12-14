package com.facebook.react.modules.toast;

import X.AbstractC11680tH;
import X.C06760gI;
import X.C0QP;
import android.widget.Toast;
import com.facebook.react.module.annotations.ReactModule;
import com.facebook.react.modules.toast.ToastModule;

@ReactModule(name = "ToastAndroid")
/* loaded from: classes.dex */
public final class ToastModule extends AbstractC11680tH {
    @Override // com.facebook.react.bridge.NativeModule
    public final String getName() {
        return "ToastAndroid";
    }

    @Override // X.AbstractC11680tH
    public final void show(final String str, double d) {
        final int i = (int) d;
        C06760gI.A00(new Runnable() { // from class: X.0Zi
            public static final String __redex_internal_original_name = "ToastModule$1";

            @Override // java.lang.Runnable
            public final void run() {
                Toast.makeText(AbstractC01330Di.A06(ToastModule.this), str, i).show();
            }
        });
    }

    @Override // X.AbstractC11680tH
    public final void showWithGravity(final String str, double d, double d2) {
        final int i = (int) d;
        final int i2 = (int) d2;
        C06760gI.A00(new Runnable() { // from class: X.0ZZ
            public static final String __redex_internal_original_name = "ToastModule$2";

            @Override // java.lang.Runnable
            public final void run() {
                Toast makeText = Toast.makeText(AbstractC01330Di.A06(ToastModule.this), str, i);
                makeText.setGravity(i2, 0, 0);
                makeText.show();
            }
        });
    }

    @Override // X.AbstractC11680tH
    public final void showWithGravityAndOffset(final String str, double d, double d2, double d3, double d4) {
        final int i = (int) d;
        final int i2 = (int) d2;
        final int i3 = (int) d3;
        final int i4 = (int) d4;
        C06760gI.A00(new Runnable() { // from class: X.0ZX
            public static final String __redex_internal_original_name = "ToastModule$3";

            @Override // java.lang.Runnable
            public final void run() {
                Toast makeText = Toast.makeText(AbstractC01330Di.A06(ToastModule.this), str, i);
                makeText.setGravity(i2, i3, i4);
                makeText.show();
            }
        });
    }

    public ToastModule(C0QP c0qp) {
        super(c0qp);
    }
}
