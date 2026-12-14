package X;

import com.fasterxml.jackson.databind.JsonDeserializer;
import java.io.Serializable;

/* renamed from: X.0KE, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0KE extends AbstractC04740bH implements Serializable {
    public static final long serialVersionUID = 1;
    public final JsonDeserializer _delegate;
    public final Class _keyClass;

    @Override // X.AbstractC04740bH
    public final Object A00(C0LO c0lo, String str) {
        if (str == null) {
            return null;
        }
        try {
            Object A0O = this._delegate.A0O(c0lo.A00, c0lo);
            if (A0O == null) {
                throw c0lo.A0E(this._keyClass, str, "not a valid representation");
            }
            return A0O;
        } catch (Exception e) {
            throw c0lo.A0E(this._keyClass, str, C000200j.A0N("not a valid representation: ", e));
        }
    }

    public C0KE(JsonDeserializer jsonDeserializer, Class cls) {
        this._keyClass = cls;
        this._delegate = jsonDeserializer;
    }
}
