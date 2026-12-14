package com.fasterxml.jackson.datatype.guava.deser;

import X.C0LL;
import X.C0LO;
import X.C0MK;
import com.fasterxml.jackson.databind.deser.std.StdDeserializer;
import com.google.common.base.Optional;
import com.google.common.base.Present;

/* loaded from: classes.dex */
public final class GuavaOptionalDeserializer extends StdDeserializer {
    public final C0LL _referenceType;

    /* JADX INFO: Access modifiers changed from: private */
    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    /* renamed from: A00, reason: merged with bridge method [inline-methods] */
    public final Optional A0O(C0MK c0mk, C0LO c0lo) {
        return new Present(c0lo.A09(this._referenceType).A0O(c0mk, c0lo));
    }
}
