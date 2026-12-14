package X;

import android.content.Context;
import android.os.Build;
import android.view.MenuItem;
import android.widget.PopupWindow;
import java.lang.reflect.Method;

/* renamed from: X.0pX, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C09810pX extends C09770pT implements InterfaceC10380qU {
    public static Method A01;
    public InterfaceC10380qU A00;

    public C09810pX(Context context, int i, int i2) {
        super(context, null, i, i2);
    }

    public final void A01() {
        if (Build.VERSION.SDK_INT > 28) {
            this.A09.setTouchModal(false);
            return;
        }
        Method method = A01;
        if (method != null) {
            try {
                C06910gm.A1G(false, this.A09, method);
            } catch (Exception unused) {
            }
        }
    }

    static {
        try {
            if (Build.VERSION.SDK_INT <= 28) {
                A01 = PopupWindow.class.getDeclaredMethod("setTouchModal", Boolean.TYPE);
            }
        } catch (NoSuchMethodException unused) {
        }
    }

    @Override // X.InterfaceC10380qU
    public final void A5d(MenuItem menuItem, C09460on c09460on) {
        InterfaceC10380qU interfaceC10380qU = this.A00;
        if (interfaceC10380qU != null) {
            interfaceC10380qU.A5d(menuItem, c09460on);
        }
    }

    @Override // X.InterfaceC10380qU
    public final void A5e(MenuItem menuItem, C09460on c09460on) {
        InterfaceC10380qU interfaceC10380qU = this.A00;
        if (interfaceC10380qU != null) {
            interfaceC10380qU.A5e(menuItem, c09460on);
        }
    }
}
