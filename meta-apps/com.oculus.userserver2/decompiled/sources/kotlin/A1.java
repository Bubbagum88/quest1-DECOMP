package kotlin;

import android.text.TextUtils;
import java.util.Locale;

/* loaded from: classes.dex */
public class A1 extends LU {
    public static final A1 A00 = new A1();

    public A1() {
        super(null);
    }

    @Override // kotlin.LU
    public final boolean A00() {
        return TextUtils.getLayoutDirectionFromLocale(Locale.getDefault()) == 1;
    }
}
