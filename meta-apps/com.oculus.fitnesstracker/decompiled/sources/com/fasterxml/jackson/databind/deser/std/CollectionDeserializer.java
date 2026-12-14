package com.fasterxml.jackson.databind.deser.std;

import X.AbstractC04490ai;
import X.AnonymousClass000;
import X.AnonymousClass001;
import X.C0LL;
import X.C0LN;
import X.C0LO;
import X.C0LQ;
import X.C0MK;
import X.C0a1;
import X.EnumC05110bw;
import X.InterfaceC04570aq;
import com.fasterxml.jackson.databind.JsonDeserializer;
import com.fasterxml.jackson.databind.annotation.JacksonStdImpl;
import java.util.Collection;

@JacksonStdImpl
/* loaded from: classes.dex */
public class CollectionDeserializer extends ContainerDeserializerBase implements InterfaceC04570aq {
    public static final long serialVersionUID = -2003828398549708958L;
    public final C0LL _collectionType;
    public final JsonDeserializer _delegateDeserializer;
    public final JsonDeserializer _valueDeserializer;
    public final AbstractC04490ai _valueInstantiator;
    public final C0a1 _valueTypeDeserializer;

    public CollectionDeserializer(C0LL c0ll, JsonDeserializer jsonDeserializer, JsonDeserializer jsonDeserializer2, AbstractC04490ai abstractC04490ai, C0a1 c0a1) {
        super(c0ll._class);
        this._collectionType = c0ll;
        this._valueDeserializer = jsonDeserializer;
        this._valueTypeDeserializer = c0a1;
        this._valueInstantiator = abstractC04490ai;
        this._delegateDeserializer = jsonDeserializer2;
    }

    @Override // com.fasterxml.jackson.databind.deser.std.ContainerDeserializerBase
    public final JsonDeserializer A0h() {
        return this._valueDeserializer;
    }

    public CollectionDeserializer A0i(JsonDeserializer jsonDeserializer, JsonDeserializer jsonDeserializer2, C0a1 c0a1) {
        return (jsonDeserializer == this._delegateDeserializer && jsonDeserializer2 == this._valueDeserializer && c0a1 == this._valueTypeDeserializer) ? this : new CollectionDeserializer(this._collectionType, jsonDeserializer2, jsonDeserializer, this._valueInstantiator, c0a1);
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    /* renamed from: A0j, reason: merged with bridge method [inline-methods] */
    public Collection A0O(C0MK c0mk, C0LO c0lo) {
        Object A0A;
        JsonDeserializer jsonDeserializer = this._delegateDeserializer;
        if (jsonDeserializer == null) {
            if (c0mk.A0Y() == EnumC05110bw.VALUE_STRING) {
                String A0c = c0mk.A0c();
                if (A0c.length() == 0) {
                    A0A = this._valueInstantiator.A0A(c0lo, A0c);
                }
            }
            return A0Q(c0mk, c0lo, (Collection) this._valueInstantiator.A05(c0lo));
        }
        A0A = StdDeserializer.A0C(c0mk, c0lo, jsonDeserializer, this._valueInstantiator);
        return (Collection) A0A;
    }

    public final void A0l(C0MK c0mk, C0LO c0lo, Collection collection) {
        if (!c0lo.A0L(C0LN.ACCEPT_SINGLE_VALUE_AS_ARRAY)) {
            throw c0lo.A0C(this._collectionType._class);
        }
        collection.add(StdDeserializer.A0D(c0mk, c0lo, this._valueDeserializer, this._valueTypeDeserializer, c0mk.A0Y()));
    }

    @Override // X.InterfaceC04570aq
    public final /* bridge */ /* synthetic */ JsonDeserializer A1x(C0LQ c0lq, C0LO c0lo) {
        JsonDeserializer jsonDeserializer;
        AbstractC04490ai abstractC04490ai = this._valueInstantiator;
        if (abstractC04490ai == null || !abstractC04490ai.A0L()) {
            jsonDeserializer = null;
        } else {
            C0LL A01 = abstractC04490ai.A01(c0lo._config);
            if (A01 == null) {
                StringBuilder A0h = AnonymousClass000.A0h("Invalid delegate-creator definition for ");
                A0h.append(this._collectionType);
                A0h.append(": value instantiator (");
                A0h.append(AnonymousClass000.A0K(this._valueInstantiator));
                throw AnonymousClass000.A0E(AnonymousClass000.A0P(") returned true for 'canCreateUsingDelegate()', but null for 'getDelegateType()'", A0h));
            }
            jsonDeserializer = c0lo.A08(c0lq, A01);
        }
        JsonDeserializer jsonDeserializer2 = this._valueDeserializer;
        StdDeserializer.A0I(c0lq, c0lo);
        JsonDeserializer A08 = jsonDeserializer2 == null ? c0lo.A08(c0lq, this._collectionType.A04()) : AnonymousClass001.A0A(c0lq, c0lo, jsonDeserializer2);
        C0a1 c0a1 = this._valueTypeDeserializer;
        if (c0a1 != null) {
            c0a1 = c0a1.A04(c0lq);
        }
        return A0i(jsonDeserializer, A08, c0a1);
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final Object A0P(C0MK c0mk, C0LO c0lo, C0a1 c0a1) {
        return c0a1.A06(c0mk, c0lo);
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    /* renamed from: A0k, reason: merged with bridge method [inline-methods] */
    public Collection A0Q(C0MK c0mk, C0LO c0lo, Collection collection) {
        if (AnonymousClass000.A1W(c0mk.A0Y(), EnumC05110bw.START_ARRAY)) {
            JsonDeserializer jsonDeserializer = this._valueDeserializer;
            C0a1 c0a1 = this._valueTypeDeserializer;
            while (true) {
                EnumC05110bw A0Z = c0mk.A0Z();
                if (A0Z == EnumC05110bw.END_ARRAY) {
                    break;
                }
                collection.add(StdDeserializer.A0D(c0mk, c0lo, jsonDeserializer, c0a1, A0Z));
            }
        } else {
            A0l(c0mk, c0lo, collection);
        }
        return collection;
    }
}
