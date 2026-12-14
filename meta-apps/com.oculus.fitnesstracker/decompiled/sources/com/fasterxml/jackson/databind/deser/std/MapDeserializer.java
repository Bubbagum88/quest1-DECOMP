package com.fasterxml.jackson.databind.deser.std;

import X.AbstractC04370aW;
import X.AbstractC04490ai;
import X.AbstractC04740bH;
import X.AnonymousClass000;
import X.AnonymousClass001;
import X.C04360aV;
import X.C04380aX;
import X.C04750bJ;
import X.C0AF;
import X.C0LC;
import X.C0LL;
import X.C0LO;
import X.C0MK;
import X.C0a1;
import X.EnumC05110bw;
import X.InterfaceC04510ak;
import X.InterfaceC04570aq;
import com.fasterxml.jackson.databind.JsonDeserializer;
import com.fasterxml.jackson.databind.annotation.JacksonStdImpl;
import java.io.IOException;
import java.lang.reflect.InvocationTargetException;
import java.util.HashSet;
import java.util.Map;

@JacksonStdImpl
/* loaded from: classes.dex */
public final class MapDeserializer extends ContainerDeserializerBase implements InterfaceC04570aq, InterfaceC04510ak {
    public static final long serialVersionUID = -3378654289961736240L;
    public JsonDeserializer _delegateDeserializer;
    public final boolean _hasDefaultCreator;
    public HashSet _ignorableProperties;
    public final AbstractC04740bH _keyDeserializer;
    public final C0LL _mapType;
    public C04380aX _propertyBasedCreator;
    public boolean _standardStringKey;
    public final JsonDeserializer _valueDeserializer;
    public final AbstractC04490ai _valueInstantiator;
    public final C0a1 _valueTypeDeserializer;

    public static final boolean A03(C0LL c0ll, AbstractC04740bH abstractC04740bH) {
        C0LL A05;
        Class cls;
        return abstractC04740bH == null || (A05 = c0ll.A05()) == null || (((cls = A05._class) == String.class || cls == Object.class) && AnonymousClass001.A0P(abstractC04740bH) != null);
    }

    public MapDeserializer(JsonDeserializer jsonDeserializer, AbstractC04740bH abstractC04740bH, MapDeserializer mapDeserializer, C0a1 c0a1, HashSet hashSet) {
        super(mapDeserializer._valueClass);
        C0LL c0ll = mapDeserializer._mapType;
        this._mapType = c0ll;
        this._keyDeserializer = abstractC04740bH;
        this._valueDeserializer = jsonDeserializer;
        this._valueTypeDeserializer = c0a1;
        this._valueInstantiator = mapDeserializer._valueInstantiator;
        this._propertyBasedCreator = mapDeserializer._propertyBasedCreator;
        this._delegateDeserializer = mapDeserializer._delegateDeserializer;
        this._hasDefaultCreator = mapDeserializer._hasDefaultCreator;
        this._ignorableProperties = hashSet;
        this._standardStringKey = A03(c0ll, abstractC04740bH);
    }

    /* JADX INFO: Access modifiers changed from: private */
    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    /* renamed from: A00, reason: merged with bridge method [inline-methods] */
    public final Map A0O(C0MK c0mk, C0LO c0lo) {
        Map map;
        Object A0A;
        C04380aX c04380aX = this._propertyBasedCreator;
        if (c04380aX == null) {
            JsonDeserializer jsonDeserializer = this._delegateDeserializer;
            if (jsonDeserializer != null) {
                A0A = StdDeserializer.A0C(c0mk, c0lo, jsonDeserializer, this._valueInstantiator);
            } else {
                if (!this._hasDefaultCreator) {
                    throw c0lo.A0D(this._mapType._class, "No default constructor found");
                }
                EnumC05110bw A0Y = c0mk.A0Y();
                if (A0Y == EnumC05110bw.START_OBJECT || A0Y == EnumC05110bw.FIELD_NAME || A0Y == EnumC05110bw.END_OBJECT) {
                    map = (Map) this._valueInstantiator.A05(c0lo);
                    if (this._standardStringKey) {
                        A02(c0mk, c0lo, map);
                        return map;
                    }
                } else {
                    if (A0Y != EnumC05110bw.VALUE_STRING) {
                        throw c0lo.A0C(this._mapType._class);
                    }
                    A0A = this._valueInstantiator.A0A(c0lo, c0mk.A0c());
                }
            }
            return (Map) A0A;
        }
        C04360aV A01 = c04380aX.A01(c0mk, c0lo, null);
        EnumC05110bw A05 = StdDeserializer.A05(c0mk);
        JsonDeserializer jsonDeserializer2 = this._valueDeserializer;
        C0a1 c0a1 = this._valueTypeDeserializer;
        while (A05 == EnumC05110bw.FIELD_NAME) {
            try {
                String A0b = c0mk.A0b();
                EnumC05110bw A0Z = c0mk.A0Z();
                HashSet hashSet = this._ignorableProperties;
                if (hashSet == null || !hashSet.contains(A0b)) {
                    C0AF A08 = StdDeserializer.A08(c04380aX, A0b);
                    if (A08 == null) {
                        final Object A00 = this._keyDeserializer.A00(c0lo, c0mk.A0b());
                        final Object A0O = A0Z == EnumC05110bw.VALUE_NULL ? null : c0a1 == null ? jsonDeserializer2.A0O(c0mk, c0lo) : jsonDeserializer2.A0P(c0mk, c0lo, c0a1);
                        final AbstractC04370aW abstractC04370aW = A01.A01;
                        A01.A01 = new AbstractC04370aW(abstractC04370aW, A0O, A00) { // from class: X.0KL
                            public final Object A00;

                            @Override // X.AbstractC04370aW
                            public final void A00(Object obj) {
                                ((Map) obj).put(this.A00, this.A01);
                            }

                            {
                                this.A00 = A00;
                            }
                        };
                    } else if (StdDeserializer.A0L(c0mk, c0lo, A08, A01)) {
                        c0mk.A0Z();
                        map = (Map) c04380aX.A02(c0lo, A01);
                    }
                } else {
                    c0mk.A0X();
                }
                A05 = c0mk.A0Z();
            } catch (Exception e) {
                e = e;
                Class cls = this._mapType._class;
                while ((e instanceof InvocationTargetException) && e.getCause() != null) {
                    e = e.getCause();
                }
                if (e instanceof Error) {
                    throw e;
                }
                if ((e instanceof IOException) && !(e instanceof C0LC)) {
                    throw e;
                }
                new C04750bJ(cls, (String) null);
                throw null;
            }
        }
        return (Map) c04380aX.A02(c0lo, A01);
        A01(c0mk, c0lo, map);
        return map;
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final /* bridge */ /* synthetic */ Object A0Q(C0MK c0mk, C0LO c0lo, Object obj) {
        Map map = (Map) obj;
        EnumC05110bw A0Y = c0mk.A0Y();
        if (A0Y != EnumC05110bw.START_OBJECT && A0Y != EnumC05110bw.FIELD_NAME) {
            throw c0lo.A0C(this._mapType._class);
        }
        if (this._standardStringKey) {
            A02(c0mk, c0lo, map);
            return map;
        }
        A01(c0mk, c0lo, map);
        return map;
    }

    @Override // com.fasterxml.jackson.databind.deser.std.ContainerDeserializerBase
    public final JsonDeserializer A0h() {
        return this._valueDeserializer;
    }

    /* JADX WARN: Code restructure failed: missing block: B:43:0x02c9, code lost:
    
        throw X.AnonymousClass000.A0E(r0);
     */
    /* JADX WARN: Code restructure failed: missing block: B:69:0x0044, code lost:
    
        r1 = r6._factoryConfig._modifiers;
     */
    /* JADX WARN: Code restructure failed: missing block: B:70:0x0049, code lost:
    
        if (r1.length <= 0) goto L92;
     */
    /* JADX WARN: Code restructure failed: missing block: B:71:0x004b, code lost:
    
        r1 = X.C0ZL.A00(r1);
     */
    /* JADX WARN: Code restructure failed: missing block: B:73:0x0053, code lost:
    
        if (r1.hasNext() == false) goto L197;
     */
    /* JADX WARN: Code restructure failed: missing block: B:74:0x0055, code lost:
    
        r1.next();
     */
    @Override // X.InterfaceC04570aq
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final com.fasterxml.jackson.databind.JsonDeserializer A1x(X.C0LQ r18, X.C0LO r19) {
        /*
            Method dump skipped, instructions count: 726
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.databind.deser.std.MapDeserializer.A1x(X.0LQ, X.0LO):com.fasterxml.jackson.databind.JsonDeserializer");
    }

    @Override // X.InterfaceC04510ak
    public final void A7B(C0LO c0lo) {
        AbstractC04490ai abstractC04490ai = this._valueInstantiator;
        if (abstractC04490ai.A0L()) {
            C0LL A01 = abstractC04490ai.A01(c0lo._config);
            if (A01 == null) {
                StringBuilder A0h = AnonymousClass000.A0h("Invalid delegate-creator definition for ");
                A0h.append(this._mapType);
                A0h.append(": value instantiator (");
                A0h.append(AnonymousClass000.A0K(this._valueInstantiator));
                throw AnonymousClass000.A0E(AnonymousClass000.A0P(") returned true for 'canCreateUsingDelegate()', but null for 'getDelegateType()'", A0h));
            }
            this._delegateDeserializer = c0lo.A08(null, A01);
        }
        AbstractC04490ai abstractC04490ai2 = this._valueInstantiator;
        if (abstractC04490ai2.A0I()) {
            this._propertyBasedCreator = C04380aX.A00(c0lo, this._valueInstantiator, abstractC04490ai2.A0M(c0lo._config));
        }
        this._standardStringKey = A03(this._mapType, this._keyDeserializer);
    }

    private final void A01(C0MK c0mk, C0LO c0lo, Map map) {
        EnumC05110bw A05 = StdDeserializer.A05(c0mk);
        AbstractC04740bH abstractC04740bH = this._keyDeserializer;
        JsonDeserializer jsonDeserializer = this._valueDeserializer;
        C0a1 c0a1 = this._valueTypeDeserializer;
        while (A05 == EnumC05110bw.FIELD_NAME) {
            String A0b = c0mk.A0b();
            Object A00 = abstractC04740bH.A00(c0lo, A0b);
            EnumC05110bw A0Z = c0mk.A0Z();
            HashSet hashSet = this._ignorableProperties;
            if (hashSet == null || !hashSet.contains(A0b)) {
                map.put(A00, StdDeserializer.A0D(c0mk, c0lo, jsonDeserializer, c0a1, A0Z));
            } else {
                c0mk.A0X();
            }
            A05 = c0mk.A0Z();
        }
    }

    private final void A02(C0MK c0mk, C0LO c0lo, Map map) {
        EnumC05110bw A05 = StdDeserializer.A05(c0mk);
        JsonDeserializer jsonDeserializer = this._valueDeserializer;
        C0a1 c0a1 = this._valueTypeDeserializer;
        while (A05 == EnumC05110bw.FIELD_NAME) {
            String A0b = c0mk.A0b();
            EnumC05110bw A0Z = c0mk.A0Z();
            HashSet hashSet = this._ignorableProperties;
            if (hashSet == null || !hashSet.contains(A0b)) {
                map.put(A0b, StdDeserializer.A0D(c0mk, c0lo, jsonDeserializer, c0a1, A0Z));
            } else {
                c0mk.A0X();
            }
            A05 = c0mk.A0Z();
        }
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final Object A0P(C0MK c0mk, C0LO c0lo, C0a1 c0a1) {
        return c0a1.A07(c0mk, c0lo);
    }

    public MapDeserializer(C0LL c0ll, JsonDeserializer jsonDeserializer, AbstractC04740bH abstractC04740bH, AbstractC04490ai abstractC04490ai, C0a1 c0a1) {
        super(Map.class);
        this._mapType = c0ll;
        this._keyDeserializer = abstractC04740bH;
        this._valueDeserializer = jsonDeserializer;
        this._valueTypeDeserializer = c0a1;
        this._valueInstantiator = abstractC04490ai;
        this._hasDefaultCreator = abstractC04490ai.A0K();
        this._delegateDeserializer = null;
        this._propertyBasedCreator = null;
        this._standardStringKey = A03(c0ll, abstractC04740bH);
    }
}
