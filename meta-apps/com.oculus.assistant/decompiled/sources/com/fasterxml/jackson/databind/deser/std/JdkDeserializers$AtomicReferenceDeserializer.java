package com.fasterxml.jackson.databind.deser.std;

import X.C16n;
import X.C19B;
import X.C19e;
import X.C1AR;
import X.InterfaceC138418r;
import com.fasterxml.jackson.databind.JsonDeserializer;
import java.util.concurrent.atomic.AtomicReference;

/* loaded from: classes2.dex */
public class JdkDeserializers$AtomicReferenceDeserializer extends StdScalarDeserializer implements C19B {
    public final C1AR _referencedType;
    public final JsonDeserializer _valueDeserializer;

    public JdkDeserializers$AtomicReferenceDeserializer(C1AR c1ar, JsonDeserializer jsonDeserializer) {
        super(AtomicReference.class);
        this._referencedType = c1ar;
        this._valueDeserializer = jsonDeserializer;
    }

    /* JADX INFO: Access modifiers changed from: private */
    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    /* renamed from: A00, reason: merged with bridge method [inline-methods] */
    public final AtomicReference A0P(C16n c16n, C19e c19e) {
        return new AtomicReference(this._valueDeserializer.A0P(c16n, c19e));
    }

    @Override // X.C19B
    public final JsonDeserializer A1i(InterfaceC138418r interfaceC138418r, C19e c19e) {
        if (this._valueDeserializer != null) {
            return this;
        }
        C1AR c1ar = this._referencedType;
        return new JdkDeserializers$AtomicReferenceDeserializer(c1ar, c19e.A08(interfaceC138418r, c1ar));
    }
}
