package com.fasterxml.jackson.databind.deser.std;

import com.fasterxml.jackson.databind.JsonDeserializer;
import java.io.IOException;
import java.util.ArrayList;
import java.util.Collection;
import java.util.concurrent.ArrayBlockingQueue;
import kotlin.AnonymousClass001;
import kotlin.C0qE;
import kotlin.C0qG;
import kotlin.C0qP;
import kotlin.C19n;
import kotlin.C19p;
import kotlin.C1BO;
import kotlin.C1sX;

/* loaded from: classes.dex */
public class ArrayBlockingQueueDeserializer extends CollectionDeserializer {
    public static final long serialVersionUID = 5471961369237518580L;

    /* JADX INFO: Access modifiers changed from: private */
    @Override // com.fasterxml.jackson.databind.deser.std.CollectionDeserializer
    /* renamed from: A00, reason: merged with bridge method [inline-methods] */
    public final ArrayBlockingQueueDeserializer A0j(JsonDeserializer<?> jsonDeserializer, JsonDeserializer<?> jsonDeserializer2, C1sX c1sX) {
        return (jsonDeserializer == this._delegateDeserializer && jsonDeserializer2 == this._valueDeserializer && c1sX == this._valueTypeDeserializer) ? this : new ArrayBlockingQueueDeserializer(this._collectionType, jsonDeserializer2, jsonDeserializer, this._valueInstantiator, c1sX);
    }

    @Override // com.fasterxml.jackson.databind.deser.std.CollectionDeserializer
    /* renamed from: A0k */
    public final Collection<Object> A0P(C0qP c0qP, C0qG c0qG) throws IOException, C19n {
        Object A0A;
        JsonDeserializer<Object> jsonDeserializer = this._delegateDeserializer;
        if (jsonDeserializer == null) {
            if (c0qP.A0T() == C19p.VALUE_STRING) {
                String A0e = c0qP.A0e();
                if (A0e.length() == 0) {
                    A0A = this._valueInstantiator.A0A(c0qG, A0e);
                }
            }
            return A0R(c0qP, c0qG, null);
        }
        A0A = JsonDeserializer.A0J(c0qP, c0qG, jsonDeserializer, this._valueInstantiator);
        return (Collection) A0A;
    }

    @Override // com.fasterxml.jackson.databind.deser.std.CollectionDeserializer, com.fasterxml.jackson.databind.JsonDeserializer
    public final /* bridge */ /* synthetic */ Object A0P(C0qP c0qP, C0qG c0qG) throws IOException, C19n {
        return A0P(c0qP, c0qG);
    }

    @Override // com.fasterxml.jackson.databind.deser.std.CollectionDeserializer
    /* renamed from: A0l */
    public final Collection<Object> A0R(C0qP c0qP, C0qG c0qG, Collection<Object> collection) throws IOException, C19n {
        if (!c0qP.A0m()) {
            ArrayBlockingQueue arrayBlockingQueue = new ArrayBlockingQueue(1);
            A0m(c0qP, c0qG, arrayBlockingQueue);
            return arrayBlockingQueue;
        }
        ArrayList A0m = AnonymousClass001.A0m();
        JsonDeserializer<Object> jsonDeserializer = this._valueDeserializer;
        C1sX c1sX = this._valueTypeDeserializer;
        while (true) {
            C19p A0U = c0qP.A0U();
            if (A0U == C19p.END_ARRAY) {
                break;
            }
            A0m.add(A0U == C19p.VALUE_NULL ? null : c1sX == null ? jsonDeserializer.A0P(c0qP, c0qG) : jsonDeserializer.A0Q(c0qP, c0qG, c1sX));
        }
        if (collection == null) {
            return new ArrayBlockingQueue(A0m.size(), false, A0m);
        }
        collection.addAll(A0m);
        return collection;
    }

    /* JADX WARN: Incorrect types in method signature: (LX/0qE;Lcom/fasterxml/jackson/databind/JsonDeserializer<Ljava/lang/Object;>;LX/1sX;LX/1BO;Lcom/fasterxml/jackson/databind/JsonDeserializer<Ljava/lang/Object;>;)V */
    public ArrayBlockingQueueDeserializer(C0qE c0qE, JsonDeserializer jsonDeserializer, JsonDeserializer jsonDeserializer2, C1BO c1bo, C1sX c1sX) {
        super(c0qE, jsonDeserializer, jsonDeserializer2, c1bo, c1sX);
    }
}
