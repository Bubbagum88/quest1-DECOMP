package kotlin;

import android.graphics.Rect;
import android.view.WindowInsets;
import androidx.annotation.NonNull;
import androidx.annotation.RequiresApi;
import java.lang.reflect.Constructor;
import java.lang.reflect.Field;

@RequiresApi(api = 20)
/* loaded from: classes.dex */
public class LS extends C0038Ai {
    public static Constructor<WindowInsets> A01;
    public static Field A02;
    public static boolean A03;
    public static boolean A04;
    public WindowInsets A00;

    @Override // kotlin.C0038Ai
    @NonNull
    public final An A00() {
        WindowInsets windowInsets = this.A00;
        if (windowInsets == null) {
            throw null;
        }
        An an = new An(windowInsets);
        C0039Aj c0039Aj = an.A00;
        c0039Aj.A09(null);
        c0039Aj.A07(null);
        return an;
    }

    public LS() {
        WindowInsets windowInsets;
        WindowInsets windowInsets2;
        if (!A04) {
            try {
                A02 = WindowInsets.class.getDeclaredField("CONSUMED");
            } catch (ReflectiveOperationException unused) {
            }
            A04 = true;
        }
        Field field = A02;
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
        if (!A03) {
            try {
                A01 = WindowInsets.class.getConstructor(Rect.class);
            } catch (ReflectiveOperationException unused3) {
            }
            A03 = true;
        }
        Constructor<WindowInsets> constructor = A01;
        if (constructor != null) {
            try {
                windowInsets2 = constructor.newInstance(new Rect());
            } catch (ReflectiveOperationException unused4) {
            }
            this.A00 = windowInsets2;
        }
        windowInsets2 = null;
        this.A00 = windowInsets2;
    }
}
