package kotlin;

import java.io.IOException;
import java.io.Serializable;

/* renamed from: X.0TL, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0TL extends C07R implements Serializable {
    public static final long serialVersionUID = 1;
    public final Class<?> _keyClass;

    @Override // kotlin.C07R
    public final Object A00(AbstractC02470Tm abstractC02470Tm, String str) throws IOException {
        if (str == null) {
            return null;
        }
        try {
            Object objA01 = A01(abstractC02470Tm, str);
            if (objA01 != null) {
                return objA01;
            }
            if (this._keyClass.isEnum()) {
                C09C c09c = abstractC02470Tm._config;
                EnumC02460Tl enumC02460Tl = EnumC02460Tl.READ_UNKNOWN_ENUM_VALUES_AS_NULL;
                if (AnonymousClass000.A1A(enumC02460Tl.getMask() & c09c._deserFeatures)) {
                    return null;
                }
            }
            throw abstractC02470Tm.A0C(this._keyClass, str, "not a valid representation");
        } catch (Exception e) {
            throw abstractC02470Tm.A0C(this._keyClass, str, AnonymousClass000.A0Q(e.getMessage(), AnonymousClass000.A0X("not a valid representation: ")));
        }
    }

    public abstract Object A01(AbstractC02470Tm abstractC02470Tm, String str) throws Exception;

    public C0TL(Class<?> cls) {
        this._keyClass = cls;
    }
}
