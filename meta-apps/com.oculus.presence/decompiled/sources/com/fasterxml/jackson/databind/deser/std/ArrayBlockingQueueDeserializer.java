package com.fasterxml.jackson.databind.deser.std;

import X.AbstractC02621Fy;
import X.C0eJ;
import X.C0eK;
import X.C0eT;
import X.C0va;
import X.C1HB;
import com.fasterxml.jackson.databind.JsonDeserializer;
import java.util.Collection;

/* loaded from: classes2.dex */
public final class ArrayBlockingQueueDeserializer extends CollectionDeserializer {
    public static final long serialVersionUID = 5471961369237518580L;

    @Override // com.fasterxml.jackson.databind.deser.std.CollectionDeserializer
    /* renamed from: A0f */
    public final Collection A0O(C0eT c0eT, C0eK c0eK) {
        Object A03;
        JsonDeserializer jsonDeserializer = this._delegateDeserializer;
        if (jsonDeserializer == null) {
            if (c0eT.A0Z() == C0va.VALUE_STRING) {
                String A0d = c0eT.A0d();
                if (A0d.length() == 0) {
                    A03 = this._valueInstantiator.A03(A0d);
                }
            }
            return A0Q(c0eT, c0eK, null);
        }
        A03 = StdDeserializer.A07(c0eT, c0eK, jsonDeserializer, this._valueInstantiator);
        return (Collection) A03;
    }

    @Override // com.fasterxml.jackson.databind.deser.std.CollectionDeserializer, com.fasterxml.jackson.databind.JsonDeserializer
    public final /* bridge */ /* synthetic */ Object A0O(C0eT c0eT, C0eK c0eK) {
        return A0O(c0eT, c0eK);
    }

    public ArrayBlockingQueueDeserializer(C0eJ c0eJ, JsonDeserializer jsonDeserializer, JsonDeserializer jsonDeserializer2, C1HB c1hb, AbstractC02621Fy abstractC02621Fy) {
        super(c0eJ, jsonDeserializer, jsonDeserializer2, c1hb, abstractC02621Fy);
    }
}
