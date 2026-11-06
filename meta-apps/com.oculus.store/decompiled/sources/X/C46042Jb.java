package X;

import android.util.DisplayMetrics;
import android.util.TypedValue;

/* renamed from: X.2Jb, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final /* synthetic */ class C46042Jb extends C2CF implements C2O2<Integer, DisplayMetrics, Integer> {
    public static final C46042Jb A00 = new C46042Jb();

    public C46042Jb() {
        super(TypedValue.class, "complexToDimensionPixelSize", "complexToDimensionPixelSize(ILandroid/util/DisplayMetrics;)I", 2, 0);
    }

    @Override // X.C2O2
    public final /* bridge */ /* synthetic */ Integer ABF(Integer num, DisplayMetrics displayMetrics) {
        return Integer.valueOf(TypedValue.complexToDimensionPixelSize(num.intValue(), displayMetrics));
    }
}
