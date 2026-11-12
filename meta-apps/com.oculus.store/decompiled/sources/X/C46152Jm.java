package X;

import android.util.DisplayMetrics;
import android.util.TypedValue;

/* renamed from: X.2Jm, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final /* synthetic */ class C46152Jm extends C2CF implements C2O2<Integer, DisplayMetrics, Integer> {
    public static final C46152Jm A00 = new C46152Jm();

    public C46152Jm() {
        super(TypedValue.class, "complexToDimensionPixelOffset", "complexToDimensionPixelOffset(ILandroid/util/DisplayMetrics;)I", 2, 0);
    }

    @Override // X.C2O2
    public final /* bridge */ /* synthetic */ Integer ABF(Integer num, DisplayMetrics displayMetrics) {
        return Integer.valueOf(TypedValue.complexToDimensionPixelOffset(AnonymousClass001.A0B(num), displayMetrics));
    }
}
