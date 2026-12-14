package kotlin;

import android.view.View;
import androidx.drawerlayout.widget.DrawerLayout;

/* renamed from: X.0vl, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public class C06430vl extends C0CY {
    public C0CZ A00;
    public final int A01;
    public final Runnable A02 = new Runnable() { // from class: X.0Cj
        public static final String __redex_internal_original_name = "DrawerLayout$ViewDragCallback$1";

        @Override // java.lang.Runnable
        public final void run() {
            boolean z;
            DrawerLayout drawerLayout;
            View findDrawerWithGravity;
            int width;
            C06430vl c06430vl = C06430vl.this;
            int i = c06430vl.A00.A04;
            int i2 = c06430vl.A01;
            if (i2 == 3) {
                z = true;
                drawerLayout = c06430vl.A03;
                findDrawerWithGravity = drawerLayout.findDrawerWithGravity(3);
                if (findDrawerWithGravity == null) {
                    return;
                } else {
                    width = (-findDrawerWithGravity.getWidth()) + i;
                }
            } else {
                z = false;
                drawerLayout = c06430vl.A03;
                findDrawerWithGravity = drawerLayout.findDrawerWithGravity(5);
                width = drawerLayout.getWidth() - i;
                if (findDrawerWithGravity == null) {
                    return;
                }
            }
            int left = findDrawerWithGravity.getLeft();
            if (z) {
                if (left >= width) {
                    return;
                }
            } else if (left <= width) {
                return;
            }
            if (drawerLayout.getDrawerLockMode(findDrawerWithGravity) == 0) {
                C0Ch A0B = AnonymousClass001.A0B(findDrawerWithGravity);
                c06430vl.A00.A0I(findDrawerWithGravity, width, findDrawerWithGravity.getTop());
                A0B.A03 = true;
                drawerLayout.invalidate();
                View findDrawerWithGravity2 = drawerLayout.findDrawerWithGravity(i2 == 3 ? 5 : 3);
                if (findDrawerWithGravity2 != null) {
                    drawerLayout.closeDrawer(findDrawerWithGravity2, true);
                }
                drawerLayout.cancelChildViewTouch();
            }
        }
    };
    public final /* synthetic */ DrawerLayout A03;

    public C06430vl(DrawerLayout drawerLayout, int i) {
        this.A03 = drawerLayout;
        this.A01 = i;
    }
}
