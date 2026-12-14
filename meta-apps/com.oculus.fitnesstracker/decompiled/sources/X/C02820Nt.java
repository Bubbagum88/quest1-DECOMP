package X;

import android.content.Context;
import com.facebook.react.uimanager.annotations.ReactProp;
import com.facebook.react.uimanager.annotations.ReactPropGroup;
import java.lang.reflect.Method;

/* renamed from: X.0Nt, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C02820Nt extends AbstractC002604r {
    public C02820Nt(ReactProp reactProp, Method method) {
        super(reactProp, "number", method);
    }

    @Override // X.AbstractC002604r
    public final Object A00(Context context, Object obj) {
        if (obj != null) {
            return obj instanceof Double ? Integer.valueOf(AnonymousClass000.A06(obj)) : obj;
        }
        return null;
    }

    public C02820Nt(ReactPropGroup reactPropGroup, Method method, int i) {
        super(reactPropGroup, "number", method, i);
    }
}
