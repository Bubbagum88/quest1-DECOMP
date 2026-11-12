package X;

import android.view.View;
import android.view.WindowInsets;

/* renamed from: X.256, reason: invalid class name */
/* loaded from: classes.dex */
public class AnonymousClass256 extends C25G {
    public static final C431324y A00;

    static {
        WindowInsets windowInsets = WindowInsets.CONSUMED;
        C431324y c431324y = C431324y.A01;
        windowInsets.getClass();
        A00 = new C431324y(windowInsets);
    }

    public AnonymousClass256(C431324y c431324y, WindowInsets windowInsets) {
        super(c431324y, windowInsets);
    }

    @Override // X.C24l, X.C430924u
    public final void A0J(View view) {
    }

    @Override // X.AnonymousClass257, X.C430924u
    public final AnonymousClass255 A0O(int i) {
        return AnonymousClass255.A01(this.A0A.getInsets(C25C.A00(i)));
    }

    @Override // X.AnonymousClass257, X.C430924u
    public final boolean A0Q(int i) {
        return this.A0A.isVisible(C25C.A00(i));
    }

    @Override // X.AnonymousClass257, X.C24l
    public final AnonymousClass255 A0R(int i) {
        return AnonymousClass255.A01(this.A0A.getInsetsIgnoringVisibility(C25C.A00(i)));
    }
}
