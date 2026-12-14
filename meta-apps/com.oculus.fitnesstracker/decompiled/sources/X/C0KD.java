package X;

import java.io.Serializable;

/* renamed from: X.0KD, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0KD extends AbstractC04740bH implements Serializable {
    public static final long serialVersionUID = 1;
    public final Class _keyClass;

    @Override // X.AbstractC04740bH
    public final Object A00(C0LO c0lo, String str) {
        if (str == null) {
            return null;
        }
        try {
            Object A01 = A01(c0lo, str);
            if (A01 != null) {
                return A01;
            }
            if (this._keyClass.isEnum() && c0lo._config.A0A(C0LN.READ_UNKNOWN_ENUM_VALUES_AS_NULL)) {
                return null;
            }
            throw c0lo.A0E(this._keyClass, str, "not a valid representation");
        } catch (Exception e) {
            throw c0lo.A0E(this._keyClass, str, C000200j.A0N("not a valid representation: ", e));
        }
    }

    public abstract Object A01(C0LO c0lo, String str);

    public C0KD(Class cls) {
        this._keyClass = cls;
    }
}
