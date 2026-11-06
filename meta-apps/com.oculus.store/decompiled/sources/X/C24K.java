package X;

import android.R;
import android.app.Activity;
import android.content.Context;
import android.view.Surface;
import android.view.View;
import android.view.ViewGroup;
import java.util.concurrent.CompletableFuture;

/* renamed from: X.24K, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C24K implements View.OnLayoutChangeListener {
    public int A00;
    public int A01;
    public Integer A02 = C1VU.A00;
    public String A03;
    public C1Hd<C2RN> A04;
    public boolean A05;

    public final void A06() {
        this.A01 = A08().getWidth();
        this.A00 = A08().getHeight();
        A0C();
        C1Hd<C2RN> c1Hd = this.A04;
        if (c1Hd != null) {
            c1Hd.ABD();
        }
    }

    public final boolean A07() {
        return this instanceof C24A;
    }

    public ViewGroup A08() {
        C1H7 c1h7;
        Activity activityA00;
        ViewGroup viewGroup;
        if (this instanceof AnonymousClass249) {
            View rootView = ((AnonymousClass249) this).A00.getWindow().getDecorView().getRootView();
            C12060fs.A0Y(rootView, "null cannot be cast to non-null type android.view.ViewGroup");
            return (ViewGroup) rootView;
        }
        Context context = ((C20530x3) this).A02;
        if (!(context instanceof C1H7) || (c1h7 = (C1H7) context) == null || (activityA00 = c1h7.A00()) == null || (viewGroup = (ViewGroup) activityA00.findViewById(R.id.content)) == null) {
            throw AnonymousClass000.A0Y("Unable to find root view");
        }
        return viewGroup;
    }

    public Runnable A09() {
        return null;
    }

    public CompletableFuture<Surface> A0A() {
        if (!(this instanceof AnonymousClass249)) {
            return ((C20530x3) this).A00;
        }
        AnonymousClass249 anonymousClass249 = (AnonymousClass249) this;
        C24M c24mA00 = anonymousClass249.A01.A00(anonymousClass249.A03);
        if (c24mA00 != null) {
            return c24mA00.A01;
        }
        CompletableFuture<Surface> completableFuture = new CompletableFuture<>();
        completableFuture.completeExceptionally(AbstractC10410d4.A07("Layer ", anonymousClass249.A03, " can't be accessed"));
        return completableFuture;
    }

    public void A0B() {
        if (this instanceof AnonymousClass249) {
            AnonymousClass249 anonymousClass249 = (AnonymousClass249) this;
            C24M c24mA00 = anonymousClass249.A01.A00(anonymousClass249.A03);
            if (c24mA00 != null) {
                C24C c24c = c24mA00.A02.A01;
                String str = c24mA00.A00;
                String str2 = AbstractC28071Xp.A0D;
                c24c.A0B(str, false);
            }
            anonymousClass249.A08().removeOnLayoutChangeListener(anonymousClass249);
            ((C24K) anonymousClass249).A01 = 0;
            ((C24K) anonymousClass249).A00 = 0;
        }
    }

    public void A0C() {
        if (this instanceof AnonymousClass249) {
            AnonymousClass249 anonymousClass249 = (AnonymousClass249) this;
            C24M c24mA00 = anonymousClass249.A01.A00(anonymousClass249.A03);
            if (c24mA00 != null) {
                int i = ((C24K) anonymousClass249).A01;
                int i2 = ((C24K) anonymousClass249).A00;
                EnumC428723u enumC428723u = EnumC428723u.A03;
                C24C c24c = c24mA00.A02.A01;
                String str = c24mA00.A00;
                C24C.A02(EnumC428523s.A07, enumC428723u, c24c, str, i, i2);
                c24c.A08(new C24B(c24c, str));
                c24c.A0B(str, true);
            }
        }
    }

    public void A0D(float f) {
    }

    public void A0E(boolean z) {
    }

    @Override // android.view.View.OnLayoutChangeListener
    public final void onLayoutChange(View view, int i, int i2, int i3, int i4, int i5, int i6, int i7, int i8) {
        if (A08().getWidth() == this.A01 && A08().getHeight() == this.A00) {
            return;
        }
        A06();
    }
}
