package kotlin;

import android.content.res.Resources;
import android.graphics.drawable.Drawable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.qplclient.Utils;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.2wm, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C13922wm {
    public static final Drawable A01 = C13992wt.A00;
    public final C2wN A00;

    /* JADX WARN: Multi-variable type inference failed */
    public static final Drawable A00(Resources resources, Drawable drawable, C13832wc c13832wc) {
        C2wX c2wX = ((C2wS) c13832wc).A04;
        C13802wZ c13802wZ = ((C2wS) c13832wc).A03;
        if (c13802wZ != null) {
            float f = c13802wZ.A01;
            if (f > Utils.MEMORY_PRESSURE_0) {
                drawable = C2wV.A00(resources, drawable);
                if (c2wX != null) {
                    C2wV.A01(drawable, c13802wZ, c2wX);
                    return drawable;
                }
                InterfaceC14162xF interfaceC14162xF = (InterfaceC14162xF) drawable;
                interfaceC14162xF.A8W(c13802wZ.A02, f);
                interfaceC14162xF.A8o(c13802wZ.A00);
                return drawable;
            }
        }
        if (c2wX != null) {
            Drawable A00 = C2wV.A00(resources, drawable);
            C2wV.A01(A00, null, c2wX);
            return A00;
        }
        return drawable;
    }

    public C13922wm(C2wN c2wN) {
        this.A00 = c2wN;
    }
}
