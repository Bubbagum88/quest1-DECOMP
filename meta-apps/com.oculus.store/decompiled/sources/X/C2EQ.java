package X;

import android.graphics.Matrix;
import android.graphics.Rect;
import com.facebook.react.bridge.ReadableArray;
import com.horcrux.svg.PatternView;

/* renamed from: X.2EQ, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2EQ {
    public Matrix A00;
    public Rect A01;
    public ReadableArray A02;
    public PatternView A03;
    public boolean A04;
    public final Integer A05;
    public final boolean A06;
    public final C30861dw[] A07;

    public C2EQ(EnumC46422Kv enumC46422Kv, Integer num, C30861dw[] c30861dwArr) {
        this.A05 = num;
        this.A07 = c30861dwArr;
        this.A06 = AnonymousClass000.A1X(enumC46422Kv, EnumC46422Kv.OBJECT_BOUNDING_BOX);
    }

    public static double A00(C2EQ c2eq, C30861dw c30861dw, double d, float f, float f2) {
        if (!c2eq.A06 || c30861dw.A01 != C1VU.A01) {
            d = f;
        }
        return AbstractC30871dx.A00(c30861dw, d, d, f2);
    }
}
