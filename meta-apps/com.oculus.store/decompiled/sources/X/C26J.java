package X;

import android.graphics.Matrix;
import android.graphics.RectF;
import android.graphics.RenderEffect;
import android.graphics.Shader;

/* renamed from: X.26J, reason: invalid class name */
/* loaded from: classes.dex */
public final class C26J {
    public final AnonymousClass265 A00;
    public final Shader.TileMode A01;

    public C26J(Shader.TileMode tileMode, AnonymousClass265 anonymousClass265) {
        C12060fs.A0P(tileMode, 1);
        this.A00 = anonymousClass265;
        this.A01 = tileMode;
    }

    public final float A00() {
        return this.A00.A00;
    }

    public final Matrix A01() {
        return this.A00.getTransformMatrix();
    }

    public final RectF A02() {
        return this.A00.A0A;
    }

    public final RenderEffect A03(float f, int i, int i2) {
        if (!C26C.A04) {
            return null;
        }
        AnonymousClass265 anonymousClass265 = this.A00;
        C426522w c426522w = anonymousClass265.A03;
        if (c426522w != null) {
            return c426522w.A00(f, anonymousClass265.A0A.height(), ((C26C) anonymousClass265).A00, i, i2);
        }
        float f2 = ((C26C) anonymousClass265).A00;
        return RenderEffect.createBlurEffect(f2, f2, this.A01);
    }
}
