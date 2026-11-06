package X;

import android.util.DisplayMetrics;
import android.util.TypedValue;

/* renamed from: X.2J5, reason: invalid class name */
/* loaded from: classes.dex */
public final /* synthetic */ class C2J5 extends C2CF implements C2O2<Integer, DisplayMetrics, Float> {
    public static final C2J5 A00 = new C2J5();

    public C2J5() {
        super(TypedValue.class, "complexToDimension", "complexToDimension(ILandroid/util/DisplayMetrics;)F", 2, 0);
    }

    @Override // X.C2O2
    public final /* bridge */ /* synthetic */ Float ABF(Integer num, DisplayMetrics displayMetrics) {
        return Float.valueOf(TypedValue.complexToDimension(AnonymousClass001.A0B(num), displayMetrics));
    }
}
