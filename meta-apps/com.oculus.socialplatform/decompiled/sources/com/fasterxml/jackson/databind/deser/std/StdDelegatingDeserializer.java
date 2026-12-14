package com.fasterxml.jackson.databind.deser.std;

import com.fasterxml.jackson.databind.JsonDeserializer;
import java.io.IOException;
import kotlin.AnonymousClass001;
import kotlin.C03K;
import kotlin.C0qC;
import kotlin.C0qE;
import kotlin.C0qG;
import kotlin.C0qP;
import kotlin.C19n;
import kotlin.C1BE;
import kotlin.C1BM;
import kotlin.C1sX;
import kotlin.C1yb;
import kotlin.InterfaceC07081Ab;

/* loaded from: classes.dex */
public class StdDelegatingDeserializer<T> extends StdDeserializer<T> implements C1BE, C1BM {
    public static final long serialVersionUID = 1;
    public final C1yb<Object, T> _converter;
    public final JsonDeserializer<Object> _delegateDeserializer;
    public final C0qE _delegateType;

    public StdDelegatingDeserializer(C0qE c0qE, JsonDeserializer jsonDeserializer) {
        super(c0qE);
        this._converter = null;
        this._delegateType = c0qE;
        this._delegateDeserializer = jsonDeserializer;
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final T A0P(C0qP c0qP, C0qG c0qG) throws IOException, C19n {
        if (this._delegateDeserializer.A0P(c0qP, c0qG) == null) {
            return null;
        }
        throw AnonymousClass001.A0O("convert");
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final Object A0Q(C0qP c0qP, C0qG c0qG, C1sX c1sX) throws IOException, C19n {
        if (this._delegateDeserializer.A0Q(c0qP, c0qG, c1sX) == null) {
            return null;
        }
        throw AnonymousClass001.A0O("convert");
    }

    /* JADX WARN: Incorrect types in method signature: (LX/0qG;LX/1Ab;)Lcom/fasterxml/jackson/databind/JsonDeserializer<*>; */
    @Override // kotlin.C1BE
    public final JsonDeserializer A2A(InterfaceC07081Ab interfaceC07081Ab, C0qG c0qG) throws C0qC {
        JsonDeserializer<Object> A2A;
        Object obj = this._delegateDeserializer;
        if (obj == null) {
            throw AnonymousClass001.A0O("getInputType");
        }
        if (!(obj instanceof C1BE) || (A2A = ((C1BE) obj).A2A(interfaceC07081Ab, c0qG)) == this._delegateDeserializer) {
            return this;
        }
        C0qE c0qE = this._delegateType;
        Class<?> cls = getClass();
        if (cls == StdDelegatingDeserializer.class) {
            return new StdDelegatingDeserializer(c0qE, A2A);
        }
        throw AnonymousClass001.A0N(C03K.A0C("Sub-class ", cls.getName(), " must override 'withDelegate'"));
    }

    @Override // kotlin.C1BM
    public final void A89(C0qG c0qG) throws C0qC {
        Object obj = this._delegateDeserializer;
        if (obj == null || !(obj instanceof C1BM)) {
            return;
        }
        ((C1BM) obj).A89(c0qG);
    }
}
