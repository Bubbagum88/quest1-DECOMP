package kotlin;

import android.os.Build;
import android.view.WindowInsets;
import androidx.annotation.NonNull;
import androidx.annotation.RequiresApi;
import java.util.Objects;

/* renamed from: X.0Ai, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C00540Ai {

    @NonNull
    public static final C00540Ai A01;
    public final C00520Ae A00;

    static {
        A01 = Build.VERSION.SDK_INT >= 30 ? C03V.A00 : C00520Ae.A01;
    }

    public final boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        if (obj instanceof C00540Ai) {
            return Objects.equals(this.A00, ((C00540Ai) obj).A00);
        }
        return false;
    }

    public final int hashCode() {
        C00520Ae c00520Ae = this.A00;
        if (c00520Ae == null) {
            return 0;
        }
        return c00520Ae.hashCode();
    }

    @RequiresApi(20)
    public C00540Ai(@NonNull WindowInsets windowInsets) {
        int i = Build.VERSION.SDK_INT;
        this.A00 = i >= 30 ? new C03V(this, windowInsets) : i >= 29 ? new C05w(this, windowInsets) : i >= 28 ? new C004309f(this, windowInsets) : new C0G3(this, windowInsets);
    }

    public C00540Ai() {
        this.A00 = new C00520Ae(this);
    }
}
