package X;

import android.graphics.RectF;
import com.facebook.react.bridge.ReadableMap;
import java.util.List;

/* renamed from: X.0sg, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C11430sg extends AbstractC11440sh {
    public RectF A00;
    public List A01;

    public C11430sg(ReadableMap readableMap) {
        super(readableMap);
        RectF rectF;
        float[] A01;
        if (!readableMap.hasKey("clipping") || (A01 = C11460sr.A01(readableMap.getArray("clipping"))) == null) {
            rectF = null;
        } else {
            if (A01.length != 4) {
                throw new C0QY("Clipping should be array of length 4 (e.g. [x, y, width, height])");
            }
            float f = A01[0];
            float f2 = A01[1];
            rectF = new RectF(f, f2, f + A01[2], f2 + A01[3]);
        }
        this.A00 = rectF;
        this.A01 = readableMap.hasKey("elements") ? AbstractC11440sh.A00(readableMap.getArray("elements")) : AnonymousClass000.A0i();
    }
}
