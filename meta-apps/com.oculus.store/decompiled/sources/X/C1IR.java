package X;

import android.app.Activity;
import android.graphics.Canvas;
import android.util.Log;
import android.view.View;
import com.oculus.store.R;
import horizonos.app.ActivityExt;
import horizonos.view.VolumetricWindowToken;

/* renamed from: X.1IR, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1IR extends C29M implements InterfaceC433725x {
    public AnonymousClass268 A00;
    public boolean A01;
    public boolean A02;
    public final C1H9 A03;
    public final AnonymousClass262<C1IR> A04;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    /* JADX WARN: Incorrect types in method signature: (LX/1H9;LX/2O2<-Landroid/app/Activity;-Landroid/view/View;+LX/24K;>;LX/1IU;)V */
    public C1IR(C1H9 c1h9, C1IU c1iu, C2O2 c2o2) {
        boolean z;
        super(c1h9);
        C12060fs.A0P(c2o2, 1);
        this.A03 = c1h9;
        this.A02 = true;
        setTag(R.id.automation_attached_view_key, this);
        Activity activityA00 = c1h9.A00();
        if (activityA00 == null) {
            throw AnonymousClass000.A0V("Current activity must not be null");
        }
        AnonymousClass262<C1IR> anonymousClass262 = new AnonymousClass262<>(this, (C24K) c2o2.ABF(activityA00, this));
        anonymousClass262.A0C = new C17850rZ(6);
        C1IU c1iu2 = anonymousClass262.A09;
        if (c1iu2 != c1iu) {
            View view = anonymousClass262.A0S;
            if (!view.isAttachedToWindow() || anonymousClass262.A0B.isEmpty()) {
                z = false;
            } else {
                z = true;
                if (c1iu2 != null) {
                    c1iu2.AKG(anonymousClass262.A0Y);
                }
            }
            anonymousClass262.A09 = c1iu;
            if (z && c1iu != null) {
                c1iu.A1Z(anonymousClass262.A0Y);
            }
            anonymousClass262.A0H = true;
            view.invalidate();
        }
        this.A04 = anonymousClass262;
    }

    private final void A00() {
        if (this.A00 != null) {
            C434026b.A06.A01(this);
            this.A00 = null;
            this.A04.A09(null);
        }
    }

    private final void A01() {
        VolumetricWindowToken volumetricWindowToken;
        if (!this.A01) {
            A00();
            return;
        }
        if (!this.A02) {
            C434026b.A06.A01(this);
            AnonymousClass268 anonymousClass268 = this.A00;
            if (anonymousClass268 != null) {
                anonymousClass268.A05 = false;
                invalidate();
                return;
            }
            return;
        }
        AnonymousClass268 anonymousClass2682 = this.A00;
        if (anonymousClass2682 == null) {
            anonymousClass2682 = new AnonymousClass268(AnonymousClass268.A06);
            this.A00 = anonymousClass2682;
            this.A04.A09(anonymousClass2682);
        }
        anonymousClass2682.A05 = true;
        try {
            Activity activityA00 = this.A03.A00();
            if (activityA00 == null || (volumetricWindowToken = ActivityExt.getVolumetricWindowToken(activityA00)) == null) {
                return;
            }
            AnonymousClass268 anonymousClass2683 = this.A00;
            if (anonymousClass2683 == null) {
                anonymousClass2683 = new AnonymousClass268(AnonymousClass268.A06);
                this.A00 = anonymousClass2683;
                this.A04.A09(anonymousClass2683);
            }
            if (!isAttachedToWindow() || C434026b.A06.A02(activityA00, this, anonymousClass2683, volumetricWindowToken)) {
                return;
            }
            A00();
        } catch (Exception e) {
            Log.w("ReactStereoView", "Failed to enable headpose parallax", e);
            A00();
        }
    }

    @Override // X.InterfaceC433725x
    public final void A47(Canvas canvas) {
        C12060fs.A0P(canvas, 0);
        super.draw(canvas);
    }

    @Override // X.C29M, android.view.View
    public final void draw(Canvas canvas) {
        C12060fs.A0P(canvas, 0);
        this.A04.A08(canvas);
    }

    @Override // X.InterfaceC433725x
    public AnonymousClass262<C1IR> getDelegate() {
        return this.A04;
    }

    @Override // X.C29M, android.view.ViewGroup, android.view.View
    public final void onAttachedToWindow() {
        super.onAttachedToWindow();
        if (this.A01) {
            A01();
        }
    }

    @Override // android.view.ViewGroup, android.view.View
    public final void onDetachedFromWindow() {
        A00();
        super.onDetachedFromWindow();
    }

    public final void setEnableHeadposeParallax(boolean z) {
        if (this.A01 != z) {
            this.A01 = z;
            A01();
        }
    }

    public final void setHeadposeParallaxTracking(boolean z) {
        if (this.A02 != z) {
            this.A02 = z;
            A01();
        }
    }
}
