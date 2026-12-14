package com.fasterxml.jackson.datatype.guava.deser;

import X.C16n;
import X.C19e;
import X.C1AR;
import com.fasterxml.jackson.databind.deser.std.StdDeserializer;
import com.google.common.base.Optional;
import com.google.common.base.Present;

/* loaded from: classes2.dex */
public final class GuavaOptionalDeserializer extends StdDeserializer {
    public final C1AR _referenceType;

    /* JADX INFO: Access modifiers changed from: private */
    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    /* renamed from: A00, reason: merged with bridge method [inline-methods] */
    public final Optional A0P(C16n c16n, C19e c19e) {
        return new Present(c19e.A09(this._referenceType).A0P(c16n, c19e));
    }
}
