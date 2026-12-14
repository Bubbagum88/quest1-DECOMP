package com.fasterxml.jackson.datatype.guava.deser;

import X.C02J;
import X.C0LO;
import X.C0MK;
import X.C0YT;
import X.C0a1;
import X.EnumC05110bw;
import com.fasterxml.jackson.databind.JsonDeserializer;
import com.fasterxml.jackson.databind.deser.std.StdDeserializer;

/* loaded from: classes.dex */
public abstract class GuavaMultisetDeserializer extends GuavaCollectionDeserializer {
    public abstract C0YT A0j();

    @Override // com.fasterxml.jackson.datatype.guava.deser.GuavaCollectionDeserializer
    public final /* bridge */ /* synthetic */ Object A0i(C0MK c0mk, C0LO c0lo) {
        JsonDeserializer jsonDeserializer = this._valueDeserializer;
        C0a1 c0a1 = this._typeDeserializerForValue;
        C0YT A0j = A0j();
        while (true) {
            EnumC05110bw A0Z = c0mk.A0Z();
            if (A0Z == EnumC05110bw.END_ARRAY) {
                return A0j;
            }
            A0j.add(StdDeserializer.A0D(c0mk, c0lo, jsonDeserializer, c0a1, A0Z));
        }
    }

    public GuavaMultisetDeserializer(JsonDeserializer jsonDeserializer, C0a1 c0a1, C02J c02j) {
        super(jsonDeserializer, c0a1, c02j);
    }
}
