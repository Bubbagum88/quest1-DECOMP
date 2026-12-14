package X;

import android.view.View;
import androidx.drawerlayout.widget.DrawerLayout;
import com.facebook.react.uimanager.BaseViewManager;

/* renamed from: X.0Se, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C03450Se {
    public C0AN A00;
    public final int A01;
    public final Runnable A02;
    public final /* synthetic */ DrawerLayout A03;

    public C03450Se(DrawerLayout drawerLayout, int i) {
        this.A03 = drawerLayout;
        this.A02 = new Runnable() { // from class: X.0AT
            public static final String __redex_internal_original_name = "DrawerLayout$ViewDragCallback$1";

            @Override // java.lang.Runnable
            public final void run() {
                boolean z;
                DrawerLayout drawerLayout2;
                View findDrawerWithGravity;
                int width;
                C03450Se c03450Se = C03450Se.this;
                int i2 = c03450Se.A00.A04;
                int i3 = c03450Se.A01;
                if (i3 == 3) {
                    z = true;
                    drawerLayout2 = c03450Se.A03;
                    findDrawerWithGravity = drawerLayout2.findDrawerWithGravity(3);
                    if (findDrawerWithGravity == null) {
                        return;
                    } else {
                        width = (-findDrawerWithGravity.getWidth()) + i2;
                    }
                } else {
                    z = false;
                    drawerLayout2 = c03450Se.A03;
                    findDrawerWithGravity = drawerLayout2.findDrawerWithGravity(5);
                    width = drawerLayout2.getWidth() - i2;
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
                if (drawerLayout2.getDrawerLockMode(findDrawerWithGravity) == 0) {
                    C0AS A07 = AnonymousClass001.A07(findDrawerWithGravity);
                    c03450Se.A00.A0I(findDrawerWithGravity, width, findDrawerWithGravity.getTop());
                    A07.A03 = true;
                    drawerLayout2.invalidate();
                    View findDrawerWithGravity2 = drawerLayout2.findDrawerWithGravity(i3 == 3 ? 5 : 3);
                    if (findDrawerWithGravity2 != null) {
                        drawerLayout2.closeDrawer(findDrawerWithGravity2, true);
                    }
                    drawerLayout2.cancelChildViewTouch();
                }
            }
        };
        this.A01 = i;
    }

    public final void A00(View view, int i) {
        int width = view.getWidth();
        DrawerLayout drawerLayout = this.A03;
        float width2 = (drawerLayout.checkDrawerViewAbsoluteGravity(view, 3) ? i + width : drawerLayout.getWidth() - i) / width;
        drawerLayout.setDrawerViewOffset(view, width2);
        view.setVisibility(width2 == BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER ? 4 : 0);
        drawerLayout.invalidate();
    }

    public C03450Se() {
    }
}
