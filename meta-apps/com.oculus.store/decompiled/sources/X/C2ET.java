package X;

import android.graphics.Matrix;
import com.facebook.react.bridge.ReadableArray;

/* renamed from: X.2ET, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2ET extends C2NX {
    public static final float[] A09 = {1.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f, 1.0f};
    public Matrix A00;
    public ReadableArray A01;
    public EnumC46422Kv A02;
    public C30861dw A03;
    public C30861dw A04;
    public C30861dw A05;
    public C30861dw A06;
    public C30861dw A07;
    public C30861dw A08;

    public final void A00(ReadableArray readableArray) {
        if (readableArray != null) {
            float[] fArr = A09;
            int iA02 = AbstractC30871dx.A02(readableArray, fArr, this.mScale);
            if (iA02 == 6) {
                Matrix matrix = this.A00;
                if (matrix == null) {
                    matrix = new Matrix();
                    this.A00 = matrix;
                }
                matrix.setValues(fArr);
            } else if (iA02 != -1) {
                AbstractC25841Lg.A06("ReactNative", "RNSVG: Transform matrices must be of size 6");
            }
        } else {
            this.A00 = null;
        }
        invalidate();
    }

    @Override // X.C2EH
    public final void saveDefinition() {
        if (this.mName != null) {
            C30861dw[] c30861dwArr = {this.A05, this.A06, this.A07, this.A08, this.A03, this.A04};
            C2EQ c2eq = new C2EQ(this.A02, C1VU.A01, c30861dwArr);
            c2eq.A02 = this.A01;
            Matrix matrix = this.A00;
            if (matrix != null) {
                c2eq.A00 = matrix;
            }
            C2EJ svgView = getSvgView();
            if (this.A02 == EnumC46422Kv.USER_SPACE_ON_USE) {
                c2eq.A01 = svgView.A01.getClipBounds();
            }
            svgView.A0H.put(this.mName, c2eq);
        }
    }
}
