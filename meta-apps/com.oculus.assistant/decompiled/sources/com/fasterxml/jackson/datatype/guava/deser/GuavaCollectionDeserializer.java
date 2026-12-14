package com.fasterxml.jackson.datatype.guava.deser;

import X.AbstractC007705z;
import X.C004102y;
import X.C05J;
import X.C0CQ;
import X.C16n;
import X.C16t;
import X.C19B;
import X.C19J;
import X.C19e;
import X.C1BP;
import X.InterfaceC138418r;
import com.fasterxml.jackson.databind.JsonDeserializer;
import com.fasterxml.jackson.databind.deser.std.StdDeserializer;
import com.google.common.collect.HashMultiset;
import com.google.common.collect.ImmutableList;
import com.google.common.collect.LinkedHashMultiset;
import com.google.common.collect.NaturalOrdering;
import com.google.common.collect.TreeMultiset;
import java.util.Collection;

/* loaded from: classes2.dex */
public abstract class GuavaCollectionDeserializer extends StdDeserializer implements C19B {
    public final C1BP _containerType;
    public final C19J _typeDeserializerForValue;
    public final JsonDeserializer _valueDeserializer;

    @Override // X.C19B
    public final JsonDeserializer A1i(InterfaceC138418r interfaceC138418r, C19e c19e) {
        JsonDeserializer jsonDeserializer = this._valueDeserializer;
        C19J c19j = this._typeDeserializerForValue;
        if (jsonDeserializer == null) {
            jsonDeserializer = c19e.A08(interfaceC138418r, this._containerType._elementType);
        }
        if (c19j != null) {
            c19j = c19j.A03(interfaceC138418r);
        }
        return (jsonDeserializer == this._valueDeserializer && c19j == this._typeDeserializerForValue) ? this : this instanceof ImmutableSortedSetDeserializer ? new ImmutableSortedSetDeserializer(jsonDeserializer, c19j, this._containerType) : this instanceof ImmutableSetDeserializer ? new ImmutableSetDeserializer(jsonDeserializer, c19j, this._containerType) : this instanceof ImmutableMultisetDeserializer ? new ImmutableMultisetDeserializer(jsonDeserializer, c19j, this._containerType) : this instanceof ImmutableListDeserializer ? new ImmutableListDeserializer(jsonDeserializer, c19j, this._containerType) : this instanceof TreeMultisetDeserializer ? new TreeMultisetDeserializer(jsonDeserializer, c19j, this._containerType) : this instanceof LinkedHashMultisetDeserializer ? new LinkedHashMultisetDeserializer(jsonDeserializer, c19j, this._containerType) : new HashMultisetDeserializer(jsonDeserializer, c19j, this._containerType);
    }

    public GuavaCollectionDeserializer(JsonDeserializer jsonDeserializer, C19J c19j, C1BP c1bp) {
        super(c1bp);
        this._containerType = c1bp;
        this._typeDeserializerForValue = c19j;
        this._valueDeserializer = jsonDeserializer;
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final Object A0P(C16n c16n, C19e c19e) {
        if (c16n.A0R() != C16t.START_ARRAY) {
            throw c19e.A0C(this._containerType._class);
        }
        if (this instanceof GuavaMultisetDeserializer) {
            GuavaMultisetDeserializer guavaMultisetDeserializer = (GuavaMultisetDeserializer) this;
            JsonDeserializer jsonDeserializer = guavaMultisetDeserializer._valueDeserializer;
            C19J c19j = guavaMultisetDeserializer._typeDeserializerForValue;
            Collection treeMultiset = guavaMultisetDeserializer instanceof TreeMultisetDeserializer ? new TreeMultiset(NaturalOrdering.A00) : guavaMultisetDeserializer instanceof LinkedHashMultisetDeserializer ? new LinkedHashMultiset() : new HashMultiset();
            while (true) {
                C16t A0S = c16n.A0S();
                if (A0S == C16t.END_ARRAY) {
                    return treeMultiset;
                }
                treeMultiset.add(JsonDeserializer.A0D(c16n, c19e, jsonDeserializer, c19j, A0S));
            }
        } else {
            GuavaImmutableCollectionDeserializer guavaImmutableCollectionDeserializer = (GuavaImmutableCollectionDeserializer) this;
            JsonDeserializer jsonDeserializer2 = guavaImmutableCollectionDeserializer._valueDeserializer;
            C19J c19j2 = guavaImmutableCollectionDeserializer._typeDeserializerForValue;
            AbstractC007705z c004102y = guavaImmutableCollectionDeserializer instanceof ImmutableSortedSetDeserializer ? new C004102y(NaturalOrdering.A00) : guavaImmutableCollectionDeserializer instanceof ImmutableSetDeserializer ? new C05J() : guavaImmutableCollectionDeserializer instanceof ImmutableMultisetDeserializer ? new C0CQ() : ImmutableList.builder();
            while (true) {
                C16t A0S2 = c16n.A0S();
                if (A0S2 == C16t.END_ARRAY) {
                    return c004102y.build();
                }
                c004102y.add(JsonDeserializer.A0D(c16n, c19e, jsonDeserializer2, c19j2, A0S2));
            }
        }
    }
}
