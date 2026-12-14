package X;

import android.graphics.Canvas;
import android.graphics.Matrix;
import android.graphics.Paint;
import android.graphics.Path;
import android.graphics.RectF;
import android.text.TextUtils;
import com.facebook.react.bridge.ReadableArray;
import com.facebook.react.bridge.ReadableMap;
import java.util.ArrayList;
import java.util.List;

/* renamed from: X.0sh, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC11440sh {
    public static final float[] A03 = new float[9];
    public static final float[] A04 = new float[9];
    public float A00;
    public Matrix A01;
    public final float A02 = C0C2.A01.density;

    public final void A02(Canvas canvas, Paint paint, float f) {
        ReadableArray array;
        if (this instanceof C11420se) {
            C11420se c11420se = (C11420se) this;
            if (c11420se instanceof C11450si) {
                C11450si c11450si = (C11450si) c11420se;
                ReadableMap readableMap = c11450si.A00;
                if (readableMap == null) {
                    return;
                }
                float f2 = f * ((AbstractC11440sh) c11450si).A00;
                if (f2 <= 0.01f || !readableMap.hasKey("lines") || (array = readableMap.getArray("lines")) == null || array.size() == 0) {
                    return;
                }
                canvas.save();
                Matrix matrix = ((AbstractC11440sh) c11450si).A01;
                if (matrix != null) {
                    canvas.concat(matrix);
                }
                int size = array.size();
                String[] strArr = new String[size];
                for (int i = 0; i < size; i++) {
                    strArr[i] = array.getString(i);
                }
                String join = TextUtils.join("\n", strArr);
                if (c11450si.A04(paint, f2)) {
                    C11450si.A01(paint, c11450si);
                    C06920gn.A0j(canvas, paint, c11450si.A03, join);
                }
                if (c11450si.A03(paint, f2)) {
                    C11450si.A01(paint, c11450si);
                    C06920gn.A0j(canvas, paint, c11450si.A03, join);
                }
            } else {
                float f3 = f * ((AbstractC11440sh) c11420se).A00;
                if (f3 <= 0.01f) {
                    return;
                }
                canvas.save();
                Matrix matrix2 = ((AbstractC11440sh) c11420se).A01;
                if (matrix2 != null) {
                    canvas.concat(matrix2);
                }
                Path path = c11420se.A03;
                if (path == null) {
                    throw new C0QY("Shapes should have a valid path (d) prop");
                }
                if (c11420se.A03(paint, f3)) {
                    canvas.drawPath(path, paint);
                }
                if (c11420se.A04(paint, f3)) {
                    canvas.drawPath(path, paint);
                }
            }
        } else {
            C11430sg c11430sg = (C11430sg) this;
            float f4 = f * ((AbstractC11440sh) c11430sg).A00;
            if (f4 <= 0.01f) {
                return;
            }
            canvas.save();
            Matrix matrix3 = ((AbstractC11440sh) c11430sg).A01;
            if (matrix3 != null) {
                canvas.concat(matrix3);
            }
            RectF rectF = c11430sg.A00;
            if (rectF != null) {
                float f5 = rectF.left;
                float f6 = c11430sg.A02;
                canvas.clipRect(f5 * f6, rectF.top * f6, rectF.right * f6, rectF.bottom * f6);
            }
            int i2 = 0;
            while (true) {
                List list = c11430sg.A01;
                if (i2 >= list.size()) {
                    break;
                }
                ((AbstractC11440sh) list.get(i2)).A02(canvas, paint, f4);
                i2++;
            }
        }
        canvas.restore();
    }

    public AbstractC11440sh(ReadableMap readableMap) {
        this.A00 = 1.0f;
        this.A01 = new Matrix();
        this.A00 = (float) (readableMap.hasKey("opacity") ? readableMap.getDouble("opacity") : 1.0f);
        ReadableArray array = readableMap.getArray("transform");
        if (array == null || array.size() <= 0) {
            this.A01 = null;
            return;
        }
        float[] fArr = A03;
        int A00 = C11460sr.A00(array, fArr);
        if (A00 != 6) {
            if (A00 != -1) {
                throw new C0QY("Transform matrices must be of size 6");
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

    public static List A00(ReadableArray readableArray) {
        AbstractC11440sh c11430sg;
        ArrayList A0i = AnonymousClass000.A0i();
        if (readableArray != null) {
            for (int i = 0; i < readableArray.size(); i++) {
                ReadableMap map = readableArray.getMap(i);
                if (map.hasKey("type")) {
                    int i2 = map.getInt("type");
                    if (i2 == 1) {
                        c11430sg = new C11430sg(map);
                    } else if (i2 == 2) {
                        c11430sg = new C11420se(map);
                    } else if (i2 == 3) {
                        c11430sg = new C11450si(map);
                    }
                    A0i.add(c11430sg);
                }
                throw AnonymousClass000.A0E("Unknown Type");
            }
        }
        return A0i;
    }
}
