package com.facebook.common.json;

import X.AnonymousClass000;
import X.AnonymousClass137;
import X.C16n;
import X.C16t;
import X.C19e;
import com.fasterxml.jackson.databind.JsonDeserializer;

/* loaded from: classes2.dex */
public class ArrayListDeserializer extends JsonDeserializer {
    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final /* bridge */ /* synthetic */ Object A0P(C16n c16n, C19e c19e) {
        C16t A0R;
        if (!c16n.A0k() || (A0R = c16n.A0R()) == C16t.VALUE_NULL) {
            c16n.A0h();
            return AnonymousClass000.A0R();
        }
        if (A0R == C16t.START_ARRAY) {
            throw AnonymousClass000.A0B("findDeserializer");
        }
        throw new AnonymousClass137(c16n.A0P(), "Failed to deserialize to a list - missing start_array token");
    }
}
