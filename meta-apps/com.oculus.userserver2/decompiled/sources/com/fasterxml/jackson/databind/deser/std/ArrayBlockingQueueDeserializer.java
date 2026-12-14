package com.fasterxml.jackson.databind.deser.std;

import com.fasterxml.jackson.databind.JsonDeserializer;
import java.io.IOException;
import java.util.ArrayList;
import java.util.Collection;
import java.util.concurrent.ArrayBlockingQueue;
import kotlin.AnonymousClass00;
import kotlin.C8t;
import kotlin.CM;
import kotlin.EnumC0044Bw;
import kotlin.FE;
import kotlin.FJ;

/* loaded from: classes.dex */
public final class ArrayBlockingQueueDeserializer extends CollectionDeserializer {
    public static final long serialVersionUID = 5471961369237518580L;

    @Override // com.fasterxml.jackson.databind.deser.std.CollectionDeserializer
    /* renamed from: A0D */
    public final Collection<Object> A04(FJ fj, FE fe) throws IOException, CM {
        String str;
        JsonDeserializer<Object> jsonDeserializer = this._delegateDeserializer;
        if (jsonDeserializer != null) {
            jsonDeserializer.A04(fj, fe);
            str = "createUsingDelegate";
        } else if (((C8t) fj).A00 == EnumC0044Bw.VALUE_STRING && fj.A04().length() == 0) {
            str = "createFromString";
        } else if (fj.A06()) {
            ArrayList A0P = AnonymousClass00.A0P();
            JsonDeserializer<Object> jsonDeserializer2 = this._valueDeserializer;
            while (true) {
                EnumC0044Bw A01 = fj.A01();
                if (A01 == EnumC0044Bw.END_ARRAY) {
                    return new ArrayBlockingQueue(A0P.size(), false, A0P);
                }
                A0P.add(A01 == EnumC0044Bw.VALUE_NULL ? null : jsonDeserializer2.A04(fj, fe));
            }
        } else {
            new ArrayBlockingQueue(1);
            str = "isEnabled";
        }
        throw AnonymousClass00.A0B(str);
    }

    @Override // com.fasterxml.jackson.databind.deser.std.CollectionDeserializer, com.fasterxml.jackson.databind.JsonDeserializer
    public final /* bridge */ /* synthetic */ Object A04(FJ fj, FE fe) throws IOException, CM {
        return A04(fj, fe);
    }
}
