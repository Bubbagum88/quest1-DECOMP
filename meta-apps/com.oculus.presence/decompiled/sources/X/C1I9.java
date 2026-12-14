package X;

import com.fasterxml.jackson.databind.JsonDeserializer;
import java.io.Serializable;

/* renamed from: X.1I9, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1I9 extends C0wY implements Serializable {
    public static final long serialVersionUID = 1;
    public final JsonDeserializer _delegate;
    public final Class _keyClass;

    @Override // X.C0wY
    public final Object A00(C0eK c0eK, String str) {
        if (str == null) {
            return null;
        }
        try {
            Object A0O = this._delegate.A0O(c0eK.A00, c0eK);
            if (A0O == null) {
                throw c0eK.A0D(this._keyClass, str, "not a valid representation");
            }
            return A0O;
        } catch (Exception e) {
            throw c0eK.A0D(this._keyClass, str, C00170Hu.A0G("not a valid representation: ", e));
        }
    }

    public C1I9(JsonDeserializer jsonDeserializer, Class cls) {
        this._keyClass = cls;
        this._delegate = jsonDeserializer;
    }
}
