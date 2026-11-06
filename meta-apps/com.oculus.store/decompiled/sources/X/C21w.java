package X;

import com.facebook.react.uimanager.annotations.ReactProp;
import com.facebook.react.uimanager.annotations.ReactPropGroup;
import java.lang.reflect.Method;

/* renamed from: X.21w, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C21w {
    public final Integer A00;
    public final String A01;
    public final String A02;
    public final Method A03;

    public C21w(ReactProp reactProp, String str, Method method) {
        this.A01 = reactProp.name();
        this.A02 = "__default_type__".equals(reactProp.customType()) ? str : reactProp.customType();
        this.A03 = method;
        this.A00 = null;
    }

    public C21w(ReactPropGroup reactPropGroup, String str, Method method, int i) {
        this.A01 = reactPropGroup.names()[i];
        this.A02 = "__default_type__".equals(reactPropGroup.customType()) ? str : reactPropGroup.customType();
        this.A03 = method;
        this.A00 = Integer.valueOf(i);
    }
}
