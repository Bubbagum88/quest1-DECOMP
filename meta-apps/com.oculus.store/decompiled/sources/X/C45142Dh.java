package X;

import android.graphics.RectF;
import com.facebook.react.bridge.ReadableMap;
import java.util.List;

/* renamed from: X.2Dh, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C45142Dh extends AbstractC45162Dj {
    public RectF A00;
    public final List<AbstractC45162Dj> A01;

    public C45142Dh(ReadableMap readableMap) {
        RectF rectF;
        float[] fArrA00;
        super(readableMap);
        if (!readableMap.hasKey("clipping") || (fArrA00 = AbstractC46742Mi.A00(readableMap.getArray("clipping"))) == null) {
            rectF = null;
        } else {
            if (fArrA00.length != 4) {
                throw new C20370wX("Clipping should be array of length 4 (e.g. [x, y, width, height])");
            }
            float f = fArrA00[0];
            float f2 = fArrA00[1];
            rectF = new RectF(f, f2, fArrA00[2] + f, fArrA00[3] + f2);
        }
        this.A00 = rectF;
        this.A01 = readableMap.hasKey("elements") ? AbstractC45172Dk.A00(readableMap.getArray("elements")) : AnonymousClass000.A0t();
    }
}
