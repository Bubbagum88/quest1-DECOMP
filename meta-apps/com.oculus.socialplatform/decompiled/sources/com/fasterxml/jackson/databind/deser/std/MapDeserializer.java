package com.fasterxml.jackson.databind.deser.std;

import com.fasterxml.jackson.databind.JsonDeserializer;
import com.fasterxml.jackson.databind.annotation.JacksonStdImpl;
import java.io.IOException;
import java.lang.reflect.InvocationTargetException;
import java.util.HashSet;
import java.util.Map;
import kotlin.AbstractC07161Ba;
import kotlin.AnonymousClass001;
import kotlin.C07171Bb;
import kotlin.C0pw;
import kotlin.C0qC;
import kotlin.C0qE;
import kotlin.C0qG;
import kotlin.C0qI;
import kotlin.C0qP;
import kotlin.C19n;
import kotlin.C19p;
import kotlin.C1Af;
import kotlin.C1Ai;
import kotlin.C1BE;
import kotlin.C1BM;
import kotlin.C1BO;
import kotlin.C1BZ;
import kotlin.C1sX;
import kotlin.InterfaceC07081Ab;

@JacksonStdImpl
/* loaded from: classes.dex */
public class MapDeserializer extends ContainerDeserializerBase<Map<Object, Object>> implements C1BE, C1BM {
    public static final long serialVersionUID = -3378654289961736240L;
    public JsonDeserializer<Object> _delegateDeserializer;
    public final boolean _hasDefaultCreator;
    public HashSet<String> _ignorableProperties;
    public final C1Ai _keyDeserializer;
    public final C0qE _mapType;
    public C1BZ _propertyBasedCreator;
    public boolean _standardStringKey;
    public final JsonDeserializer<Object> _valueDeserializer;
    public final C1BO _valueInstantiator;
    public final C1sX _valueTypeDeserializer;

    /* JADX WARN: Incorrect types in method signature: (LX/1Ai;LX/1sX;Lcom/fasterxml/jackson/databind/JsonDeserializer<*>;Ljava/util/HashSet<Ljava/lang/String;>;)Lcom/fasterxml/jackson/databind/deser/std/MapDeserializer; */
    private final MapDeserializer A00(JsonDeserializer jsonDeserializer, C1Ai c1Ai, C1sX c1sX, HashSet hashSet) {
        return (this._keyDeserializer == c1Ai && this._valueDeserializer == jsonDeserializer && this._valueTypeDeserializer == c1sX && this._ignorableProperties == hashSet) ? this : new MapDeserializer((MapDeserializer) jsonDeserializer, c1Ai, (JsonDeserializer<Object>) this, c1sX, (HashSet<String>) hashSet);
    }

    public static final boolean A05(C0qE c0qE, C1Ai c1Ai) {
        C0qE A0B;
        Class<?> cls;
        return c1Ai == null || (A0B = c0qE.A0B()) == null || (((cls = A0B._class) == String.class || cls == Object.class) && c1Ai.getClass().getAnnotation(JacksonStdImpl.class) != null);
    }

    /* JADX WARN: Multi-variable type inference failed */
    public MapDeserializer(MapDeserializer mapDeserializer, C1Ai c1Ai, JsonDeserializer<Object> jsonDeserializer, C1sX c1sX, HashSet<String> hashSet) {
        super(jsonDeserializer._valueClass);
        C0qE c0qE = jsonDeserializer._mapType;
        this._mapType = c0qE;
        this._keyDeserializer = c1Ai;
        this._valueDeserializer = mapDeserializer;
        this._valueTypeDeserializer = c1sX;
        this._valueInstantiator = jsonDeserializer._valueInstantiator;
        this._propertyBasedCreator = jsonDeserializer._propertyBasedCreator;
        this._delegateDeserializer = jsonDeserializer._delegateDeserializer;
        this._hasDefaultCreator = jsonDeserializer._hasDefaultCreator;
        this._ignorableProperties = hashSet;
        this._standardStringKey = A05(c0qE, c1Ai);
    }

    private final Map<Object, Object> A01(C0qP c0qP, C0qG c0qG) throws IOException, C19n {
        C1BZ c1bz = this._propertyBasedCreator;
        C07171Bb A02 = c1bz.A02(c0qP, c0qG, null);
        C19p A0G = JsonDeserializer.A0G(c0qP);
        JsonDeserializer<Object> jsonDeserializer = this._valueDeserializer;
        C1sX c1sX = this._valueTypeDeserializer;
        while (A0G == C19p.FIELD_NAME) {
            try {
                String A0d = c0qP.A0d();
                C19p A0U = c0qP.A0U();
                HashSet<String> hashSet = this._ignorableProperties;
                if (hashSet == null || !hashSet.contains(A0d)) {
                    C0pw A01 = c1bz.A01(A0d);
                    if (A01 != null) {
                        if (A02.A04(A01.A01(), A01.A09(c0qP, c0qG))) {
                            c0qP.A0U();
                            Map<Object, Object> map = (Map) c1bz.A03(c0qG, A02);
                            A03(c0qP, c0qG, map);
                            return map;
                        }
                    } else {
                        final Object A00 = this._keyDeserializer.A00(c0qG, c0qP.A0d());
                        final Object A0P = A0U == C19p.VALUE_NULL ? null : c1sX == null ? jsonDeserializer.A0P(c0qP, c0qG) : jsonDeserializer.A0Q(c0qP, c0qG, c1sX);
                        final AbstractC07161Ba abstractC07161Ba = A02.A00;
                        A02.A00 = new AbstractC07161Ba(abstractC07161Ba, A0P, A00) { // from class: X.0pu
                            public final Object A00;

                            @Override // kotlin.AbstractC07161Ba
                            public final void A00(Object obj) throws IOException, C19n {
                                ((Map) obj).put(this.A00, this.A01);
                            }

                            {
                                this.A00 = A00;
                            }
                        };
                    }
                } else {
                    c0qP.A0S();
                }
                A0G = c0qP.A0U();
            } catch (Exception e) {
                e = e;
                Class<?> cls = this._mapType._class;
                while ((e instanceof InvocationTargetException) && e.getCause() != null) {
                    e = e.getCause();
                }
                if ((e instanceof Error) || ((e instanceof IOException) && !(e instanceof C0qC))) {
                    throw e;
                }
                new C1Af(cls, (String) null);
                throw null;
            }
        }
        return (Map) c1bz.A03(c0qG, A02);
    }

    /* JADX INFO: Access modifiers changed from: private */
    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    /* renamed from: A02, reason: merged with bridge method [inline-methods] */
    public final Map<Object, Object> A0P(C0qP c0qP, C0qG c0qG) throws IOException, C19n {
        Object A0A;
        if (this._propertyBasedCreator != null) {
            return A01(c0qP, c0qG);
        }
        JsonDeserializer<Object> jsonDeserializer = this._delegateDeserializer;
        if (jsonDeserializer != null) {
            A0A = JsonDeserializer.A0J(c0qP, c0qG, jsonDeserializer, this._valueInstantiator);
        } else {
            if (!this._hasDefaultCreator) {
                throw c0qG.A0D(this._mapType._class, "No default constructor found");
            }
            C19p A0T = c0qP.A0T();
            if (A0T == C19p.START_OBJECT || A0T == C19p.FIELD_NAME || A0T == C19p.END_OBJECT) {
                Map<Object, Object> map = (Map) this._valueInstantiator.A05(c0qG);
                if (this._standardStringKey) {
                    A04(c0qP, c0qG, map);
                    return map;
                }
                A03(c0qP, c0qG, map);
                return map;
            }
            if (A0T != C19p.VALUE_STRING) {
                throw c0qG.A0C(this._mapType._class);
            }
            A0A = this._valueInstantiator.A0A(c0qG, c0qP.A0e());
        }
        return (Map) A0A;
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final /* bridge */ /* synthetic */ Object A0R(C0qP c0qP, C0qG c0qG, Object obj) throws IOException, C19n {
        Map<Object, Object> map = (Map) obj;
        C19p A0T = c0qP.A0T();
        if (A0T != C19p.START_OBJECT && A0T != C19p.FIELD_NAME) {
            throw c0qG.A0C(this._mapType._class);
        }
        if (this._standardStringKey) {
            A04(c0qP, c0qG, map);
            return map;
        }
        A03(c0qP, c0qG, map);
        return map;
    }

    /* JADX WARN: Incorrect types in method signature: (LX/0qG;LX/1Ab;)Lcom/fasterxml/jackson/databind/JsonDeserializer<*>; */
    /* JADX WARN: Multi-variable type inference failed */
    @Override // kotlin.C1BE
    public final JsonDeserializer A2A(InterfaceC07081Ab interfaceC07081Ab, C0qG c0qG) throws C0qC {
        JsonDeserializer jsonDeserializer;
        String[] A0z;
        C1Ai c1Ai = this._keyDeserializer;
        if (c1Ai == null) {
            c1Ai = c0qG.A0H(this._mapType.A0B());
        }
        JsonDeserializer<Object> jsonDeserializer2 = this._valueDeserializer;
        StdDeserializer.A0D(interfaceC07081Ab, c0qG);
        if (jsonDeserializer2 == 0) {
            jsonDeserializer = c0qG.A08(interfaceC07081Ab, this._mapType.A0A());
        } else {
            boolean z = jsonDeserializer2 instanceof C1BE;
            jsonDeserializer = jsonDeserializer2;
            if (z) {
                jsonDeserializer = ((C1BE) jsonDeserializer2).A2A(interfaceC07081Ab, c0qG);
            }
        }
        C1sX c1sX = this._valueTypeDeserializer;
        if (c1sX != null) {
            c1sX = c1sX.A04(interfaceC07081Ab);
        }
        HashSet<String> hashSet = this._ignorableProperties;
        C0qI A02 = c0qG._config.A02();
        if (A02 != null && interfaceC07081Ab != null && (A0z = A02.A0z(interfaceC07081Ab.A3o())) != null) {
            HashSet<String> A0q = hashSet == null ? AnonymousClass001.A0q() : new HashSet<>(hashSet);
            hashSet = A0q;
            for (String str : A0z) {
                A0q.add(str);
            }
        }
        return A00(jsonDeserializer, c1Ai, c1sX, hashSet);
    }

    @Override // kotlin.C1BM
    public final void A89(C0qG c0qG) throws C0qC {
        C1BO c1bo = this._valueInstantiator;
        if (c1bo.A0L()) {
            C0qE A01 = c1bo.A01(c0qG._config);
            if (A01 == null) {
                StringBuilder A0j = AnonymousClass001.A0j("Invalid delegate-creator definition for ");
                A0j.append(this._mapType);
                A0j.append(": value instantiator (");
                A0j.append(AnonymousClass001.A0U(this._valueInstantiator));
                throw AnonymousClass001.A0M(AnonymousClass001.A0Z(") returned true for 'canCreateUsingDelegate()', but null for 'getDelegateType()'", A0j));
            }
            this._delegateDeserializer = StdDeserializer.A0C(null, c0qG, A01);
        }
        C1BO c1bo2 = this._valueInstantiator;
        if (c1bo2.A0I()) {
            this._propertyBasedCreator = C1BZ.A00(c0qG, this._valueInstantiator, c1bo2.A0M(c0qG._config));
        }
        this._standardStringKey = A05(this._mapType, this._keyDeserializer);
    }

    private final void A03(C0qP c0qP, C0qG c0qG, Map<Object, Object> map) throws IOException, C19n {
        C19p A0G = JsonDeserializer.A0G(c0qP);
        C1Ai c1Ai = this._keyDeserializer;
        JsonDeserializer<Object> jsonDeserializer = this._valueDeserializer;
        C1sX c1sX = this._valueTypeDeserializer;
        while (A0G == C19p.FIELD_NAME) {
            String A0d = c0qP.A0d();
            Object A00 = c1Ai.A00(c0qG, A0d);
            C19p A0U = c0qP.A0U();
            HashSet<String> hashSet = this._ignorableProperties;
            if (hashSet == null || !hashSet.contains(A0d)) {
                map.put(A00, A0U == C19p.VALUE_NULL ? null : c1sX == null ? jsonDeserializer.A0P(c0qP, c0qG) : jsonDeserializer.A0Q(c0qP, c0qG, c1sX));
            } else {
                c0qP.A0S();
            }
            A0G = c0qP.A0U();
        }
    }

    private final void A04(C0qP c0qP, C0qG c0qG, Map<Object, Object> map) throws IOException, C19n {
        C19p A0G = JsonDeserializer.A0G(c0qP);
        JsonDeserializer<Object> jsonDeserializer = this._valueDeserializer;
        C1sX c1sX = this._valueTypeDeserializer;
        while (A0G == C19p.FIELD_NAME) {
            String A0d = c0qP.A0d();
            C19p A0U = c0qP.A0U();
            HashSet<String> hashSet = this._ignorableProperties;
            if (hashSet == null || !hashSet.contains(A0d)) {
                map.put(A0d, A0U == C19p.VALUE_NULL ? null : c1sX == null ? jsonDeserializer.A0P(c0qP, c0qG) : jsonDeserializer.A0Q(c0qP, c0qG, c1sX));
            } else {
                c0qP.A0S();
            }
            A0G = c0qP.A0U();
        }
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final Object A0Q(C0qP c0qP, C0qG c0qG, C1sX c1sX) throws IOException, C19n {
        return c1sX.A09(c0qP, c0qG);
    }

    @Override // com.fasterxml.jackson.databind.deser.std.ContainerDeserializerBase
    public final JsonDeserializer<Object> A0i() {
        return this._valueDeserializer;
    }

    /* JADX WARN: Incorrect types in method signature: (LX/0qE;LX/1BO;LX/1Ai;Lcom/fasterxml/jackson/databind/JsonDeserializer<Ljava/lang/Object;>;LX/1sX;)V */
    public MapDeserializer(C0qE c0qE, JsonDeserializer jsonDeserializer, C1Ai c1Ai, C1BO c1bo, C1sX c1sX) {
        super(Map.class);
        this._mapType = c0qE;
        this._keyDeserializer = c1Ai;
        this._valueDeserializer = jsonDeserializer;
        this._valueTypeDeserializer = c1sX;
        this._valueInstantiator = c1bo;
        this._hasDefaultCreator = c1bo.A0K();
        this._delegateDeserializer = null;
        this._propertyBasedCreator = null;
        this._standardStringKey = A05(c0qE, c1Ai);
    }
}
