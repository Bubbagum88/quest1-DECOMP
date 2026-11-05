package com.fasterxml.jackson.databind.deser.std;

import com.fasterxml.jackson.databind.JsonDeserializer;
import java.io.IOException;
import java.util.Collection;
import kotlin.C0OW;
import kotlin.C2V8;
import kotlin.C2VD;
import kotlin.C2WC;
import kotlin.C2WR;
import kotlin.EnumC05350hH;

/* loaded from: classes2.dex */
public final class ArrayBlockingQueueDeserializer extends CollectionDeserializer {
    public static final long serialVersionUID = 5471961369237518580L;

    @Override // com.fasterxml.jackson.databind.deser.std.CollectionDeserializer
    /* renamed from: A0g */
    public final Collection<Object> A0R(C0OW c0ow, C2V8 c2v8) throws IOException {
        Object objA03;
        JsonDeserializer<Object> jsonDeserializer = this._delegateDeserializer;
        if (jsonDeserializer == null) {
            if (c0ow.A0W() == EnumC05350hH.VALUE_STRING) {
                String strA0h = c0ow.A0h();
                if (strA0h.length() == 0) {
                    objA03 = this._valueInstantiator.A03(strA0h);
                }
            }
            return A0h(c0ow, c2v8, null);
        }
        objA03 = StdDeserializer.A0A(c0ow, c2v8, jsonDeserializer, this._valueInstantiator);
        return (Collection) objA03;
    }

    @Override // com.fasterxml.jackson.databind.deser.std.CollectionDeserializer, com.fasterxml.jackson.databind.JsonDeserializer
    public final /* bridge */ /* synthetic */ Object A0R(C0OW c0ow, C2V8 c2v8) throws IOException {
        return A0R(c0ow, c2v8);
    }

    /* JADX WARN: Incorrect types in method signature: (LX/2WC;Lcom/fasterxml/jackson/databind/JsonDeserializer<Ljava/lang/Object;>;LX/2VD;LX/2WR;Lcom/fasterxml/jackson/databind/JsonDeserializer<Ljava/lang/Object;>;)V */
    public ArrayBlockingQueueDeserializer(C2WC c2wc, JsonDeserializer jsonDeserializer, JsonDeserializer jsonDeserializer2, C2WR c2wr, C2VD c2vd) {
        super(c2wc, jsonDeserializer, jsonDeserializer2, c2wr, c2vd);
    }
}
