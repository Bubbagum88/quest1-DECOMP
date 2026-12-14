package X;

import android.content.Context;
import com.facebook.react.uimanager.annotations.ReactProp;
import com.facebook.react.uimanager.annotations.ReactPropGroup;
import java.lang.reflect.Method;

/* renamed from: X.0Np, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C02780Np extends AbstractC002604r {
    public final float A00;

    public C02780Np(ReactPropGroup reactPropGroup, Method method, float f, int i) {
        super(reactPropGroup, "number", method, i);
        this.A00 = f;
    }

    @Override // X.AbstractC002604r
    public final Object A00(Context context, Object obj) {
        return Float.valueOf(obj == null ? this.A00 : ((Number) obj).floatValue());
    }

    public C02780Np(ReactProp reactProp, Method method, float f) {
        super(reactProp, "number", method);
        this.A00 = f;
    }
}
