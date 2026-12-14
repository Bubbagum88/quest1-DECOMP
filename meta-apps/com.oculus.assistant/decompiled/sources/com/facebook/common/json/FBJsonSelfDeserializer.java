package com.facebook.common.json;

import X.AnonymousClass000;
import X.C10U;
import X.C16n;
import X.C19e;
import com.google.common.base.Throwables;
import java.io.IOException;

/* loaded from: classes2.dex */
public class FBJsonSelfDeserializer extends FbJsonDeserializer {
    @Override // com.facebook.common.json.FbJsonDeserializer, com.fasterxml.jackson.databind.JsonDeserializer
    public final Object A0P(C16n c16n, C19e c19e) {
        try {
            A0Q();
            throw AnonymousClass000.A0B("deserialize");
        } catch (Exception e) {
            Throwables.propagateIfPossible(e, IOException.class);
            C10U.A00(c16n, this.A00, e);
            throw null;
        }
    }
}
