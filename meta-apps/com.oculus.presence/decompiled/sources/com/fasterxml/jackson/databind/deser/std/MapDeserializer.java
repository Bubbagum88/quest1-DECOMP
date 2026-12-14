package com.fasterxml.jackson.databind.deser.std;

import X.AbstractC02621Fy;
import X.AnonymousClass000;
import X.C02631Gf;
import X.C0eH;
import X.C0eJ;
import X.C0eK;
import X.C0eT;
import X.C0va;
import X.C0wY;
import X.C1GF;
import X.C1Gh;
import X.C1Gi;
import X.C1Gr;
import X.C1HB;
import X.C1HX;
import X.InterfaceC01900wr;
import com.fasterxml.jackson.databind.JsonDeserializer;
import com.fasterxml.jackson.databind.annotation.JacksonStdImpl;
import java.io.IOException;
import java.lang.reflect.InvocationTargetException;
import java.util.HashSet;
import java.util.Map;

@JacksonStdImpl
/* loaded from: classes2.dex */
public final class MapDeserializer extends ContainerDeserializerBase implements InterfaceC01900wr, C1GF {
    public static final long serialVersionUID = -3378654289961736240L;
    public JsonDeserializer _delegateDeserializer;
    public final boolean _hasDefaultCreator;
    public HashSet _ignorableProperties;
    public final C0wY _keyDeserializer;
    public final C0eJ _mapType;
    public C1Gh _propertyBasedCreator;
    public boolean _standardStringKey;
    public final JsonDeserializer _valueDeserializer;
    public final C1HB _valueInstantiator;
    public final AbstractC02621Fy _valueTypeDeserializer;

    public static final boolean A0I(C0eJ c0eJ, C0wY c0wY) {
        C0eJ A0A;
        Class cls;
        return c0wY == null || (A0A = c0eJ.A0A()) == null || (((cls = A0A._class) == String.class || cls == Object.class) && c0wY.getClass().getAnnotation(JacksonStdImpl.class) != null);
    }

    public MapDeserializer(JsonDeserializer jsonDeserializer, C0wY c0wY, MapDeserializer mapDeserializer, AbstractC02621Fy abstractC02621Fy, HashSet hashSet) {
        super(mapDeserializer._valueClass);
        C0eJ c0eJ = mapDeserializer._mapType;
        this._mapType = c0eJ;
        this._keyDeserializer = c0wY;
        this._valueDeserializer = jsonDeserializer;
        this._valueTypeDeserializer = abstractC02621Fy;
        this._valueInstantiator = mapDeserializer._valueInstantiator;
        this._propertyBasedCreator = mapDeserializer._propertyBasedCreator;
        this._delegateDeserializer = mapDeserializer._delegateDeserializer;
        this._hasDefaultCreator = mapDeserializer._hasDefaultCreator;
        this._ignorableProperties = hashSet;
        this._standardStringKey = A0I(c0eJ, c0wY);
    }

    /* JADX INFO: Access modifiers changed from: private */
    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    /* renamed from: A00, reason: merged with bridge method [inline-methods] */
    public final Map A0O(C0eT c0eT, C0eK c0eK) {
        Map map;
        Object A03;
        C1Gh c1Gh = this._propertyBasedCreator;
        if (c1Gh == null) {
            JsonDeserializer jsonDeserializer = this._delegateDeserializer;
            if (jsonDeserializer != null) {
                A03 = StdDeserializer.A07(c0eT, c0eK, jsonDeserializer, this._valueInstantiator);
            } else {
                if (!this._hasDefaultCreator) {
                    throw c0eK.A0C(this._mapType._class, "No default constructor found");
                }
                C0va A0Z = c0eT.A0Z();
                if (A0Z == C0va.START_OBJECT || A0Z == C0va.FIELD_NAME || A0Z == C0va.END_OBJECT) {
                    map = (Map) this._valueInstantiator.A01();
                    if (this._standardStringKey) {
                        A0H(c0eT, c0eK, map);
                        return map;
                    }
                } else {
                    if (A0Z != C0va.VALUE_STRING) {
                        throw c0eK.A0B(this._mapType._class);
                    }
                    A03 = this._valueInstantiator.A03(c0eT.A0d());
                }
            }
            return (Map) A03;
        }
        C1Gi A01 = c1Gh.A01(c0eT, c0eK, null);
        C0va A02 = StdDeserializer.A02(c0eT);
        JsonDeserializer jsonDeserializer2 = this._valueDeserializer;
        AbstractC02621Fy abstractC02621Fy = this._valueTypeDeserializer;
        while (A02 == C0va.FIELD_NAME) {
            try {
                String A0c = c0eT.A0c();
                C0va A0a = c0eT.A0a();
                HashSet hashSet = this._ignorableProperties;
                if (hashSet == null || !hashSet.contains(A0c)) {
                    C1Gr A05 = StdDeserializer.A05(c1Gh, A0c);
                    if (A05 == null) {
                        A01.A01 = new C02631Gf(A01.A01, A0a == C0va.VALUE_NULL ? null : abstractC02621Fy == null ? jsonDeserializer2.A0O(c0eT, c0eK) : jsonDeserializer2.A0P(c0eT, c0eK, abstractC02621Fy), this._keyDeserializer.A00(c0eK, c0eT.A0c()));
                    } else if (StdDeserializer.A0G(c0eT, c0eK, A05, A01)) {
                        c0eT.A0a();
                        map = (Map) c1Gh.A02(c0eK, A01);
                    }
                } else {
                    c0eT.A0Y();
                }
                A02 = c0eT.A0a();
            } catch (Exception e) {
                e = e;
                Class cls = this._mapType._class;
                while ((e instanceof InvocationTargetException) && e.getCause() != null) {
                    e = e.getCause();
                }
                if ((e instanceof Error) || ((e instanceof IOException) && !(e instanceof C0eH))) {
                    throw e;
                }
                throw C0eH.A01(cls, null, e);
            }
        }
        return (Map) c1Gh.A02(c0eK, A01);
        A0F(c0eT, c0eK, map);
        return map;
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final /* bridge */ /* synthetic */ Object A0Q(C0eT c0eT, C0eK c0eK, Object obj) {
        Map map = (Map) obj;
        C0va A0Z = c0eT.A0Z();
        if (A0Z != C0va.START_OBJECT && A0Z != C0va.FIELD_NAME) {
            throw c0eK.A0B(this._mapType._class);
        }
        if (this._standardStringKey) {
            A0H(c0eT, c0eK, map);
            return map;
        }
        A0F(c0eT, c0eK, map);
        return map;
    }

    /* JADX WARN: Code restructure failed: missing block: B:43:0x02dc, code lost:
    
        throw X.AnonymousClass000.A0X(r0);
     */
    /* JADX WARN: Code restructure failed: missing block: B:69:0x0044, code lost:
    
        r1 = r6._factoryConfig._modifiers;
     */
    /* JADX WARN: Code restructure failed: missing block: B:70:0x0049, code lost:
    
        if (r1.length <= 0) goto L92;
     */
    /* JADX WARN: Code restructure failed: missing block: B:71:0x004b, code lost:
    
        r1 = X.C16O.A00(r1);
     */
    /* JADX WARN: Code restructure failed: missing block: B:73:0x0053, code lost:
    
        if (r1.hasNext() == false) goto L199;
     */
    /* JADX WARN: Code restructure failed: missing block: B:74:0x0055, code lost:
    
        r1.next();
     */
    /* JADX WARN: Multi-variable type inference failed */
    @Override // X.InterfaceC01900wr
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final com.fasterxml.jackson.databind.JsonDeserializer A1a(X.InterfaceC01780wO r18, X.C0eK r19) {
        /*
            Method dump skipped, instructions count: 749
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.databind.deser.std.MapDeserializer.A1a(X.0wO, X.0eK):com.fasterxml.jackson.databind.JsonDeserializer");
    }

    @Override // X.C1GF
    public final void A5Z(C0eK c0eK) {
        C0eJ c0eJ;
        C1HB c1hb = this._valueInstantiator;
        if (c1hb.A08()) {
            if (!(c1hb instanceof C1HX) || (c0eJ = ((C1HX) c1hb)._delegateType) == null) {
                StringBuilder A0o = AnonymousClass000.A0o("Invalid delegate-creator definition for ");
                A0o.append(this._mapType);
                A0o.append(": value instantiator (");
                A0o.append(AnonymousClass000.A0i(this._valueInstantiator));
                throw AnonymousClass000.A0X(AnonymousClass000.A0k(") returned true for 'canCreateUsingDelegate()', but null for 'getDelegateType()'", A0o));
            }
            this._delegateDeserializer = c0eK.A07(null, c0eJ);
        }
        C1HB c1hb2 = this._valueInstantiator;
        if (c1hb2.A06()) {
            this._propertyBasedCreator = C1Gh.A00(c0eK, this._valueInstantiator, c1hb2.A09(c0eK._config));
        }
        this._standardStringKey = A0I(this._mapType, this._keyDeserializer);
    }

    private final void A0F(C0eT c0eT, C0eK c0eK, Map map) {
        C0va A02 = StdDeserializer.A02(c0eT);
        C0wY c0wY = this._keyDeserializer;
        JsonDeserializer jsonDeserializer = this._valueDeserializer;
        AbstractC02621Fy abstractC02621Fy = this._valueTypeDeserializer;
        while (A02 == C0va.FIELD_NAME) {
            String A0c = c0eT.A0c();
            Object A00 = c0wY.A00(c0eK, A0c);
            C0va A0a = c0eT.A0a();
            HashSet hashSet = this._ignorableProperties;
            if (hashSet == null || !hashSet.contains(A0c)) {
                map.put(A00, StdDeserializer.A08(c0eT, c0eK, jsonDeserializer, abstractC02621Fy, A0a));
            } else {
                c0eT.A0Y();
            }
            A02 = c0eT.A0a();
        }
    }

    private final void A0H(C0eT c0eT, C0eK c0eK, Map map) {
        C0va A02 = StdDeserializer.A02(c0eT);
        JsonDeserializer jsonDeserializer = this._valueDeserializer;
        AbstractC02621Fy abstractC02621Fy = this._valueTypeDeserializer;
        while (A02 == C0va.FIELD_NAME) {
            String A0c = c0eT.A0c();
            C0va A0a = c0eT.A0a();
            HashSet hashSet = this._ignorableProperties;
            if (hashSet == null || !hashSet.contains(A0c)) {
                map.put(A0c, StdDeserializer.A08(c0eT, c0eK, jsonDeserializer, abstractC02621Fy, A0a));
            } else {
                c0eT.A0Y();
            }
            A02 = c0eT.A0a();
        }
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final Object A0P(C0eT c0eT, C0eK c0eK, AbstractC02621Fy abstractC02621Fy) {
        return abstractC02621Fy.A06(c0eT, c0eK);
    }

    public MapDeserializer(C0eJ c0eJ, JsonDeserializer jsonDeserializer, C0wY c0wY, C1HB c1hb, AbstractC02621Fy abstractC02621Fy) {
        super(Map.class);
        this._mapType = c0eJ;
        this._keyDeserializer = c0wY;
        this._valueDeserializer = jsonDeserializer;
        this._valueTypeDeserializer = abstractC02621Fy;
        this._valueInstantiator = c1hb;
        this._hasDefaultCreator = c1hb.A07();
        this._delegateDeserializer = null;
        this._propertyBasedCreator = null;
        this._standardStringKey = A0I(c0eJ, c0wY);
    }
}
