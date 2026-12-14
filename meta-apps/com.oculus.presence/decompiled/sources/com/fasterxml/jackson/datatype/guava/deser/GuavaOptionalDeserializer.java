package com.fasterxml.jackson.datatype.guava.deser;

import X.C0eJ;
import X.C0eK;
import X.C0eT;
import com.fasterxml.jackson.databind.deser.std.StdDeserializer;
import com.google.common.base.Optional;
import com.google.common.base.Present;

/* loaded from: classes2.dex */
public final class GuavaOptionalDeserializer extends StdDeserializer {
    public final C0eJ _referenceType;

    /* JADX INFO: Access modifiers changed from: private */
    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    /* renamed from: A00, reason: merged with bridge method [inline-methods] */
    public final Optional A0O(C0eT c0eT, C0eK c0eK) {
        Object A0O = c0eK.A08(this._referenceType).A0O(c0eT, c0eK);
        if (A0O != null) {
            return new Present(A0O);
        }
        throw null;
    }
}
