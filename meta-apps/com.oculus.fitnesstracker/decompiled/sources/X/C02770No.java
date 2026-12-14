package X;

import android.content.Context;
import com.facebook.react.uimanager.annotations.ReactProp;
import com.facebook.react.uimanager.annotations.ReactPropGroup;
import java.lang.reflect.Method;

/* renamed from: X.0No, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C02770No extends AbstractC002604r {
    public final int A00;

    public C02770No(ReactPropGroup reactPropGroup, Method method, int i, int i2) {
        super(reactPropGroup, "number", method, i);
        this.A00 = i2;
    }

    @Override // X.AbstractC002604r
    public final Object A00(Context context, Object obj) {
        return Integer.valueOf(obj == null ? this.A00 : AnonymousClass000.A06(obj));
    }

    public C02770No(ReactProp reactProp, Method method, int i) {
        super(reactProp, "number", method);
        this.A00 = i;
    }
}
