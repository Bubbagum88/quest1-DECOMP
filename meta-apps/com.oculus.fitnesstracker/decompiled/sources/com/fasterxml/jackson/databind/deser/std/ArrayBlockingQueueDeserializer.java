package com.fasterxml.jackson.databind.deser.std;

import X.AbstractC04490ai;
import X.AnonymousClass000;
import X.C0LL;
import X.C0LO;
import X.C0MK;
import X.C0a1;
import X.EnumC05110bw;
import com.fasterxml.jackson.databind.JsonDeserializer;
import java.util.ArrayList;
import java.util.Collection;
import java.util.concurrent.ArrayBlockingQueue;

/* loaded from: classes.dex */
public final class ArrayBlockingQueueDeserializer extends CollectionDeserializer {
    public static final long serialVersionUID = 5471961369237518580L;

    @Override // com.fasterxml.jackson.databind.deser.std.CollectionDeserializer
    public final /* bridge */ /* synthetic */ CollectionDeserializer A0i(JsonDeserializer jsonDeserializer, JsonDeserializer jsonDeserializer2, C0a1 c0a1) {
        return (jsonDeserializer == this._delegateDeserializer && jsonDeserializer2 == this._valueDeserializer && c0a1 == this._valueTypeDeserializer) ? this : new ArrayBlockingQueueDeserializer(this._collectionType, jsonDeserializer2, jsonDeserializer, this._valueInstantiator, c0a1);
    }

    @Override // com.fasterxml.jackson.databind.deser.std.CollectionDeserializer
    /* renamed from: A0j */
    public final Collection A0O(C0MK c0mk, C0LO c0lo) {
        Object A0A;
        JsonDeserializer jsonDeserializer = this._delegateDeserializer;
        if (jsonDeserializer == null) {
            if (c0mk.A0Y() == EnumC05110bw.VALUE_STRING) {
                String A0c = c0mk.A0c();
                if (A0c.length() == 0) {
                    A0A = this._valueInstantiator.A0A(c0lo, A0c);
                }
            }
            return A0Q(c0mk, c0lo, null);
        }
        A0A = StdDeserializer.A0C(c0mk, c0lo, jsonDeserializer, this._valueInstantiator);
        return (Collection) A0A;
    }

    @Override // com.fasterxml.jackson.databind.deser.std.CollectionDeserializer, com.fasterxml.jackson.databind.JsonDeserializer
    public final /* bridge */ /* synthetic */ Object A0O(C0MK c0mk, C0LO c0lo) {
        return A0O(c0mk, c0lo);
    }

    @Override // com.fasterxml.jackson.databind.deser.std.CollectionDeserializer
    /* renamed from: A0k */
    public final Collection A0Q(C0MK c0mk, C0LO c0lo, Collection collection) {
        if (!AnonymousClass000.A1W(c0mk.A0Y(), EnumC05110bw.START_ARRAY)) {
            ArrayBlockingQueue arrayBlockingQueue = new ArrayBlockingQueue(1);
            A0l(c0mk, c0lo, arrayBlockingQueue);
            return arrayBlockingQueue;
        }
        ArrayList A0i = AnonymousClass000.A0i();
        JsonDeserializer jsonDeserializer = this._valueDeserializer;
        C0a1 c0a1 = this._valueTypeDeserializer;
        while (true) {
            EnumC05110bw A0Z = c0mk.A0Z();
            if (A0Z == EnumC05110bw.END_ARRAY) {
                break;
            }
            A0i.add(StdDeserializer.A0D(c0mk, c0lo, jsonDeserializer, c0a1, A0Z));
        }
        if (collection == null) {
            return new ArrayBlockingQueue(A0i.size(), false, A0i);
        }
        collection.addAll(A0i);
        return collection;
    }

    public ArrayBlockingQueueDeserializer(C0LL c0ll, JsonDeserializer jsonDeserializer, JsonDeserializer jsonDeserializer2, AbstractC04490ai abstractC04490ai, C0a1 c0a1) {
        super(c0ll, jsonDeserializer, jsonDeserializer2, abstractC04490ai, c0a1);
    }
}
