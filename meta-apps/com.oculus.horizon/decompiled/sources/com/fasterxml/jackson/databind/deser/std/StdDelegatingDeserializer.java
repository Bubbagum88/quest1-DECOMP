package com.fasterxml.jackson.databind.deser.std;

import com.fasterxml.jackson.databind.JsonDeserializer;
import java.io.IOException;
import kotlin.AnonymousClass000;
import kotlin.C003303x;
import kotlin.C0OW;
import kotlin.C2Mu;
import kotlin.C2V8;
import kotlin.C2V9;
import kotlin.C2WC;
import kotlin.C2ZW;
import kotlin.C2Zm;
import kotlin.C2Zq;

/* loaded from: classes2.dex */
public final class StdDelegatingDeserializer<T> extends StdDeserializer<T> implements C2V9, C2Zm {
    public static final long serialVersionUID = 1;
    public final C2Zq<Object, T> _converter;
    public final JsonDeserializer<Object> _delegateDeserializer;
    public final C2WC _delegateType;

    public StdDelegatingDeserializer(C2WC c2wc, JsonDeserializer jsonDeserializer) {
        super(c2wc);
        this._converter = null;
        this._delegateType = c2wc;
        this._delegateDeserializer = jsonDeserializer;
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final T A0R(C0OW c0ow, C2V8 c2v8) throws IOException {
        if (this._delegateDeserializer.A0R(c0ow, c2v8) == null) {
            return null;
        }
        throw AnonymousClass000.A0K("convert");
    }

    /* JADX WARN: Incorrect types in method signature: (LX/2V8;LX/2ZW;)Lcom/fasterxml/jackson/databind/JsonDeserializer<*>; */
    @Override // kotlin.C2V9
    public final JsonDeserializer A1w(C2ZW c2zw, C2V8 c2v8) throws C2Mu {
        JsonDeserializer<Object> jsonDeserializerA1w;
        Object obj = this._delegateDeserializer;
        if (obj == null) {
            throw AnonymousClass000.A0K("getInputType");
        }
        if (!(obj instanceof C2V9) || (jsonDeserializerA1w = ((C2V9) obj).A1w(c2zw, c2v8)) == this._delegateDeserializer) {
            return this;
        }
        C2WC c2wc = this._delegateType;
        Class<?> cls = getClass();
        if (cls == StdDelegatingDeserializer.class) {
            return new StdDelegatingDeserializer(c2wc, jsonDeserializerA1w);
        }
        throw AnonymousClass000.A0J(C003303x.A09("Sub-class ", cls.getName(), " must override 'withDelegate'"));
    }

    @Override // kotlin.C2Zm
    public final void A7H(C2V8 c2v8) throws C2Mu {
        Object obj = this._delegateDeserializer;
        if (obj == null || !(obj instanceof C2Zm)) {
            return;
        }
        ((C2Zm) obj).A7H(c2v8);
    }
}
