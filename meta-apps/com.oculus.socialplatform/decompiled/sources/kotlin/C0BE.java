package kotlin;

import android.os.Build;
import android.view.View;
import android.view.WindowInsets;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.annotation.RequiresApi;

/* renamed from: X.0BE, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0BE {

    @NonNull
    public static final C0BE A01;
    public final C0BA A00;

    static {
        A01 = Build.VERSION.SDK_INT >= 30 ? C00Q.A00 : C0BA.A01;
    }

    public static C004906a A00(@NonNull C004906a c004906a, int i, int i2, int i3, int i4) {
        int max = Math.max(0, c004906a.A01 - i);
        int max2 = Math.max(0, c004906a.A03 - i2);
        int max3 = Math.max(0, c004906a.A02 - i3);
        int max4 = Math.max(0, c004906a.A00 - i4);
        return (max == i && max2 == i2 && max3 == i3 && max4 == i4) ? c004906a : C004906a.A00(max, max2, max3, max4);
    }

    @NonNull
    @RequiresApi(20)
    public static C0BE A01(@NonNull View view, @Nullable WindowInsets windowInsets) {
        C0BE c0be = new C0BE(windowInsets);
        if (view != null && view.isAttachedToWindow()) {
            C0BE A00 = C0AR.A00(view);
            C0BA c0ba = c0be.A00;
            c0ba.A0A(A00);
            c0ba.A08(view.getRootView());
        }
        return c0be;
    }

    @Nullable
    @RequiresApi(20)
    public final WindowInsets A02() {
        C0BA c0ba = this.A00;
        if (c0ba instanceof C0w5) {
            return ((C0w5) c0ba).A04;
        }
        return null;
    }

    public final boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        if (obj instanceof C0BE) {
            return C06Y.A00(this.A00, ((C0BE) obj).A00);
        }
        return false;
    }

    public final int hashCode() {
        C0BA c0ba = this.A00;
        if (c0ba == null) {
            return 0;
        }
        return c0ba.hashCode();
    }

    @RequiresApi(20)
    public C0BE(@NonNull WindowInsets windowInsets) {
        int i = Build.VERSION.SDK_INT;
        this.A00 = i >= 30 ? new C00Q(this, windowInsets) : i >= 29 ? new C04K(this, windowInsets) : new C006708s(this, windowInsets);
    }

    public C0BE() {
        this.A00 = new C0BA(this);
    }
}
