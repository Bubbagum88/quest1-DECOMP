package X;

import android.view.animation.Animation;
import android.view.animation.Transformation;

/* renamed from: X.2fI, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C52132fI extends Animation {
    public final int $t;
    public final Object A00;

    public C52132fI(C2G4 c2g4, int i) {
        this.$t = i;
        this.A00 = c2g4;
    }

    @Override // android.view.animation.Animation
    public final void applyTransformation(float f, Transformation transformation) {
        int i = this.$t;
        C2G4 c2g4 = (C2G4) this.A00;
        switch (i) {
            case 0:
                c2g4.setAnimationProgress(f);
                break;
            case 1:
                c2g4.setAnimationProgress(1.0f - f);
                break;
            case 2:
                boolean z = c2g4.A0L;
                int iAbs = c2g4.A09;
                if (!z) {
                    iAbs -= Math.abs(c2g4.A08);
                }
                AnonymousClass003.A0v(c2g4, f, iAbs, c2g4.A06);
                C2G3 c2g3 = c2g4.A0H;
                float f2 = 1.0f - f;
                C2H3 c2h3 = c2g3.A05;
                if (f2 != c2h3.A00) {
                    c2h3.A00 = f2;
                }
                c2g3.invalidateSelf();
                break;
            default:
                AnonymousClass003.A0v(c2g4, f, c2g4.A08, c2g4.A06);
                break;
        }
    }
}
