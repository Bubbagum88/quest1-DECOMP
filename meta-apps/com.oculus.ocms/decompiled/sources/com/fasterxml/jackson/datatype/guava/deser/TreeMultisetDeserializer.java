package com.fasterxml.jackson.datatype.guava.deser;

import com.fasterxml.jackson.databind.JsonDeserializer;
import com.google.common.collect.NaturalOrdering;
import com.google.common.collect.TreeMultiset;
import kotlin.AnonymousClass048;
import kotlin.C0DG;
import kotlin.InterfaceC04330jC;

/* loaded from: classes.dex */
public class TreeMultisetDeserializer extends GuavaMultisetDeserializer<TreeMultiset<Object>> {
    /* JADX WARN: Incorrect types in method signature: (LX/0DG;Lcom/fasterxml/jackson/databind/JsonDeserializer<*>;)Lcom/fasterxml/jackson/datatype/guava/deser/GuavaCollectionDeserializer<Lcom/google/common/collect/TreeMultiset<Ljava/lang/Object;>;>; */
    @Override // com.fasterxml.jackson.datatype.guava.deser.GuavaCollectionDeserializer
    public final GuavaCollectionDeserializer A0g(JsonDeserializer jsonDeserializer, C0DG c0dg) {
        return new TreeMultisetDeserializer(jsonDeserializer, c0dg, this._containerType);
    }

    @Override // com.fasterxml.jackson.datatype.guava.deser.GuavaMultisetDeserializer
    public final /* bridge */ /* synthetic */ InterfaceC04330jC A0i() {
        return new TreeMultiset(NaturalOrdering.A00);
    }

    /* JADX WARN: Incorrect types in method signature: (LX/048;LX/0DG;Lcom/fasterxml/jackson/databind/JsonDeserializer<*>;)V */
    public TreeMultisetDeserializer(JsonDeserializer jsonDeserializer, C0DG c0dg, AnonymousClass048 anonymousClass048) {
        super(jsonDeserializer, c0dg, anonymousClass048);
    }
}
