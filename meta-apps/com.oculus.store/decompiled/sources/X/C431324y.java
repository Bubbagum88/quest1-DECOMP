package X;

import android.graphics.Rect;
import android.os.Build;
import android.view.View;
import android.view.WindowInsets;
import java.util.List;

/* renamed from: X.24y, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C431324y {
    public static final C431324y A01;
    public final C430924u A00;

    static {
        int i = Build.VERSION.SDK_INT;
        A01 = i >= 34 ? AnonymousClass256.A00 : i >= 30 ? AnonymousClass257.A00 : C430924u.A01;
    }

    public C431324y(final WindowInsets windowInsets) {
        AbstractC430324o c430224n;
        int i = Build.VERSION.SDK_INT;
        if (i >= 35) {
            c430224n = new AnonymousClass256(this, windowInsets) { // from class: X.25B
                @Override // X.C430924u
                public final List<Rect> A0E(int i2) {
                    return this.A0A.getBoundingRects(C25C.A00(i2));
                }

                @Override // X.C430924u
                public final List<Rect> A0F(int i2) {
                    return this.A0A.getBoundingRectsIgnoringVisibility(C25C.A00(i2));
                }

                @Override // X.C430924u
                public final void A0G() {
                }
            };
        } else if (i >= 34) {
            c430224n = new AnonymousClass256(this, windowInsets);
        } else if (i >= 31) {
            c430224n = new AnonymousClass257(this, windowInsets) { // from class: X.25G
            };
        } else if (i >= 30) {
            c430224n = new AnonymousClass257(this, windowInsets);
        } else if (i >= 29) {
            c430224n = new AnonymousClass254(this, windowInsets);
        } else {
            c430224n = new C430224n(this, windowInsets);
            c430224n.A00 = null;
        }
        this.A00 = c430224n;
    }

    public static C431324y A00(View view, WindowInsets windowInsets) {
        windowInsets.getClass();
        C431324y c431324y = new C431324y(windowInsets);
        if (view != null && view.isAttachedToWindow()) {
            C431324y c431324yA00 = AnonymousClass250.A00(view);
            C430924u c430924u = c431324y.A00;
            c430924u.A0K(c431324yA00);
            View rootView = view.getRootView();
            c430924u.A0P(rootView);
            c430924u.A0J(rootView);
            c430924u.A0G();
            int windowSystemUiVisibility = view.getWindowSystemUiVisibility();
            if (c430924u instanceof C24l) {
                ((C24l) c430924u).A02 = windowSystemUiVisibility;
            }
        }
        return c431324y;
    }

    public final WindowInsets A01() {
        C430924u c430924u = this.A00;
        if (c430924u instanceof C24l) {
            return ((C24l) c430924u).A0A;
        }
        return null;
    }

    public final boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        if (obj instanceof C431324y) {
            return AbstractC006402v.A00(this.A00, ((C431324y) obj).A00);
        }
        return false;
    }

    public final int hashCode() {
        return AnonymousClass002.A0A(this.A00);
    }

    public C431324y() {
        this.A00 = new C430924u(this);
    }
}
