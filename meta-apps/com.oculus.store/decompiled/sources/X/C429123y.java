package X;

import android.R;
import android.app.Presentation;
import android.content.Context;
import android.graphics.drawable.ColorDrawable;
import android.hardware.display.DisplayManager;
import android.hardware.display.VirtualDisplay;
import android.os.Handler;
import android.util.Log;
import android.view.Surface;
import android.view.Window;
import java.lang.ref.WeakReference;

/* renamed from: X.23y, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C429123y {
    public static final Handler A0C = AnonymousClass002.A0X();
    public int A00;
    public int A01;
    public Presentation A02;
    public VirtualDisplay A03;
    public Surface A04;
    public WeakReference<C24C> A05;
    public C1Hd<? extends Object> A06;
    public boolean A07;
    public C429524c A08;
    public final Context A09;
    public final String A0A;
    public final String A0B;

    public C429123y(Context context, String str, int i, int i2) {
        C12060fs.A0P(str, 1);
        this.A09 = context;
        this.A0B = str;
        this.A01 = i;
        this.A00 = i2;
        this.A08 = new C429524c();
        Object systemService = context.getSystemService("display");
        C12060fs.A0Y(systemService, "null cannot be cast to non-null type android.hardware.display.DisplayManager");
        int i3 = AnonymousClass002.A0Y(context).densityDpi;
        String strA0V = AbstractC10410d4.A0V("com.oculus.android_panel_app.AndroidPanelLayer-", context.getPackageName(), "-", str);
        this.A0A = strA0V;
        C429524c c429524c = this.A08;
        c429524c.A00 = this;
        VirtualDisplay virtualDisplayCreateVirtualDisplay = ((DisplayManager) systemService).createVirtualDisplay(strA0V, this.A01, this.A00, i3, null, 0, c429524c, null);
        if (virtualDisplayCreateVirtualDisplay == null) {
            throw AnonymousClass001.A0W();
        }
        this.A03 = virtualDisplayCreateVirtualDisplay;
        Presentation presentation = new Presentation(this.A09, virtualDisplayCreateVirtualDisplay.getDisplay(), R.style.ThemeOverlay);
        presentation.setCancelable(false);
        presentation.setTitle(this.A0A);
        C12060fs.A0L(presentation.getContext());
        Window window = presentation.getWindow();
        if (window == null) {
            throw AnonymousClass000.A0Y("mPresentation window expected to be non null after initialization");
        }
        window.setBackgroundDrawable(new ColorDrawable(0));
        window.setType(2030);
        window.clearFlags(8);
        this.A02 = presentation;
        this.A06 = new C14960lk(this, 2);
    }

    public static final void A00(C429123y c429123y) {
        C24C c24c;
        if (c429123y.A07) {
            Log.w("MultiLayerPresenter", "Already destroyed");
            return;
        }
        c429123y.A08.A00 = null;
        c429123y.A02.dismiss();
        VirtualDisplay virtualDisplay = c429123y.A03;
        virtualDisplay.setSurface(null);
        virtualDisplay.release();
        c429123y.A07 = true;
        WeakReference<C24C> weakReference = c429123y.A05;
        if (weakReference == null || (c24c = weakReference.get()) == null) {
            return;
        }
        c24c.A0B(c429123y.A0B, false);
    }
}
