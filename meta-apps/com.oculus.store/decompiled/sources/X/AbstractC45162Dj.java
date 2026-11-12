package X;

import android.graphics.Canvas;
import android.graphics.Matrix;
import android.graphics.Paint;
import android.graphics.Path;
import android.graphics.RectF;
import com.facebook.react.bridge.ReadableArray;
import com.facebook.react.bridge.ReadableMap;
import java.io.IOException;
import java.util.List;

/* renamed from: X.2Dj, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC45162Dj {
    public static final float[] A03 = new float[9];
    public static final float[] A04 = new float[9];
    public float A00;
    public Matrix A01;
    public final float A02 = AbstractC24881Fm.A00().density;

    public AbstractC45162Dj(ReadableMap readableMap) {
        this.A00 = 1.0f;
        this.A01 = new Matrix();
        this.A00 = (float) (readableMap.hasKey("opacity") ? readableMap.getDouble("opacity") : 1.0d);
        ReadableArray array = readableMap.getArray("transform");
        if (array == null || array.size() <= 0) {
            this.A01 = null;
            return;
        }
        float[] fArr = A03;
        int size = array.size() > 9 ? 9 : array.size();
        for (int i = 0; i < size; i++) {
            fArr[i] = (float) array.getDouble(i);
        }
        int size2 = array.size();
        if (size2 != 6) {
            if (size2 != -1) {
                throw new C20370wX("Transform matrices must be of size 6");
            }
            return;
        }
        float[] fArr2 = A04;
        fArr2[0] = fArr[0];
        fArr2[1] = fArr[2];
        float f = fArr[4];
        float f2 = this.A02;
        fArr2[2] = f * f2;
        fArr2[3] = fArr[1];
        fArr2[4] = fArr[3];
        fArr2[5] = fArr[5] * f2;
        fArr2[6] = 0.0f;
        fArr2[7] = 0.0f;
        fArr2[8] = 1.0f;
        Matrix matrix = this.A01;
        if (matrix == null) {
            matrix = new Matrix();
            this.A01 = matrix;
        }
        matrix.setValues(fArr2);
    }

    public final void A01(Canvas canvas, Paint paint, float f) throws IOException {
        ReadableArray array;
        if (this instanceof C45152Di) {
            C45152Di c45152Di = (C45152Di) this;
            if (c45152Di instanceof C45132Dg) {
                C45132Dg c45132Dg = (C45132Dg) c45152Di;
                ReadableMap readableMap = c45132Dg.A00;
                if (readableMap == null) {
                    return;
                }
                float f2 = f * ((AbstractC45162Dj) c45132Dg).A00;
                if (f2 <= 0.01f || !readableMap.hasKey("lines") || (array = readableMap.getArray("lines")) == null || array.size() == 0) {
                    return;
                }
                canvas.save();
                Matrix matrix = ((AbstractC45162Dj) c45132Dg).A01;
                if (matrix != null) {
                    canvas.concat(matrix);
                }
                int size = array.size();
                String[] strArr = new String[size];
                for (int i = 0; i < size; i++) {
                    strArr[i] = array.getString(i);
                }
                String strA00 = AbstractC11460en.A00("\n", null, strArr);
                if (c45132Dg.A03(paint, f2)) {
                    C45132Dg.A00(paint, c45132Dg);
                    Path path = c45132Dg.A03;
                    if (path == null) {
                        canvas.drawText(strA00, 0.0f, -paint.ascent(), paint);
                    } else {
                        canvas.drawTextOnPath(strA00, path, 0.0f, 0.0f, paint);
                    }
                }
                if (c45132Dg.A02(paint, f2)) {
                    C45132Dg.A00(paint, c45132Dg);
                    Path path2 = c45132Dg.A03;
                    if (path2 == null) {
                        canvas.drawText(strA00, 0.0f, -paint.ascent(), paint);
                    } else {
                        canvas.drawTextOnPath(strA00, path2, 0.0f, 0.0f, paint);
                    }
                }
            } else {
                float f3 = f * ((AbstractC45162Dj) c45152Di).A00;
                if (f3 <= 0.01f) {
                    return;
                }
                canvas.save();
                Matrix matrix2 = ((AbstractC45162Dj) c45152Di).A01;
                if (matrix2 != null) {
                    canvas.concat(matrix2);
                }
                Path path3 = c45152Di.A03;
                if (path3 == null) {
                    throw new C20370wX("Shapes should have a valid path (d) prop");
                }
                if (c45152Di.A02(paint, f3)) {
                    C12060fs.A0O(path3);
                    canvas.drawPath(path3, paint);
                }
                if (c45152Di.A03(paint, f3)) {
                    C12060fs.A0O(path3);
                    canvas.drawPath(path3, paint);
                }
            }
        } else {
            C45142Dh c45142Dh = (C45142Dh) this;
            float f4 = f * ((AbstractC45162Dj) c45142Dh).A00;
            if (f4 <= 0.01f) {
                return;
            }
            canvas.save();
            Matrix matrix3 = ((AbstractC45162Dj) c45142Dh).A01;
            if (matrix3 != null) {
                canvas.concat(matrix3);
            }
            RectF rectF = c45142Dh.A00;
            if (rectF != null) {
                float f5 = rectF.left;
                float f6 = c45142Dh.A02;
                canvas.clipRect(f5 * f6, rectF.top * f6, rectF.right * f6, rectF.bottom * f6);
            }
            List<AbstractC45162Dj> list = c45142Dh.A01;
            int size2 = list.size();
            for (int i2 = 0; i2 < size2; i2++) {
                AbstractC45162Dj abstractC45162Dj = list.get(i2);
                C12060fs.A0O(abstractC45162Dj);
                abstractC45162Dj.A01(canvas, paint, f4);
            }
        }
        canvas.restore();
    }
}
