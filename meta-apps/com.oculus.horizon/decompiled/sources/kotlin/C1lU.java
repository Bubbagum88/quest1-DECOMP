package kotlin;

import android.os.Build;
import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.1lU, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1lU extends C1lW implements C1lf {
    public boolean A00;

    @java.lang.Deprecated
    public C1lU(int i) {
        super(new C1lV());
    }

    @Override // kotlin.C1lf
    public final String A2j(int i) {
        return i != 1003 ? "" : Build.VERSION.SDK_INT >= 24 ? "baseline" : "high";
    }

    @java.lang.Deprecated
    public C1lU() {
        this(0);
        this.A00 = false;
    }
}
