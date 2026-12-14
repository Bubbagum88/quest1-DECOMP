package kotlin;

import android.graphics.Rect;
import android.view.WindowInsets;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.annotation.RequiresApi;
import java.lang.reflect.Constructor;
import java.lang.reflect.Field;

@RequiresApi(api = 20)
/* renamed from: X.0w7, reason: invalid class name */
/* loaded from: classes.dex */
public class C0w7 extends C0B9 {
    public static Constructor<WindowInsets> A02;
    public static Field A03;
    public static boolean A04;
    public static boolean A05;
    public WindowInsets A00;
    public C004906a A01;

    @Override // kotlin.C0B9
    @NonNull
    public final C0BE A00() {
        C0BE c0be = new C0BE(this.A00);
        C0BA c0ba = c0be.A00;
        c0ba.A0B(null);
        c0ba.A09(this.A01);
        return c0be;
    }

    @Override // kotlin.C0B9
    public final void A02(@NonNull C004906a c004906a) {
        WindowInsets windowInsets = this.A00;
        if (windowInsets != null) {
            this.A00 = windowInsets.replaceSystemWindowInsets(c004906a.A01, c004906a.A03, c004906a.A02, c004906a.A00);
        }
    }

    public C0w7(@NonNull C0BE c0be) {
        super(c0be);
        this.A00 = c0be.A02();
    }

    @Override // kotlin.C0B9
    public final void A01(@Nullable C004906a c004906a) {
        this.A01 = c004906a;
    }

    public C0w7() {
        WindowInsets windowInsets;
        WindowInsets windowInsets2;
        if (!A05) {
            try {
                A03 = WindowInsets.class.getDeclaredField("CONSUMED");
            } catch (ReflectiveOperationException unused) {
            }
            A05 = true;
        }
        Field field = A03;
        if (field != null) {
            try {
                windowInsets = (WindowInsets) field.get(null);
            } catch (ReflectiveOperationException unused2) {
            }
            if (windowInsets != null) {
                windowInsets2 = new WindowInsets(windowInsets);
                this.A00 = windowInsets2;
            }
        }
        if (!A04) {
            try {
                A02 = WindowInsets.class.getConstructor(Rect.class);
            } catch (ReflectiveOperationException unused3) {
            }
            A04 = true;
        }
        Constructor<WindowInsets> constructor = A02;
        if (constructor != null) {
            try {
                windowInsets2 = (WindowInsets) AnonymousClass001.A0Q(new Rect(), constructor);
            } catch (ReflectiveOperationException unused4) {
            }
            this.A00 = windowInsets2;
        }
        windowInsets2 = null;
        this.A00 = windowInsets2;
    }
}
