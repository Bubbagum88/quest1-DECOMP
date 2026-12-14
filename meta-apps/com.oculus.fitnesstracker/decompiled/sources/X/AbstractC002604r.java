package X;

import android.content.Context;
import com.facebook.react.uimanager.annotations.ReactProp;
import com.facebook.react.uimanager.annotations.ReactPropGroup;
import java.lang.reflect.Method;

/* renamed from: X.04r, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC002604r {
    public static final ThreadLocal A04;
    public static final ThreadLocal A05;
    public static final ThreadLocal A06;
    public static final ThreadLocal A07;
    public final Integer A00;
    public final String A01;
    public final String A02;
    public final Method A03;

    static {
        final int i = 2;
        A06 = new ThreadLocal() { // from class: X.04t
            @Override // java.lang.ThreadLocal
            public final /* bridge */ /* synthetic */ Object initialValue() {
                return new Object[i];
            }
        };
        final int i2 = 3;
        A07 = new ThreadLocal() { // from class: X.04t
            @Override // java.lang.ThreadLocal
            public final /* bridge */ /* synthetic */ Object initialValue() {
                return new Object[i2];
            }
        };
        final int i3 = 1;
        A04 = new ThreadLocal() { // from class: X.04t
            @Override // java.lang.ThreadLocal
            public final /* bridge */ /* synthetic */ Object initialValue() {
                return new Object[i3];
            }
        };
        final int i4 = 2;
        A05 = new ThreadLocal() { // from class: X.04t
            @Override // java.lang.ThreadLocal
            public final /* bridge */ /* synthetic */ Object initialValue() {
                return new Object[i4];
            }
        };
    }

    public abstract Object A00(Context context, Object obj);

    public AbstractC002604r(ReactPropGroup reactPropGroup, String str, Method method, int i) {
        this.A01 = reactPropGroup.names()[i];
        this.A02 = "__default_type__".equals(reactPropGroup.customType()) ? str : reactPropGroup.customType();
        this.A03 = method;
        this.A00 = Integer.valueOf(i);
    }

    public AbstractC002604r(ReactProp reactProp, String str, Method method) {
        this.A01 = reactProp.name();
        this.A02 = "__default_type__".equals(reactProp.customType()) ? str : reactProp.customType();
        this.A03 = method;
        this.A00 = null;
    }
}
