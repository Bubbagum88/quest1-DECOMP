package X;

import android.graphics.Canvas;
import android.graphics.ColorFilter;
import android.graphics.drawable.Animatable;
import android.graphics.drawable.Drawable;
import com.facebook.react.uimanager.UIManagerHelper;

/* renamed from: X.0NY, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0NY extends C08440mo implements InterfaceC10960rc {
    public final /* synthetic */ C03s A00;
    public final /* synthetic */ C000300k A01;

    @Override // X.InterfaceC10960rc
    public final void A5b(String str, Throwable th) {
    }

    @Override // X.InterfaceC10960rc
    public final void A5c(String str, Object obj) {
    }

    @Override // X.InterfaceC10960rc
    public final void A67(String str) {
    }

    /* JADX WARN: 'this' call moved to the top of the method (can break code semantics) */
    public C0NY(C03s c03s, C000300k c000300k) {
        this();
        this.A01 = c000300k;
        this.A00 = c03s;
    }

    private final void A00(InterfaceC11350sL interfaceC11350sL) {
        C00m c00m;
        if (interfaceC11350sL != null) {
            C03s c03s = this.A00;
            C000300k c000300k = this.A01;
            int A01 = UIManagerHelper.A01(c000300k);
            int id = c000300k.getId();
            c00m = c000300k.A02;
            c03s.A2A(new C02640Na(null, c00m.A02, A01, id, 2, interfaceC11350sL.A48(), interfaceC11350sL.A30(), 0, 0));
            c03s.A2A(new C02640Na(null, null, UIManagerHelper.A01(c000300k), c000300k.getId(), 3, 0, 0, 0, 0));
        }
    }

    @Override // X.InterfaceC10960rc
    public final void A5X(String str, Throwable th) {
        C03s c03s = this.A00;
        C000300k c000300k = this.A01;
        c03s.A2A(new C02640Na(th.getMessage(), null, UIManagerHelper.A01(c000300k), c000300k.getId(), 1, 0, 0, 0, 0));
    }

    @Override // X.InterfaceC10960rc
    public final /* bridge */ /* synthetic */ void A5Y(Animatable animatable, Object obj, String str) {
        A00((InterfaceC11350sL) obj);
    }

    @Override // X.InterfaceC10960rc
    public final void A6M(String str, Object obj) {
        C03s c03s = this.A00;
        C000300k c000300k = this.A01;
        c03s.A2A(new C02640Na(null, null, UIManagerHelper.A01(c000300k), c000300k.getId(), 4, 0, 0, 0, 0));
    }

    @Override // X.C08440mo, android.graphics.drawable.Drawable
    public final boolean onLevelChange(int i) {
        C00m c00m;
        C03s c03s = this.A00;
        C000300k c000300k = this.A01;
        int A01 = UIManagerHelper.A01(c000300k);
        int id = c000300k.getId();
        c00m = c000300k.A02;
        c03s.A2A(new C02640Na(null, c00m.A02, A01, id, 5, 0, 0, i, 10000));
        return super.onLevelChange(i);
    }

    public C0NY() {
        super(new Drawable() { // from class: X.00a
            @Override // android.graphics.drawable.Drawable
            public final void draw(Canvas canvas) {
            }

            @Override // android.graphics.drawable.Drawable
            public final int getOpacity() {
                return -1;
            }

            @Override // android.graphics.drawable.Drawable
            public final void setAlpha(int i) {
            }

            @Override // android.graphics.drawable.Drawable
            public final void setColorFilter(ColorFilter colorFilter) {
            }
        });
    }
}
