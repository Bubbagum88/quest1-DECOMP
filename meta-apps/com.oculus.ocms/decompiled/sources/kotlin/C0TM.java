package kotlin;

import com.fasterxml.jackson.databind.JsonDeserializer;
import java.io.IOException;
import java.io.Serializable;

/* renamed from: X.0TM, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0TM extends C07R implements Serializable {
    public static final long serialVersionUID = 1;
    public final JsonDeserializer<?> _delegate;
    public final Class<?> _keyClass;

    @Override // kotlin.C07R
    public final Object A00(AbstractC02470Tm abstractC02470Tm, String str) throws IOException {
        if (str == null) {
            return null;
        }
        try {
            Object objA0N = this._delegate.A0N(abstractC02470Tm.A00, abstractC02470Tm);
            if (objA0N == null) {
                throw abstractC02470Tm.A0C(this._keyClass, str, "not a valid representation");
            }
            return objA0N;
        } catch (Exception e) {
            throw abstractC02470Tm.A0C(this._keyClass, str, AnonymousClass000.A0Q(e.getMessage(), AnonymousClass000.A0X("not a valid representation: ")));
        }
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/Class<*>;Lcom/fasterxml/jackson/databind/JsonDeserializer<*>;)V */
    public C0TM(JsonDeserializer jsonDeserializer, Class cls) {
        this._keyClass = cls;
        this._delegate = jsonDeserializer;
    }
}
