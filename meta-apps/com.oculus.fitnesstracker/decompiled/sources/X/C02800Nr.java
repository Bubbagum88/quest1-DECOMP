package X;

import android.content.Context;
import com.facebook.react.uimanager.annotations.ReactProp;
import com.facebook.react.uimanager.annotations.ReactPropGroup;
import java.lang.reflect.Method;

/* renamed from: X.0Nr, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C02800Nr extends AbstractC002604r {
    public final double A00;

    public C02800Nr(ReactPropGroup reactPropGroup, Method method, double d, int i) {
        super(reactPropGroup, "number", method, i);
        this.A00 = d;
    }

    @Override // X.AbstractC002604r
    public final Object A00(Context context, Object obj) {
        return Double.valueOf(obj == null ? this.A00 : AnonymousClass001.A00(obj));
    }

    public C02800Nr(ReactProp reactProp, Method method, double d) {
        super(reactProp, "number", method);
        this.A00 = d;
    }
}
