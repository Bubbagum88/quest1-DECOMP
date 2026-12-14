package kotlin;

import android.view.Menu;
import android.view.MenuItem;
import android.view.View;
import android.widget.PopupWindow;
import com.oculus.qplclient.Utils;

/* renamed from: X.4VG, reason: invalid class name */
/* loaded from: classes2.dex */
public class C4VG implements C4X3 {
    public C4X3 A00;
    public final /* synthetic */ C4V9 A01;

    public C4VG(C4V9 c4v9, C4X3 c4x3) {
        this.A01 = c4v9;
        this.A00 = c4x3;
    }

    @Override // kotlin.C4X3
    public final boolean A5l(MenuItem menuItem, C4W8 c4w8) {
        return this.A00.A5l(menuItem, c4w8);
    }

    @Override // kotlin.C4X3
    public final boolean A65(Menu menu, C4W8 c4w8) {
        return this.A00.A65(menu, c4w8);
    }

    @Override // kotlin.C4X3
    public final void A6A(C4W8 c4w8) {
        this.A00.A6A(c4w8);
        C4V9 c4v9 = this.A01;
        if (c4v9.A09 != null) {
            c4v9.A08.getDecorView().removeCallbacks(c4v9.A0N);
        }
        if (c4v9.A0J != null) {
            C00950Ao c00950Ao = c4v9.A0L;
            if (c00950Ao != null) {
                c00950Ao.A00();
            }
            C00950Ao A02 = C00890Ai.A02(c4v9.A0J);
            A02.A01(Utils.MEMORY_PRESSURE_0);
            c4v9.A0L = A02;
            A02.A04(new C0w8() { // from class: X.4VM
                @Override // kotlin.C0w8, kotlin.InterfaceC00960Ap
                public final void A5q(View view) {
                    C4V9 c4v92 = C4VG.this.A01;
                    c4v92.A0J.setVisibility(8);
                    PopupWindow popupWindow = c4v92.A09;
                    if (popupWindow != null) {
                        popupWindow.dismiss();
                    } else if (c4v92.A0J.getParent() instanceof View) {
                        ((View) c4v92.A0J.getParent()).requestApplyInsets();
                    }
                    c4v92.A0J.A01();
                    c4v92.A0L.A04(null);
                    c4v92.A0L = null;
                    c4v92.A07.requestApplyInsets();
                }
            });
        }
        c4v9.A0I = null;
        c4v9.A07.requestApplyInsets();
    }

    @Override // kotlin.C4X3
    public final boolean A6a(Menu menu, C4W8 c4w8) {
        this.A01.A07.requestApplyInsets();
        return this.A00.A6a(menu, c4w8);
    }
}
