package com.facebook.react.modules.toast;

import X.AbstractC05910Op;
import X.AnonymousClass075;
import X.C10D;
import X.C12060fs;
import android.widget.Toast;
import com.facebook.react.module.annotations.ReactModule;

@ReactModule(name = "ToastAndroid")
/* loaded from: classes.dex */
public final class ToastModule extends C10D {
    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public ToastModule(AbstractC05910Op abstractC05910Op) {
        super(abstractC05910Op);
        C12060fs.A0P(abstractC05910Op, 0);
    }

    @Override // X.C10D
    public final void show(final String str, double d) {
        final int i = (int) d;
        AnonymousClass075.A00(new Runnable() { // from class: X.10A
            public static final String __redex_internal_original_name = "ToastModule$show$1";

            @Override // java.lang.Runnable
            public final void run() {
                Toast.makeText(AbstractC16150o7.A01(this.A01), str, i).show();
            }
        });
    }

    @Override // X.C10D
    public final void showWithGravity(final String str, double d, double d2) {
        final int i = (int) d;
        final int i2 = (int) d2;
        AnonymousClass075.A00(new Runnable() { // from class: X.10B
            public static final String __redex_internal_original_name = "ToastModule$showWithGravity$1";

            @Override // java.lang.Runnable
            public final void run() {
                Toast toastMakeText = Toast.makeText(AbstractC16150o7.A01(this.A02), str, i);
                toastMakeText.setGravity(i2, 0, 0);
                toastMakeText.show();
            }
        });
    }

    @Override // X.C10D
    public final void showWithGravityAndOffset(final String str, double d, double d2, double d3, double d4) {
        final int i = (int) d;
        final int i2 = (int) d2;
        final int i3 = (int) d3;
        final int i4 = (int) d4;
        AnonymousClass075.A00(new Runnable() { // from class: X.10E
            public static final String __redex_internal_original_name = "ToastModule$showWithGravityAndOffset$1";

            @Override // java.lang.Runnable
            public final void run() {
                Toast toastMakeText = Toast.makeText(AbstractC16150o7.A01(this.A04), str, i);
                toastMakeText.setGravity(i2, i3, i4);
                toastMakeText.show();
            }
        });
    }
}
