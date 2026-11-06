package X;

import android.content.res.Resources;
import android.util.Log;
import horizonos.rdk.R;
import java.util.function.Function;

/* renamed from: X.1GX, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1GX<T, R> implements Function {
    public final /* synthetic */ C1Ga A00;
    public final /* synthetic */ C1GY A01;

    public C1GX(C1Ga c1Ga, C1GY c1gy) {
        this.A00 = c1Ga;
        this.A01 = c1gy;
    }

    @Override // java.util.function.Function
    public final /* bridge */ /* synthetic */ Object apply(Object obj) {
        C1GY c1gy;
        C1GY c1gyA00;
        String property;
        Integer numA0H;
        C1Ga c1Ga = this.A00;
        if (!((Boolean) c1Ga.A01.getValue()).booleanValue() || (property = System.getProperty("OCUI_RLDS_VERSION_OVERRIDE")) == null || (numA0H = AbstractC12570h5.A0H(property)) == null || (c1gyA00 = C1GY.A00.A00(numA0H.intValue())) == null) {
            Object value = c1Ga.A02.getValue();
            C12060fs.A0L(value);
            Resources resources = (Resources) value;
            c1gy = this.A01;
            C12060fs.A0P(resources, 0);
            try {
                c1gyA00 = C1GY.A00.A00(resources.getInteger(R.integer.config_ocuiCurrentTheme));
            } catch (Resources.NotFoundException | LinkageError e) {
                Log.w("HorizonOsThemeUtil", "Failed to read config_ocuiCurrentTheme from RDK", e);
                c1gyA00 = C1GY.A01;
            }
        } else {
            c1gy = this.A01;
        }
        return Boolean.valueOf(c1gyA00.themeInt >= c1gy.themeInt);
    }
}
