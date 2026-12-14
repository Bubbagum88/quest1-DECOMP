package com.fasterxml.jackson.databind.deser.std;

import com.fasterxml.jackson.databind.JsonDeserializer;
import java.io.IOException;
import java.util.ArrayList;
import java.util.Collection;
import java.util.concurrent.ArrayBlockingQueue;
import kotlin.AbstractC0116Af;
import kotlin.C0143Md;
import kotlin.C5s;
import kotlin.Jb;
import kotlin.Jd;
import kotlin.RJ;

/* loaded from: classes2.dex */
public final class ArrayBlockingQueueDeserializer extends CollectionDeserializer {
    public static final long serialVersionUID = 5471961369237518580L;

    @Override // com.fasterxml.jackson.databind.deser.std.CollectionDeserializer
    /* renamed from: A0D */
    public final Collection<Object> A04(AbstractC0116Af abstractC0116Af, RJ rj) throws IOException, Jb {
        String str;
        JsonDeserializer<Object> jsonDeserializer = this._delegateDeserializer;
        if (jsonDeserializer != null) {
            jsonDeserializer.A04(abstractC0116Af, rj);
            str = "createUsingDelegate";
        } else if (((C5s) abstractC0116Af).A00 == Jd.VALUE_STRING && abstractC0116Af.A06().length() == 0) {
            str = "createFromString";
        } else if (abstractC0116Af.A08()) {
            ArrayList arrayList = new ArrayList();
            JsonDeserializer<Object> jsonDeserializer2 = this._valueDeserializer;
            while (true) {
                Jd A02 = abstractC0116Af.A02();
                if (A02 == Jd.END_ARRAY) {
                    return new ArrayBlockingQueue(arrayList.size(), false, arrayList);
                }
                arrayList.add(A02 == Jd.VALUE_NULL ? null : jsonDeserializer2.A04(abstractC0116Af, rj));
            }
        } else {
            new ArrayBlockingQueue(1);
            str = "isEnabled";
        }
        throw C0143Md.A02(str);
    }

    @Override // com.fasterxml.jackson.databind.deser.std.CollectionDeserializer, com.fasterxml.jackson.databind.JsonDeserializer
    public final /* bridge */ /* synthetic */ Object A04(AbstractC0116Af abstractC0116Af, RJ rj) throws IOException, Jb {
        return A04(abstractC0116Af, rj);
    }
}
