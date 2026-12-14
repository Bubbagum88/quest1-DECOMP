package com.fasterxml.jackson.databind.deser.std;

import X.C0eJ;
import X.C0eK;
import X.C0eT;
import X.InterfaceC01780wO;
import X.InterfaceC01900wr;
import com.fasterxml.jackson.databind.JsonDeserializer;
import java.util.concurrent.atomic.AtomicReference;

/* loaded from: classes2.dex */
public final class JdkDeserializers$AtomicReferenceDeserializer extends StdScalarDeserializer implements InterfaceC01900wr {
    public final C0eJ _referencedType;
    public final JsonDeserializer _valueDeserializer;

    public JdkDeserializers$AtomicReferenceDeserializer(C0eJ c0eJ, JsonDeserializer jsonDeserializer) {
        super(AtomicReference.class);
        this._referencedType = c0eJ;
        this._valueDeserializer = jsonDeserializer;
    }

    /* JADX INFO: Access modifiers changed from: private */
    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    /* renamed from: A00, reason: merged with bridge method [inline-methods] */
    public final AtomicReference A0O(C0eT c0eT, C0eK c0eK) {
        return new AtomicReference(this._valueDeserializer.A0O(c0eT, c0eK));
    }

    @Override // X.InterfaceC01900wr
    public final JsonDeserializer A1a(InterfaceC01780wO interfaceC01780wO, C0eK c0eK) {
        if (this._valueDeserializer != null) {
            return this;
        }
        C0eJ c0eJ = this._referencedType;
        return new JdkDeserializers$AtomicReferenceDeserializer(c0eJ, c0eK.A07(interfaceC01780wO, c0eJ));
    }
}
