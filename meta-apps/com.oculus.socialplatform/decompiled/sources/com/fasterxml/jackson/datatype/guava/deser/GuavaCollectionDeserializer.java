package com.fasterxml.jackson.datatype.guava.deser;

import com.fasterxml.jackson.databind.JsonDeserializer;
import com.fasterxml.jackson.databind.deser.std.StdDeserializer;
import com.google.common.collect.HashMultiset;
import com.google.common.collect.ImmutableList;
import com.google.common.collect.LinkedHashMultiset;
import com.google.common.collect.NaturalOrdering;
import com.google.common.collect.TreeMultiset;
import java.io.IOException;
import kotlin.C005506o;
import kotlin.C01590Ft;
import kotlin.C05120oy;
import kotlin.C0qC;
import kotlin.C0qG;
import kotlin.C0qP;
import kotlin.C0vI;
import kotlin.C19n;
import kotlin.C19p;
import kotlin.C1BE;
import kotlin.C1Fu;
import kotlin.C1sX;
import kotlin.C1ud;
import kotlin.InterfaceC07081Ab;

/* loaded from: classes2.dex */
public abstract class GuavaCollectionDeserializer<T> extends StdDeserializer<T> implements C1BE {
    public final C1ud _containerType;
    public final C1sX _typeDeserializerForValue;
    public final JsonDeserializer<?> _valueDeserializer;

    /* JADX WARN: Incorrect types in method signature: (LX/0qG;LX/1Ab;)Lcom/fasterxml/jackson/databind/JsonDeserializer<*>; */
    @Override // kotlin.C1BE
    public final JsonDeserializer A2A(InterfaceC07081Ab interfaceC07081Ab, C0qG c0qG) throws C0qC {
        JsonDeserializer<?> jsonDeserializer = this._valueDeserializer;
        C1sX c1sX = this._typeDeserializerForValue;
        if (jsonDeserializer == null) {
            jsonDeserializer = c0qG.A08(interfaceC07081Ab, this._containerType._elementType);
        }
        if (c1sX != null) {
            c1sX = c1sX.A04(interfaceC07081Ab);
        }
        return (jsonDeserializer == this._valueDeserializer && c1sX == this._typeDeserializerForValue) ? this : this instanceof ImmutableSortedSetDeserializer ? new ImmutableSortedSetDeserializer(jsonDeserializer, c1sX, this._containerType) : this instanceof ImmutableSetDeserializer ? new ImmutableSetDeserializer(jsonDeserializer, c1sX, this._containerType) : this instanceof ImmutableMultisetDeserializer ? new ImmutableMultisetDeserializer(jsonDeserializer, c1sX, this._containerType) : this instanceof ImmutableListDeserializer ? new ImmutableListDeserializer(jsonDeserializer, c1sX, this._containerType) : this instanceof TreeMultisetDeserializer ? new TreeMultisetDeserializer(jsonDeserializer, c1sX, this._containerType) : this instanceof LinkedHashMultisetDeserializer ? new LinkedHashMultisetDeserializer(jsonDeserializer, c1sX, this._containerType) : new HashMultisetDeserializer(jsonDeserializer, c1sX, this._containerType);
    }

    /* JADX WARN: Incorrect types in method signature: (LX/1ud;LX/1sX;Lcom/fasterxml/jackson/databind/JsonDeserializer<*>;)V */
    public GuavaCollectionDeserializer(JsonDeserializer jsonDeserializer, C1sX c1sX, C1ud c1ud) {
        super(c1ud);
        this._containerType = c1ud;
        this._typeDeserializerForValue = c1sX;
        this._valueDeserializer = jsonDeserializer;
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final T A0P(C0qP c0qP, C0qG c0qG) throws IOException, C19n {
        if (c0qP.A0T() != C19p.START_ARRAY) {
            throw c0qG.A0C(this._containerType._class);
        }
        if (this instanceof GuavaMultisetDeserializer) {
            GuavaMultisetDeserializer guavaMultisetDeserializer = (GuavaMultisetDeserializer) this;
            JsonDeserializer<?> jsonDeserializer = guavaMultisetDeserializer._valueDeserializer;
            C1sX c1sX = guavaMultisetDeserializer._typeDeserializerForValue;
            T t = guavaMultisetDeserializer instanceof TreeMultisetDeserializer ? (T) new TreeMultiset(NaturalOrdering.A00) : guavaMultisetDeserializer instanceof LinkedHashMultisetDeserializer ? (T) new LinkedHashMultiset() : (T) new HashMultiset();
            while (true) {
                C19p A0U = c0qP.A0U();
                if (A0U == C19p.END_ARRAY) {
                    return t;
                }
                ((C0vI) t).add(A0U == C19p.VALUE_NULL ? null : c1sX == null ? jsonDeserializer.A0P(c0qP, c0qG) : jsonDeserializer.A0Q(c0qP, c0qG, c1sX));
            }
        } else {
            GuavaImmutableCollectionDeserializer guavaImmutableCollectionDeserializer = (GuavaImmutableCollectionDeserializer) this;
            JsonDeserializer<?> jsonDeserializer2 = guavaImmutableCollectionDeserializer._valueDeserializer;
            C1sX c1sX2 = guavaImmutableCollectionDeserializer._typeDeserializerForValue;
            C1Fu c005506o = guavaImmutableCollectionDeserializer instanceof ImmutableSortedSetDeserializer ? new C005506o(NaturalOrdering.A00) : guavaImmutableCollectionDeserializer instanceof ImmutableSetDeserializer ? new C01590Ft() : guavaImmutableCollectionDeserializer instanceof ImmutableMultisetDeserializer ? new C05120oy() : ImmutableList.A02();
            while (true) {
                C19p A0U2 = c0qP.A0U();
                if (A0U2 == C19p.END_ARRAY) {
                    return (T) c005506o.build();
                }
                c005506o.add((C1Fu) (A0U2 == C19p.VALUE_NULL ? null : c1sX2 == null ? jsonDeserializer2.A0P(c0qP, c0qG) : jsonDeserializer2.A0Q(c0qP, c0qG, c1sX2)));
            }
        }
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final Object A0Q(C0qP c0qP, C0qG c0qG, C1sX c1sX) throws IOException, C19n {
        return c1sX.A08(c0qP, c0qG);
    }
}
