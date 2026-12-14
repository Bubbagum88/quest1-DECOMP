package com.fasterxml.jackson.databind.deser.std;

import X.C16n;
import X.C16t;
import X.C19J;
import X.C19e;
import X.C1AR;
import X.C1Ak;
import com.fasterxml.jackson.databind.JsonDeserializer;
import java.util.Collection;

/* loaded from: classes2.dex */
public class ArrayBlockingQueueDeserializer extends CollectionDeserializer {
    public static final long serialVersionUID = 5471961369237518580L;

    @Override // com.fasterxml.jackson.databind.deser.std.CollectionDeserializer
    /* renamed from: A0e */
    public final Collection A0P(C16n c16n, C19e c19e) {
        Object A03;
        JsonDeserializer jsonDeserializer = this._delegateDeserializer;
        if (jsonDeserializer == null) {
            if (c16n.A0R() == C16t.VALUE_STRING) {
                String A0a = c16n.A0a();
                if (A0a.length() == 0) {
                    A03 = this._valueInstantiator.A03(A0a);
                }
            }
            return A0f(c16n, c19e, null);
        }
        A03 = JsonDeserializer.A0C(c16n, c19e, jsonDeserializer, this._valueInstantiator);
        return (Collection) A03;
    }

    @Override // com.fasterxml.jackson.databind.deser.std.CollectionDeserializer, com.fasterxml.jackson.databind.JsonDeserializer
    public final /* bridge */ /* synthetic */ Object A0P(C16n c16n, C19e c19e) {
        return A0P(c16n, c19e);
    }

    public ArrayBlockingQueueDeserializer(C1AR c1ar, JsonDeserializer jsonDeserializer, JsonDeserializer jsonDeserializer2, C1Ak c1Ak, C19J c19j) {
        super(c1ar, jsonDeserializer, jsonDeserializer2, c1Ak, c19j);
    }
}
