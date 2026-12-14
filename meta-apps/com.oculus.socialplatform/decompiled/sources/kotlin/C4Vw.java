package kotlin;

import android.content.Context;
import android.os.Build;
import android.view.MenuItem;
import android.widget.PopupWindow;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.annotation.RestrictTo;
import java.lang.reflect.Method;

@RestrictTo({C02r.LIBRARY_GROUP_PREFIX})
/* renamed from: X.4Vw, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C4Vw extends C4Vs implements C4X5 {
    public static Method A01;
    public C4X5 A00;

    public C4Vw(@NonNull Context context, @Nullable int i, int i2) {
        super(context, null, i, i2);
    }

    public final void A01() {
        if (Build.VERSION.SDK_INT > 28) {
            this.A09.setTouchModal(false);
            return;
        }
        Method method = A01;
        if (method != null) {
            try {
                C1Gd.A1N(false, this.A09, method);
            } catch (Exception unused) {
            }
        }
    }

    static {
        try {
            if (Build.VERSION.SDK_INT <= 28) {
                A01 = PopupWindow.class.getDeclaredMethod("setTouchModal", Boolean.TYPE);
            }
        } catch (NoSuchMethodException unused) {
        }
    }

    @Override // kotlin.C4X5
    public final void A6I(@NonNull MenuItem menuItem, @NonNull C4UZ c4uz) {
        C4X5 c4x5 = this.A00;
        if (c4x5 != null) {
            c4x5.A6I(menuItem, c4uz);
        }
    }

    @Override // kotlin.C4X5
    public final void A6J(@NonNull MenuItem menuItem, @NonNull C4UZ c4uz) {
        C4X5 c4x5 = this.A00;
        if (c4x5 != null) {
            c4x5.A6J(menuItem, c4uz);
        }
    }
}
