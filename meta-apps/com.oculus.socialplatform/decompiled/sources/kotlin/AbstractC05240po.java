package kotlin;

import java.io.IOException;
import java.io.Serializable;

/* renamed from: X.0po, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC05240po extends C1Ai implements Serializable {
    public static final long serialVersionUID = 1;
    public final Class<?> _keyClass;

    @Override // kotlin.C1Ai
    public final Object A00(C0qG c0qG, String str) throws IOException, C19n {
        if (str == null) {
            return null;
        }
        try {
            Object A01 = A01(c0qG, str);
            if (A01 != null) {
                return A01;
            }
            if (this._keyClass.isEnum()) {
                C07p c07p = c0qG._config;
                C0qF c0qF = C0qF.READ_UNKNOWN_ENUM_VALUES_AS_NULL;
                if (AnonymousClass001.A1O(c0qF.getMask() & c07p._deserFeatures)) {
                    return null;
                }
            }
            throw c0qG.A0E(this._keyClass, str, "not a valid representation");
        } catch (Exception e) {
            throw c0qG.A0E(this._keyClass, str, AnonymousClass001.A0Z(e.getMessage(), AnonymousClass001.A0i("not a valid representation: ")));
        }
    }

    public abstract Object A01(C0qG c0qG, String str) throws Exception;

    public AbstractC05240po(Class<?> cls) {
        this._keyClass = cls;
    }
}
