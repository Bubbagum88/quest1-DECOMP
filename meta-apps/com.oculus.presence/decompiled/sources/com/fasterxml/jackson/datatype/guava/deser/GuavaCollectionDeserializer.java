package com.fasterxml.jackson.datatype.guava.deser;

import X.AbstractC01990zT;
import X.AbstractC02621Fy;
import X.C00410dm;
import X.C0TS;
import X.C0WA;
import X.C0eK;
import X.C0eT;
import X.C0sE;
import X.C0va;
import X.C1I4;
import X.InterfaceC01780wO;
import X.InterfaceC01900wr;
import com.fasterxml.jackson.databind.JsonDeserializer;
import com.fasterxml.jackson.databind.deser.std.StdDeserializer;
import com.google.common.collect.HashMultiset;
import com.google.common.collect.ImmutableList;
import com.google.common.collect.LinkedHashMultiset;
import com.google.common.collect.NaturalOrdering;
import com.google.common.collect.TreeMultiset;

/* loaded from: classes2.dex */
public abstract class GuavaCollectionDeserializer extends StdDeserializer implements InterfaceC01900wr {
    public final C1I4 _containerType;
    public final AbstractC02621Fy _typeDeserializerForValue;
    public final JsonDeserializer _valueDeserializer;

    @Override // X.InterfaceC01900wr
    public final JsonDeserializer A1a(InterfaceC01780wO interfaceC01780wO, C0eK c0eK) {
        JsonDeserializer jsonDeserializer = this._valueDeserializer;
        AbstractC02621Fy abstractC02621Fy = this._typeDeserializerForValue;
        if (jsonDeserializer == null) {
            jsonDeserializer = c0eK.A07(interfaceC01780wO, this._containerType._elementType);
        }
        if (abstractC02621Fy != null) {
            abstractC02621Fy = abstractC02621Fy.A03(interfaceC01780wO);
        }
        return (jsonDeserializer == this._valueDeserializer && abstractC02621Fy == this._typeDeserializerForValue) ? this : this instanceof ImmutableSortedSetDeserializer ? new ImmutableSortedSetDeserializer(jsonDeserializer, abstractC02621Fy, this._containerType) : this instanceof ImmutableSetDeserializer ? new ImmutableSetDeserializer(jsonDeserializer, abstractC02621Fy, this._containerType) : this instanceof ImmutableMultisetDeserializer ? new ImmutableMultisetDeserializer(jsonDeserializer, abstractC02621Fy, this._containerType) : this instanceof ImmutableListDeserializer ? new ImmutableListDeserializer(jsonDeserializer, abstractC02621Fy, this._containerType) : this instanceof TreeMultisetDeserializer ? new TreeMultisetDeserializer(jsonDeserializer, abstractC02621Fy, this._containerType) : this instanceof LinkedHashMultisetDeserializer ? new LinkedHashMultisetDeserializer(jsonDeserializer, abstractC02621Fy, this._containerType) : new HashMultisetDeserializer(jsonDeserializer, abstractC02621Fy, this._containerType);
    }

    public GuavaCollectionDeserializer(JsonDeserializer jsonDeserializer, AbstractC02621Fy abstractC02621Fy, C1I4 c1i4) {
        super(c1i4);
        this._containerType = c1i4;
        this._typeDeserializerForValue = abstractC02621Fy;
        this._valueDeserializer = jsonDeserializer;
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final Object A0O(C0eT c0eT, C0eK c0eK) {
        if (c0eT.A0Z() != C0va.START_ARRAY) {
            throw c0eK.A0B(this._containerType._class);
        }
        if (this instanceof GuavaMultisetDeserializer) {
            GuavaMultisetDeserializer guavaMultisetDeserializer = (GuavaMultisetDeserializer) this;
            JsonDeserializer jsonDeserializer = guavaMultisetDeserializer._valueDeserializer;
            AbstractC02621Fy abstractC02621Fy = guavaMultisetDeserializer._typeDeserializerForValue;
            C0sE treeMultiset = guavaMultisetDeserializer instanceof TreeMultisetDeserializer ? new TreeMultiset(NaturalOrdering.A00) : guavaMultisetDeserializer instanceof LinkedHashMultisetDeserializer ? new LinkedHashMultiset() : new HashMultiset();
            while (true) {
                C0va A0a = c0eT.A0a();
                if (A0a == C0va.END_ARRAY) {
                    return treeMultiset;
                }
                treeMultiset.add(StdDeserializer.A08(c0eT, c0eK, jsonDeserializer, abstractC02621Fy, A0a));
            }
        } else {
            GuavaImmutableCollectionDeserializer guavaImmutableCollectionDeserializer = (GuavaImmutableCollectionDeserializer) this;
            JsonDeserializer jsonDeserializer2 = guavaImmutableCollectionDeserializer._valueDeserializer;
            AbstractC02621Fy abstractC02621Fy2 = guavaImmutableCollectionDeserializer._typeDeserializerForValue;
            AbstractC01990zT c0ts = guavaImmutableCollectionDeserializer instanceof ImmutableSortedSetDeserializer ? new C0TS(NaturalOrdering.A00) : guavaImmutableCollectionDeserializer instanceof ImmutableSetDeserializer ? new C0WA() : guavaImmutableCollectionDeserializer instanceof ImmutableMultisetDeserializer ? new C00410dm() : ImmutableList.A02();
            while (true) {
                C0va A0a2 = c0eT.A0a();
                if (A0a2 == C0va.END_ARRAY) {
                    return c0ts.build();
                }
                c0ts.add(StdDeserializer.A08(c0eT, c0eK, jsonDeserializer2, abstractC02621Fy2, A0a2));
            }
        }
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final Object A0P(C0eT c0eT, C0eK c0eK, AbstractC02621Fy abstractC02621Fy) {
        return abstractC02621Fy.A05(c0eT, c0eK);
    }
}
