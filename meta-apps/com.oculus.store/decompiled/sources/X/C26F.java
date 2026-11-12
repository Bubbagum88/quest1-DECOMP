package X;

import android.graphics.Matrix;
import android.graphics.PointF;
import android.graphics.RectF;

/* renamed from: X.26F, reason: invalid class name */
/* loaded from: classes.dex */
public final class C26F extends C01K {
    public float A00;
    public final Matrix A01;
    public final PointF A02;
    public final RectF A03;
    public final RectF A04;

    public /* synthetic */ C26F(Matrix matrix, PointF pointF, RectF rectF, RectF rectF2, AnonymousClass035 anonymousClass035, float f, int i) {
        RectF rectFA0H = AnonymousClass000.A0H();
        PointF pointF2 = new PointF(1.0f, 1.0f);
        RectF rectFA0H2 = AnonymousClass000.A0H();
        Matrix matrix2 = new Matrix();
        this.A04 = rectFA0H;
        this.A02 = pointF2;
        this.A03 = rectFA0H2;
        this.A01 = matrix2;
        this.A00 = 1.0f;
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj instanceof C26F) {
                C26F c26f = (C26F) obj;
                if (!C12060fs.areEqual(this.A04, c26f.A04) || !C12060fs.areEqual(this.A02, c26f.A02) || !C12060fs.areEqual(this.A03, c26f.A03) || !C12060fs.areEqual(this.A01, c26f.A01) || Float.compare(this.A00, c26f.A00) != 0) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        return AnonymousClass001.A0C(this.A01, AnonymousClass001.A0C(this.A03, AnonymousClass001.A0C(this.A02, AnonymousClass000.A05(this.A04)))) + Float.floatToIntBits(this.A00);
    }

    public final String toString() {
        RectF rectF = this.A04;
        PointF pointF = this.A02;
        RectF rectF2 = this.A03;
        Matrix matrix = this.A01;
        float f = this.A00;
        StringBuilder sbA0n = AnonymousClass000.A0n(rectF, "StereoRenderableTransform(contentRect=");
        sbA0n.append(", contentScale=");
        sbA0n.append(pointF);
        sbA0n.append(", clipRect=");
        sbA0n.append(rectF2);
        sbA0n.append(", contentTransform=");
        sbA0n.append(matrix);
        sbA0n.append(", containerAlpha=");
        sbA0n.append(f);
        return AnonymousClass002.A0r(sbA0n);
    }

    /* JADX WARN: Illegal instructions before constructor call */
    /* JADX WARN: Multi-variable type inference failed */
    public C26F() {
        Object[] objArr = 0 == true ? 1 : 0;
        Object[] objArr2 = 0 == true ? 1 : 0;
        Object[] objArr3 = 0 == true ? 1 : 0;
        Object[] objArr4 = 0 == true ? 1 : 0;
        this(null, objArr, objArr2, objArr3, objArr4, 0.0f, 31);
    }
}
