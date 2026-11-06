package X;

import android.view.View;
import android.view.Window;
import android.view.WindowInsetsController;

/* renamed from: X.2L4, reason: invalid class name */
/* loaded from: classes.dex */
public class C2L4 extends C24V {
    public Window A00;
    public final WindowInsetsController A01;
    public final C1P3 A02;
    public final C2LX A03;
    public final C2L6 A04;

    public C2L4(Window window, C2LX c2lx, C2L6 c2l6) {
        WindowInsetsController insetsController = window.getInsetsController();
        this.A02 = new C1P3(0);
        this.A01 = insetsController;
        this.A04 = c2l6;
        this.A03 = c2lx;
        this.A00 = window;
    }

    private final void A00(int i) {
        View decorView = this.A00.getDecorView();
        decorView.setSystemUiVisibility((i ^ (-1)) & decorView.getSystemUiVisibility());
    }

    private void A01(int i, int i2, boolean z) {
        Window window = this.A00;
        if (window != null) {
            if (!z) {
                A00(i);
                return;
            } else {
                View decorView = window.getDecorView();
                decorView.setSystemUiVisibility(i | decorView.getSystemUiVisibility());
                return;
            }
        }
        WindowInsetsController windowInsetsController = this.A01;
        if (z) {
            windowInsetsController.setSystemBarsAppearance(i2, i2);
        } else {
            windowInsetsController.setSystemBarsAppearance(0, i2);
        }
    }

    @Override // X.C24V
    public final void A02(int i) {
        if ((i & 8) != 0) {
            this.A03.A00.A01();
        }
        this.A01.hide(i & (-9));
    }

    @Override // X.C24V
    public void A03(int i) {
        View decorView;
        int systemUiVisibility;
        Window window = this.A00;
        if (window == null) {
            this.A01.setSystemBarsBehavior(i);
            return;
        }
        window.getDecorView().setTag(356039078, Integer.valueOf(i));
        if (i == 0) {
            A00(6144);
            return;
        }
        if (i == 1) {
            A00(4096);
            decorView = window.getDecorView();
            systemUiVisibility = 2048 | decorView.getSystemUiVisibility();
        } else {
            if (i != 2) {
                return;
            }
            A00(2048);
            decorView = window.getDecorView();
            systemUiVisibility = 4096 | decorView.getSystemUiVisibility();
        }
        decorView.setSystemUiVisibility(systemUiVisibility);
    }

    @Override // X.C24V
    public final void A04(int i) {
        if ((i & 8) != 0) {
            this.A03.A00.A02();
        }
        this.A01.show(i & (-9));
    }

    @Override // X.C24V
    public void A05(boolean z) {
        A01(16, 16, z);
    }

    @Override // X.C24V
    public void A06(boolean z) {
        A01(8192, 8, z);
    }

    @Override // X.C24V
    public boolean A07() {
        int systemBarsAppearance = 8192;
        int systemUiVisibility = 8;
        Window window = this.A00;
        if (window != null) {
            systemUiVisibility = window.getDecorView().getSystemUiVisibility();
        } else {
            WindowInsetsController windowInsetsController = this.A01;
            windowInsetsController.setSystemBarsAppearance(0, 0);
            systemBarsAppearance = windowInsetsController.getSystemBarsAppearance();
        }
        return AnonymousClass002.A1I(systemBarsAppearance & systemUiVisibility);
    }
}
