package kotlin;

import android.os.Build;
import android.view.View;
import android.view.WindowInsets;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.annotation.RequiresApi;
import java.util.Objects;

/* renamed from: X.0Aq, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C01080Aq {

    @NonNull
    public static final C01080Aq A01;
    public final C0Am A00;

    static {
        A01 = Build.VERSION.SDK_INT >= 30 ? AnonymousClass010.A00 : C0Am.A01;
    }

    @NonNull
    @RequiresApi(20)
    public static C01080Aq A00(@NonNull View view, @Nullable WindowInsets windowInsets) {
        C01080Aq c01080AqA00;
        if (windowInsets == null) {
            throw null;
        }
        C01080Aq c01080Aq = new C01080Aq(windowInsets);
        if (view != null && view.isAttachedToWindow()) {
            WindowInsets rootWindowInsets = view.getRootWindowInsets();
            if (rootWindowInsets == null) {
                c01080AqA00 = null;
            } else {
                c01080AqA00 = A00(null, rootWindowInsets);
                C0Am c0Am = c01080AqA00.A00;
                c0Am.A08(c01080AqA00);
                c0Am.A06(view.getRootView());
            }
            C0Am c0Am2 = c01080Aq.A00;
            c0Am2.A08(c01080AqA00);
            c0Am2.A06(view.getRootView());
        }
        return c01080Aq;
    }

    public final boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        if (obj instanceof C01080Aq) {
            return Objects.equals(this.A00, ((C01080Aq) obj).A00);
        }
        return false;
    }

    public final int hashCode() {
        C0Am c0Am = this.A00;
        if (c0Am == null) {
            return 0;
        }
        return c0Am.hashCode();
    }

    @RequiresApi(20)
    public C01080Aq(@NonNull WindowInsets windowInsets) {
        int i = Build.VERSION.SDK_INT;
        this.A00 = i >= 30 ? new AnonymousClass010(this, windowInsets) : i >= 29 ? new C003003l(this, windowInsets) : i >= 28 ? new C06K(this, windowInsets) : new C09e(this, windowInsets);
    }

    public C01080Aq() {
        this.A00 = new C0Am(this);
    }
}
