package X;

import android.os.Build;
import android.view.View;
import android.view.WindowInsets;
import android.view.WindowInsetsController;
import java.util.concurrent.atomic.AtomicBoolean;

/* renamed from: X.2JI, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2JI extends C2JH {
    public View A00;

    public C2JI(View view) {
        super(view);
        this.A00 = view;
    }

    @Override // X.C2JH, X.AbstractC47682Qr
    public final void A01() {
        WindowInsetsController windowInsetsController;
        View view = this.A00;
        if (view == null || (windowInsetsController = view.getWindowInsetsController()) == null) {
            super.A01();
            return;
        }
        final AtomicBoolean atomicBooleanA11 = AnonymousClass000.A11(false);
        WindowInsetsController.OnControllableInsetsChangedListener onControllableInsetsChangedListener = new WindowInsetsController.OnControllableInsetsChangedListener() { // from class: X.2NR
            @Override // android.view.WindowInsetsController.OnControllableInsetsChangedListener
            public final void onControllableInsetsChanged(WindowInsetsController windowInsetsController2, int i) {
                atomicBooleanA11.set(AnonymousClass002.A1I(i & 8));
            }
        };
        windowInsetsController.addOnControllableInsetsChangedListener(onControllableInsetsChangedListener);
        if (!atomicBooleanA11.get()) {
            AnonymousClass003.A0K(view).hideSoftInputFromWindow(view.getWindowToken(), 0);
        }
        windowInsetsController.removeOnControllableInsetsChangedListener(onControllableInsetsChangedListener);
        windowInsetsController.hide(WindowInsets.Type.ime());
    }

    @Override // X.C2JH, X.AbstractC47682Qr
    public final void A02() {
        View view = this.A00;
        if (view != null) {
            if (Build.VERSION.SDK_INT < 33) {
                AnonymousClass003.A0K(view).isActive();
            }
            WindowInsetsController windowInsetsController = view.getWindowInsetsController();
            if (windowInsetsController != null) {
                windowInsetsController.show(WindowInsets.Type.ime());
            }
        }
        super.A02();
    }
}
