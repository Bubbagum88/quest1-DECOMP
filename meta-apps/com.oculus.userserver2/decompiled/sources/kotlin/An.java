package kotlin;

import android.os.Build;
import android.view.WindowInsets;
import androidx.annotation.NonNull;
import androidx.annotation.RequiresApi;
import java.util.Objects;

/* loaded from: classes.dex */
public final class An {

    @NonNull
    public static final An A01;
    public final C0039Aj A00;

    static {
        A01 = Build.VERSION.SDK_INT >= 30 ? C0x.A00 : C0039Aj.A01;
    }

    public final boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        if (obj instanceof An) {
            return Objects.equals(this.A00, ((An) obj).A00);
        }
        return false;
    }

    public final int hashCode() {
        C0039Aj c0039Aj = this.A00;
        if (c0039Aj == null) {
            return 0;
        }
        return c0039Aj.hashCode();
    }

    @RequiresApi(20)
    public An(@NonNull WindowInsets windowInsets) {
        int i = Build.VERSION.SDK_INT;
        this.A00 = i >= 30 ? new C0x(this, windowInsets) : i >= 29 ? new C4V(this, windowInsets) : i >= 28 ? new C7N(this, windowInsets) : new C00349s(this, windowInsets);
    }

    public An() {
        this.A00 = new C0039Aj(this);
    }
}
