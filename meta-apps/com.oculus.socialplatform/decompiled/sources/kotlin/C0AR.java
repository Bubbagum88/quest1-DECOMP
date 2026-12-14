package kotlin;

import android.view.View;
import android.view.WindowInsets;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.annotation.RequiresApi;

@RequiresApi(23)
/* renamed from: X.0AR, reason: invalid class name */
/* loaded from: classes.dex */
public class C0AR {
    @Nullable
    public static C0BE A00(@NonNull View view) {
        WindowInsets rootWindowInsets = view.getRootWindowInsets();
        if (rootWindowInsets == null) {
            return null;
        }
        C0BE c0be = new C0BE(rootWindowInsets);
        C0BA c0ba = c0be.A00;
        c0ba.A0A(c0be);
        c0ba.A08(view.getRootView());
        return c0be;
    }
}
