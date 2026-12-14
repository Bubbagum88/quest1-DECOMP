package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.1l3, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C1l3 implements Runnable {
    public static final String __redex_internal_original_name = "NamedRunnable";

    @Nullable
    public final String mName;

    public String toString() {
        String str = this.mName;
        return str == null ? super.toString() : str;
    }

    public C1l3(@Nullable String str) {
        this.mName = str;
    }
}
