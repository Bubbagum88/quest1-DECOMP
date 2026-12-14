package com.fasterxml.jackson.databind.deser.std;

import X.C0LL;
import X.C0LO;
import X.C0LQ;
import X.C0MK;
import X.InterfaceC04570aq;
import com.fasterxml.jackson.databind.JsonDeserializer;
import java.util.concurrent.atomic.AtomicReference;

/* loaded from: classes.dex */
public final class JdkDeserializers$AtomicReferenceDeserializer extends StdScalarDeserializer implements InterfaceC04570aq {
    public final C0LL _referencedType;
    public final JsonDeserializer _valueDeserializer;

    public JdkDeserializers$AtomicReferenceDeserializer(C0LL c0ll, JsonDeserializer jsonDeserializer) {
        super(AtomicReference.class);
        this._referencedType = c0ll;
        this._valueDeserializer = jsonDeserializer;
    }

    /* JADX INFO: Access modifiers changed from: private */
    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    /* renamed from: A00, reason: merged with bridge method [inline-methods] */
    public final AtomicReference A0O(C0MK c0mk, C0LO c0lo) {
        return new AtomicReference(this._valueDeserializer.A0O(c0mk, c0lo));
    }

    @Override // X.InterfaceC04570aq
    public final JsonDeserializer A1x(C0LQ c0lq, C0LO c0lo) {
        if (this._valueDeserializer != null) {
            return this;
        }
        C0LL c0ll = this._referencedType;
        return new JdkDeserializers$AtomicReferenceDeserializer(c0ll, c0lo.A08(c0lq, c0ll));
    }
}
