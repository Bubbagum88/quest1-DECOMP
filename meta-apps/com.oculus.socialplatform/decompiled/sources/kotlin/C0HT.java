package kotlin;

import com.fasterxml.jackson.databind.JsonDeserializer;
import java.io.IOException;
import java.lang.reflect.Constructor;

/* renamed from: X.0HT, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0HT extends C0pw {
    public static final long serialVersionUID = 1;
    public final Constructor<?> _creator;
    public final C0pw _delegate;

    @Override // kotlin.C0pw
    public final /* bridge */ /* synthetic */ C0pw A04(JsonDeserializer jsonDeserializer) {
        return new C0HT(jsonDeserializer, this);
    }

    @Override // kotlin.C0pw
    public final /* bridge */ /* synthetic */ C0pw A05(String str) {
        return new C0HT(this, str);
    }

    @Override // kotlin.C0pw
    public final Object A0B(Object obj, Object obj2) throws IOException {
        return this._delegate.A0B(obj, obj2);
    }

    @Override // kotlin.C0pw
    public final void A0H(Object obj, Object obj2) throws IOException {
        this._delegate.A0H(obj, obj2);
    }

    @Override // kotlin.C0pw, kotlin.InterfaceC07081Ab
    public final C0pk A3o() {
        return this._delegate.A3o();
    }

    public C0HT(C0HT c0ht, String str) {
        super(c0ht, str);
        this._delegate = c0ht._delegate.A05(str);
        this._creator = c0ht._creator;
    }

    @Override // kotlin.C0pw
    public final Object A0A(C0qP c0qP, C0qG c0qG, Object obj) throws IOException, C19n {
        return this._delegate.A0B(obj, A09(c0qP, c0qG));
    }

    @Override // kotlin.C0pw
    public final void A0G(Object obj, C0qP c0qP, C0qG c0qG) throws IOException, C19n {
        Object obj2 = null;
        if (c0qP.A0T() == C19p.VALUE_NULL) {
            C1BX c1bx = this._nullProvider;
            if (c1bx != null) {
                if (c1bx._isPrimitive && c0qG.A0P(C0qF.FAIL_ON_NULL_FOR_PRIMITIVES)) {
                    throw C0qC.A01(c0qG, C03K.A0C("Can not map JSON null into type ", c1bx._rawType.getName(), " (set DeserializationConfig.DeserializationFeature.FAIL_ON_NULL_FOR_PRIMITIVES to 'false' to allow)"));
                }
                obj2 = c1bx._nullValue;
            }
        } else {
            C1sX c1sX = this._valueTypeDeserializer;
            if (c1sX != null) {
                obj2 = this._valueDeserializer.A0Q(c0qP, c0qG, c1sX);
            } else {
                try {
                    obj2 = this._creator.newInstance(obj);
                    this._valueDeserializer.A0R(c0qP, c0qG, obj2);
                } catch (Exception e) {
                    C1tn.A05(e, C03K.A0E("Failed to instantiate class ", this._creator.getDeclaringClass().getName(), ", problem: ", e.getMessage()));
                    throw null;
                }
            }
        }
        A0H(obj, obj2);
    }

    /* JADX WARN: Incorrect types in method signature: (LX/0HT;Lcom/fasterxml/jackson/databind/JsonDeserializer<*>;)V */
    public C0HT(JsonDeserializer jsonDeserializer, C0HT c0ht) {
        super(jsonDeserializer, c0ht);
        this._delegate = c0ht._delegate.A04(jsonDeserializer);
        this._creator = c0ht._creator;
    }

    public C0HT(C0pw c0pw, Constructor<?> constructor) {
        super(c0pw);
        this._delegate = c0pw;
        this._creator = constructor;
    }
}
