package com.fasterxml.jackson.datatype.guava.deser;

import com.fasterxml.jackson.databind.JsonDeserializer;
import com.fasterxml.jackson.databind.deser.std.StdDeserializer;
import com.google.common.collect.HashMultiset;
import com.google.common.collect.ImmutableList;
import com.google.common.collect.LinkedHashMultiset;
import com.google.common.collect.NaturalOrdering;
import com.google.common.collect.TreeMultiset;
import java.io.IOException;
import kotlin.AbstractC04170eE;
import kotlin.C05S;
import kotlin.C07k;
import kotlin.C0MJ;
import kotlin.C0OW;
import kotlin.C11632Wk;
import kotlin.C2Mu;
import kotlin.C2V8;
import kotlin.C2V9;
import kotlin.C2VD;
import kotlin.C2ZW;
import kotlin.EnumC05350hH;
import kotlin.InterfaceC03730cu;

/* loaded from: classes2.dex */
public abstract class GuavaCollectionDeserializer<T> extends StdDeserializer<T> implements C2V9 {
    public final C11632Wk _containerType;
    public final C2VD _typeDeserializerForValue;
    public final JsonDeserializer<?> _valueDeserializer;

    /* JADX WARN: Incorrect types in method signature: (LX/2V8;LX/2ZW;)Lcom/fasterxml/jackson/databind/JsonDeserializer<*>; */
    @Override // kotlin.C2V9
    public final JsonDeserializer A1w(C2ZW c2zw, C2V8 c2v8) throws C2Mu {
        JsonDeserializer<?> jsonDeserializerA04 = this._valueDeserializer;
        C2VD c2vdA03 = this._typeDeserializerForValue;
        if (jsonDeserializerA04 == null) {
            jsonDeserializerA04 = c2v8.A04(c2zw, this._containerType._elementType);
        }
        if (c2vdA03 != null) {
            c2vdA03 = c2vdA03.A03(c2zw);
        }
        return (jsonDeserializerA04 == this._valueDeserializer && c2vdA03 == this._typeDeserializerForValue) ? this : this instanceof ImmutableSortedSetDeserializer ? new ImmutableSortedSetDeserializer(jsonDeserializerA04, c2vdA03, this._containerType) : this instanceof ImmutableSetDeserializer ? new ImmutableSetDeserializer(jsonDeserializerA04, c2vdA03, this._containerType) : this instanceof ImmutableMultisetDeserializer ? new ImmutableMultisetDeserializer(jsonDeserializerA04, c2vdA03, this._containerType) : this instanceof ImmutableListDeserializer ? new ImmutableListDeserializer(jsonDeserializerA04, c2vdA03, this._containerType) : this instanceof TreeMultisetDeserializer ? new TreeMultisetDeserializer(jsonDeserializerA04, c2vdA03, this._containerType) : this instanceof LinkedHashMultisetDeserializer ? new LinkedHashMultisetDeserializer(jsonDeserializerA04, c2vdA03, this._containerType) : new HashMultisetDeserializer(jsonDeserializerA04, c2vdA03, this._containerType);
    }

    /* JADX WARN: Incorrect types in method signature: (LX/2Wk;LX/2VD;Lcom/fasterxml/jackson/databind/JsonDeserializer<*>;)V */
    public GuavaCollectionDeserializer(JsonDeserializer jsonDeserializer, C2VD c2vd, C11632Wk c11632Wk) {
        super(c11632Wk);
        this._containerType = c11632Wk;
        this._typeDeserializerForValue = c2vd;
        this._valueDeserializer = jsonDeserializer;
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final T A0R(C0OW c0ow, C2V8 c2v8) throws IOException {
        if (c0ow.A0W() != EnumC05350hH.START_ARRAY) {
            c2v8.A0D();
            throw null;
        }
        if (this instanceof GuavaMultisetDeserializer) {
            GuavaMultisetDeserializer guavaMultisetDeserializer = (GuavaMultisetDeserializer) this;
            JsonDeserializer<?> jsonDeserializer = guavaMultisetDeserializer._valueDeserializer;
            C2VD c2vd = guavaMultisetDeserializer._typeDeserializerForValue;
            T t = guavaMultisetDeserializer instanceof TreeMultisetDeserializer ? (T) new TreeMultiset(NaturalOrdering.A00) : guavaMultisetDeserializer instanceof LinkedHashMultisetDeserializer ? (T) new LinkedHashMultiset() : (T) new HashMultiset();
            while (true) {
                EnumC05350hH enumC05350hHA0e = c0ow.A0e();
                if (enumC05350hHA0e == EnumC05350hH.END_ARRAY) {
                    return t;
                }
                ((InterfaceC03730cu) t).add(StdDeserializer.A0B(c0ow, c2v8, jsonDeserializer, c2vd, enumC05350hHA0e));
            }
        } else {
            GuavaImmutableCollectionDeserializer guavaImmutableCollectionDeserializer = (GuavaImmutableCollectionDeserializer) this;
            JsonDeserializer<?> jsonDeserializer2 = guavaImmutableCollectionDeserializer._valueDeserializer;
            C2VD c2vd2 = guavaImmutableCollectionDeserializer._typeDeserializerForValue;
            AbstractC04170eE c05s = guavaImmutableCollectionDeserializer instanceof ImmutableSortedSetDeserializer ? new C05S(NaturalOrdering.A00) : guavaImmutableCollectionDeserializer instanceof ImmutableSetDeserializer ? new C07k() : guavaImmutableCollectionDeserializer instanceof ImmutableMultisetDeserializer ? new C0MJ() : ImmutableList.A02();
            while (true) {
                EnumC05350hH enumC05350hHA0e2 = c0ow.A0e();
                if (enumC05350hHA0e2 == EnumC05350hH.END_ARRAY) {
                    return (T) c05s.build();
                }
                c05s.add((AbstractC04170eE) StdDeserializer.A0B(c0ow, c2v8, jsonDeserializer2, c2vd2, enumC05350hHA0e2));
            }
        }
    }
}
