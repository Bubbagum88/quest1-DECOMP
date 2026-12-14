package com.fasterxml.jackson.databind.deser.std;

import X.AnonymousClass000;
import X.AnonymousClass138;
import X.C0S9;
import X.C0SA;
import X.C16n;
import X.C16t;
import X.C19B;
import X.C19J;
import X.C19e;
import X.C19w;
import X.C1A3;
import X.C1A5;
import X.C1AA;
import X.C1AR;
import X.C1Ak;
import X.C1BQ;
import X.C1Ba;
import X.C1Dl;
import X.C1EC;
import X.C1EQ;
import X.InterfaceC138418r;
import com.fasterxml.jackson.databind.JsonDeserializer;
import com.fasterxml.jackson.databind.annotation.JacksonStdImpl;
import java.io.IOException;
import java.lang.reflect.InvocationTargetException;
import java.util.HashSet;
import java.util.Map;

@JacksonStdImpl
/* loaded from: classes2.dex */
public class MapDeserializer extends ContainerDeserializerBase implements C19B, C1EQ {
    public static final long serialVersionUID = -3378654289961736240L;
    public JsonDeserializer _delegateDeserializer;
    public final boolean _hasDefaultCreator;
    public HashSet _ignorableProperties;
    public final C1EC _keyDeserializer;
    public final C1AR _mapType;
    public C1A3 _propertyBasedCreator;
    public boolean _standardStringKey;
    public final JsonDeserializer _valueDeserializer;
    public final C1Ak _valueInstantiator;
    public final C19J _valueTypeDeserializer;

    public static final boolean A0K(C1AR c1ar, C1EC c1ec) {
        C1AR A04;
        Class cls;
        return c1ec == null || (A04 = c1ar.A04()) == null || (((cls = A04._class) == String.class || cls == Object.class) && C0SA.A0S(c1ec) != null);
    }

    @Override // X.C19B
    public final JsonDeserializer A1i(InterfaceC138418r interfaceC138418r, C19e c19e) {
        String[] A0L;
        C1EC c1ec = this._keyDeserializer;
        if (c1ec == null) {
            c1ec = c19e.A0H(this._mapType.A04());
        }
        JsonDeserializer jsonDeserializer = this._valueDeserializer;
        StdDeserializer.A01(interfaceC138418r, c19e);
        JsonDeserializer A08 = jsonDeserializer == null ? c19e.A08(interfaceC138418r, this._mapType.A03()) : C0SA.A0C(interfaceC138418r, c19e, jsonDeserializer);
        C19J c19j = this._valueTypeDeserializer;
        if (c19j != null) {
            c19j = c19j.A03(interfaceC138418r);
        }
        HashSet hashSet = this._ignorableProperties;
        C19w A03 = c19e._config.A03();
        if (A03 != null && interfaceC138418r != null && (A0L = A03.A0L(interfaceC138418r.A2o())) != null) {
            HashSet A0n = hashSet == null ? C0S9.A0n() : new HashSet(hashSet);
            hashSet = A0n;
            for (String str : A0L) {
                A0n.add(str);
            }
        }
        return (this._keyDeserializer == c1ec && this._valueDeserializer == A08 && this._valueTypeDeserializer == c19j && this._ignorableProperties == hashSet) ? this : new MapDeserializer(A08, c1ec, this, c19j, hashSet);
    }

    public MapDeserializer(JsonDeserializer jsonDeserializer, C1EC c1ec, MapDeserializer mapDeserializer, C19J c19j, HashSet hashSet) {
        super(mapDeserializer._valueClass);
        C1AR c1ar = mapDeserializer._mapType;
        this._mapType = c1ar;
        this._keyDeserializer = c1ec;
        this._valueDeserializer = jsonDeserializer;
        this._valueTypeDeserializer = c19j;
        this._valueInstantiator = mapDeserializer._valueInstantiator;
        this._propertyBasedCreator = mapDeserializer._propertyBasedCreator;
        this._delegateDeserializer = mapDeserializer._delegateDeserializer;
        this._hasDefaultCreator = mapDeserializer._hasDefaultCreator;
        this._ignorableProperties = hashSet;
        this._standardStringKey = A0K(c1ar, c1ec);
    }

    /* JADX INFO: Access modifiers changed from: private */
    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    /* renamed from: A00, reason: merged with bridge method [inline-methods] */
    public final Map A0P(C16n c16n, C19e c19e) {
        Map map;
        Object A03;
        C1A3 c1a3 = this._propertyBasedCreator;
        if (c1a3 == null) {
            JsonDeserializer jsonDeserializer = this._delegateDeserializer;
            if (jsonDeserializer != null) {
                A03 = JsonDeserializer.A0C(c16n, c19e, jsonDeserializer, this._valueInstantiator);
            } else {
                if (!this._hasDefaultCreator) {
                    throw c19e.A0D(this._mapType._class, "No default constructor found");
                }
                C16t A0R = c16n.A0R();
                if (A0R == C16t.START_OBJECT || A0R == C16t.FIELD_NAME || A0R == C16t.END_OBJECT) {
                    map = (Map) this._valueInstantiator.A01();
                    if (this._standardStringKey) {
                        A0J(c16n, c19e, this, map);
                        return map;
                    }
                } else {
                    if (A0R != C16t.VALUE_STRING) {
                        throw c19e.A0C(this._mapType._class);
                    }
                    A03 = this._valueInstantiator.A03(c16n.A0a());
                }
            }
            return (Map) A03;
        }
        C1BQ A01 = c1a3.A01(c16n, c19e, null);
        C16t A05 = JsonDeserializer.A05(c16n);
        JsonDeserializer jsonDeserializer2 = this._valueDeserializer;
        C19J c19j = this._valueTypeDeserializer;
        while (A05 == C16t.FIELD_NAME) {
            try {
                String A0Z = c16n.A0Z();
                C16t A0S = c16n.A0S();
                HashSet hashSet = this._ignorableProperties;
                if (hashSet == null || !hashSet.contains(A0Z)) {
                    C1A5 A08 = JsonDeserializer.A08(c1a3, A0Z);
                    if (A08 == null) {
                        A01.A01 = new C1Dl(A01.A01, A0S == C16t.VALUE_NULL ? null : c19j == null ? jsonDeserializer2.A0P(c16n, c19e) : jsonDeserializer2.A0N(c16n, c19e, c19j), this._keyDeserializer.A00(c19e, c16n.A0Z()));
                    } else if (JsonDeserializer.A0I(c16n, c19e, A08, A01)) {
                        c16n.A0S();
                        map = (Map) c1a3.A02(c19e, A01);
                    }
                } else {
                    c16n.A0h();
                }
                A05 = c16n.A0S();
            } catch (Exception e) {
                e = e;
                Class cls = this._mapType._class;
                while ((e instanceof InvocationTargetException) && e.getCause() != null) {
                    e = e.getCause();
                }
                if ((e instanceof Error) || ((e instanceof IOException) && !(e instanceof AnonymousClass138))) {
                    throw e;
                }
                new C1Ba(cls, (String) null);
                throw null;
            }
        }
        return (Map) c1a3.A02(c19e, A01);
        A02(c16n, c19e, this, map);
        return map;
    }

    @Override // X.C1EQ
    public final void A5k(C19e c19e) {
        C1AR c1ar;
        C1Ak c1Ak = this._valueInstantiator;
        if (c1Ak.A08()) {
            if (!(c1Ak instanceof C1AA) || (c1ar = ((C1AA) c1Ak)._delegateType) == null) {
                StringBuilder A0O = AnonymousClass000.A0O("Invalid delegate-creator definition for ");
                A0O.append(this._mapType);
                A0O.append(": value instantiator (");
                A0O.append(AnonymousClass000.A0C(this._valueInstantiator));
                throw AnonymousClass000.A09(AnonymousClass000.A0G(") returned true for 'canCreateUsingDelegate()', but null for 'getDelegateType()'", A0O));
            }
            this._delegateDeserializer = c19e.A08(null, c1ar);
        }
        C1Ak c1Ak2 = this._valueInstantiator;
        if (c1Ak2.A06()) {
            this._propertyBasedCreator = C1A3.A00(c19e, this._valueInstantiator, c1Ak2.A09(c19e._config));
        }
        this._standardStringKey = A0K(this._mapType, this._keyDeserializer);
    }

    public static final void A02(C16n c16n, C19e c19e, MapDeserializer mapDeserializer, Map map) {
        C16t A05 = JsonDeserializer.A05(c16n);
        C1EC c1ec = mapDeserializer._keyDeserializer;
        JsonDeserializer jsonDeserializer = mapDeserializer._valueDeserializer;
        C19J c19j = mapDeserializer._valueTypeDeserializer;
        while (A05 == C16t.FIELD_NAME) {
            String A0Z = c16n.A0Z();
            Object A00 = c1ec.A00(c19e, A0Z);
            C16t A0S = c16n.A0S();
            HashSet hashSet = mapDeserializer._ignorableProperties;
            if (hashSet == null || !hashSet.contains(A0Z)) {
                map.put(A00, JsonDeserializer.A0D(c16n, c19e, jsonDeserializer, c19j, A0S));
            } else {
                c16n.A0h();
            }
            A05 = c16n.A0S();
        }
    }

    public static final void A0J(C16n c16n, C19e c19e, MapDeserializer mapDeserializer, Map map) {
        C16t A05 = JsonDeserializer.A05(c16n);
        JsonDeserializer jsonDeserializer = mapDeserializer._valueDeserializer;
        C19J c19j = mapDeserializer._valueTypeDeserializer;
        while (A05 == C16t.FIELD_NAME) {
            String A0Z = c16n.A0Z();
            C16t A0S = c16n.A0S();
            HashSet hashSet = mapDeserializer._ignorableProperties;
            if (hashSet == null || !hashSet.contains(A0Z)) {
                map.put(A0Z, JsonDeserializer.A0D(c16n, c19e, jsonDeserializer, c19j, A0S));
            } else {
                c16n.A0h();
            }
            A05 = c16n.A0S();
        }
    }

    public MapDeserializer(C1AR c1ar, JsonDeserializer jsonDeserializer, C1EC c1ec, C1Ak c1Ak, C19J c19j) {
        super(Map.class);
        this._mapType = c1ar;
        this._keyDeserializer = c1ec;
        this._valueDeserializer = jsonDeserializer;
        this._valueTypeDeserializer = c19j;
        this._valueInstantiator = c1Ak;
        this._hasDefaultCreator = c1Ak.A07();
        this._delegateDeserializer = null;
        this._propertyBasedCreator = null;
        this._standardStringKey = A0K(c1ar, c1ec);
    }
}
