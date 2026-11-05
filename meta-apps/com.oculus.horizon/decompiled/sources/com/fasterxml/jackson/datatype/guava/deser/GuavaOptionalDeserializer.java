package com.fasterxml.jackson.datatype.guava.deser;

import com.fasterxml.jackson.databind.deser.std.StdDeserializer;
import com.google.common.base.Optional;
import com.google.common.base.Present;
import java.io.IOException;
import kotlin.C0OW;
import kotlin.C2V8;
import kotlin.C2WC;

/* loaded from: classes2.dex */
public final class GuavaOptionalDeserializer extends StdDeserializer<Optional<?>> {
    public final C2WC _referenceType;

    /* JADX INFO: Access modifiers changed from: private */
    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    /* renamed from: A00, reason: merged with bridge method [inline-methods] */
    public final Optional<?> A0R(C0OW c0ow, C2V8 c2v8) throws IOException {
        Object objA0R = c2v8.A05(this._referenceType).A0R(c0ow, c2v8);
        if (objA0R != null) {
            return new Present(objA0R);
        }
        throw null;
    }
}
