package kotlin;

import com.fasterxml.jackson.databind.JsonDeserializer;
import java.io.IOException;
import java.io.Serializable;

/* renamed from: X.0pp, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C05250pp extends C1Ai implements Serializable {
    public static final long serialVersionUID = 1;
    public final JsonDeserializer<?> _delegate;
    public final Class<?> _keyClass;

    @Override // kotlin.C1Ai
    public final Object A00(C0qG c0qG, String str) throws IOException, C19n {
        if (str == null) {
            return null;
        }
        try {
            Object A0P = this._delegate.A0P(c0qG.A00, c0qG);
            if (A0P == null) {
                throw c0qG.A0E(this._keyClass, str, "not a valid representation");
            }
            return A0P;
        } catch (Exception e) {
            throw c0qG.A0E(this._keyClass, str, AnonymousClass001.A0Z(e.getMessage(), AnonymousClass001.A0i("not a valid representation: ")));
        }
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/Class<*>;Lcom/fasterxml/jackson/databind/JsonDeserializer<*>;)V */
    public C05250pp(JsonDeserializer jsonDeserializer, Class cls) {
        this._keyClass = cls;
        this._delegate = jsonDeserializer;
    }
}
