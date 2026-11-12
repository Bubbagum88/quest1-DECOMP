package com.fasterxml.jackson.databind.deser.std;

import com.fasterxml.jackson.databind.JsonDeserializer;
import com.fasterxml.jackson.databind.annotation.JacksonStdImpl;
import java.io.IOException;
import java.lang.reflect.InvocationTargetException;
import java.util.HashSet;
import java.util.Map;
import kotlin.AbstractC01040Ec;
import kotlin.AbstractC02450Tk;
import kotlin.AbstractC02470Tm;
import kotlin.AbstractC02480To;
import kotlin.AnonymousClass000;
import kotlin.C01990Qr;
import kotlin.C02440Ti;
import kotlin.C07R;
import kotlin.C0DG;
import kotlin.C0HA;
import kotlin.C0RI;
import kotlin.C0RL;
import kotlin.C0Tn;
import kotlin.C0Tv;
import kotlin.EnumC04600kS;
import kotlin.InterfaceC00960Dr;
import kotlin.InterfaceC01090Fq;

@JacksonStdImpl
/* loaded from: classes.dex */
public class MapDeserializer extends ContainerDeserializerBase<Map<Object, Object>> implements InterfaceC00960Dr, InterfaceC01090Fq {
    public static final long serialVersionUID = -3378654289961736240L;
    public JsonDeserializer<Object> _delegateDeserializer;
    public final boolean _hasDefaultCreator;
    public HashSet<String> _ignorableProperties;
    public final C07R _keyDeserializer;
    public final AbstractC02450Tk _mapType;
    public C01990Qr _propertyBasedCreator;
    public boolean _standardStringKey;
    public final JsonDeserializer<Object> _valueDeserializer;
    public final C0HA _valueInstantiator;
    public final C0DG _valueTypeDeserializer;

    public static final boolean A0I(AbstractC02450Tk abstractC02450Tk, C07R c07r) {
        AbstractC02450Tk abstractC02450TkA0A;
        Class<?> cls;
        return c07r == null || (abstractC02450TkA0A = abstractC02450Tk.A0A()) == null || (((cls = abstractC02450TkA0A._class) == String.class || cls == Object.class) && c07r.getClass().getAnnotation(JacksonStdImpl.class) != null);
    }

    /* JADX WARN: Incorrect types in method signature: (LX/0Tm;LX/0Tn;)Lcom/fasterxml/jackson/databind/JsonDeserializer<*>; */
    @Override // kotlin.InterfaceC00960Dr
    public final JsonDeserializer A1q(C0Tn c0Tn, AbstractC02470Tm abstractC02470Tm) throws C02440Ti {
        String[] strArrA0h;
        C07R c07rA0F = this._keyDeserializer;
        if (c07rA0F == null) {
            c07rA0F = abstractC02470Tm.A0F(this._mapType.A0A());
        }
        JsonDeserializer<Object> jsonDeserializer = this._valueDeserializer;
        StdDeserializer.A0J(c0Tn, abstractC02470Tm);
        JsonDeserializer<Object> jsonDeserializerA06 = jsonDeserializer == null ? abstractC02470Tm.A06(c0Tn, this._mapType.A09()) : AnonymousClass000.A08(c0Tn, abstractC02470Tm, jsonDeserializer);
        C0DG c0dgA04 = this._valueTypeDeserializer;
        if (c0dgA04 != null) {
            c0dgA04 = c0dgA04.A04(c0Tn);
        }
        HashSet<String> hashSet = this._ignorableProperties;
        AbstractC02480To abstractC02480ToA03 = abstractC02470Tm._config.A03();
        if (abstractC02480ToA03 != null && c0Tn != null && (strArrA0h = abstractC02480ToA03.A0h(c0Tn.A39())) != null) {
            HashSet<String> hashSet2 = hashSet == null ? new HashSet<>() : new HashSet<>(hashSet);
            hashSet = hashSet2;
            for (String str : strArrA0h) {
                hashSet2.add(str);
            }
        }
        return (this._keyDeserializer == c07rA0F && this._valueDeserializer == jsonDeserializerA06 && this._valueTypeDeserializer == c0dgA04 && this._ignorableProperties == hashSet) ? this : new MapDeserializer((MapDeserializer) jsonDeserializerA06, c07rA0F, (JsonDeserializer<Object>) this, c0dgA04, hashSet);
    }

    /* JADX WARN: Multi-variable type inference failed */
    public MapDeserializer(MapDeserializer mapDeserializer, C07R c07r, JsonDeserializer<Object> jsonDeserializer, C0DG c0dg, HashSet<String> hashSet) {
        super(jsonDeserializer._valueClass);
        AbstractC02450Tk abstractC02450Tk = jsonDeserializer._mapType;
        this._mapType = abstractC02450Tk;
        this._keyDeserializer = c07r;
        this._valueDeserializer = mapDeserializer;
        this._valueTypeDeserializer = c0dg;
        this._valueInstantiator = jsonDeserializer._valueInstantiator;
        this._propertyBasedCreator = jsonDeserializer._propertyBasedCreator;
        this._delegateDeserializer = jsonDeserializer._delegateDeserializer;
        this._hasDefaultCreator = jsonDeserializer._hasDefaultCreator;
        this._ignorableProperties = hashSet;
        this._standardStringKey = A0I(abstractC02450Tk, c07r);
    }

    /* JADX INFO: Access modifiers changed from: private */
    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    /* renamed from: A0F, reason: merged with bridge method [inline-methods] */
    public final Map<Object, Object> A0N(C0Tv c0Tv, AbstractC02470Tm abstractC02470Tm) throws Throwable {
        Map<Object, Object> map;
        Object objA0A;
        C01990Qr c01990Qr = this._propertyBasedCreator;
        if (c01990Qr == null) {
            JsonDeserializer<Object> jsonDeserializer = this._delegateDeserializer;
            if (jsonDeserializer != null) {
                objA0A = JsonDeserializer.A08(c0Tv, abstractC02470Tm, jsonDeserializer, this._valueInstantiator);
            } else {
                if (!this._hasDefaultCreator) {
                    throw abstractC02470Tm.A0B(this._mapType._class, "No default constructor found");
                }
                EnumC04600kS enumC04600kSA0U = c0Tv.A0U();
                if (enumC04600kSA0U == EnumC04600kS.START_OBJECT || enumC04600kSA0U == EnumC04600kS.FIELD_NAME || enumC04600kSA0U == EnumC04600kS.END_OBJECT) {
                    map = (Map) this._valueInstantiator.A05(abstractC02470Tm);
                    if (this._standardStringKey) {
                        A0H(c0Tv, abstractC02470Tm, map);
                        return map;
                    }
                } else {
                    if (enumC04600kSA0U != EnumC04600kS.VALUE_STRING) {
                        throw abstractC02470Tm.A0A(this._mapType._class);
                    }
                    objA0A = this._valueInstantiator.A0A(abstractC02470Tm, c0Tv.A0e());
                }
            }
            return (Map) objA0A;
        }
        C0RL c0rlA01 = c01990Qr.A01(c0Tv, abstractC02470Tm, null);
        EnumC04600kS enumC04600kSA01 = JsonDeserializer.A01(c0Tv);
        JsonDeserializer<Object> jsonDeserializer2 = this._valueDeserializer;
        C0DG c0dg = this._valueTypeDeserializer;
        while (enumC04600kSA01 == EnumC04600kS.FIELD_NAME) {
            try {
                String strA0d = c0Tv.A0d();
                EnumC04600kS enumC04600kSA0V = c0Tv.A0V();
                HashSet<String> hashSet = this._ignorableProperties;
                if (hashSet == null || !hashSet.contains(strA0d)) {
                    AbstractC01040Ec abstractC01040EcA04 = JsonDeserializer.A04(c01990Qr, strA0d);
                    if (abstractC01040EcA04 == null) {
                        final Object objA00 = this._keyDeserializer.A00(abstractC02470Tm, c0Tv.A0d());
                        final Object objA0N = enumC04600kSA0V == EnumC04600kS.VALUE_NULL ? null : c0dg == null ? jsonDeserializer2.A0N(c0Tv, abstractC02470Tm) : jsonDeserializer2.A0O(c0Tv, abstractC02470Tm, c0dg);
                        final C0RI c0ri = c0rlA01.A01;
                        c0rlA01.A01 = new C0RI(c0ri, objA0N, objA00) { // from class: X.0TR
                            public final Object A00;

                            @Override // kotlin.C0RI
                            public final void A00(Object obj) throws IOException {
                                ((Map) obj).put(this.A00, this.A01);
                            }

                            {
                                this.A00 = objA00;
                            }
                        };
                    } else if (JsonDeserializer.A0E(c0Tv, abstractC02470Tm, abstractC01040EcA04, c0rlA01)) {
                        c0Tv.A0V();
                        map = (Map) c01990Qr.A02(abstractC02470Tm, c0rlA01);
                    }
                } else {
                    c0Tv.A0T();
                }
                enumC04600kSA01 = c0Tv.A0V();
            } catch (Exception e) {
                e = e;
                Class<?> cls = this._mapType._class;
                while ((e instanceof InvocationTargetException) && e.getCause() != null) {
                    e = e.getCause();
                }
                if ((e instanceof Error) || ((e instanceof IOException) && !(e instanceof C02440Ti))) {
                    throw e;
                }
                throw C02440Ti.A01(cls, null, e);
            }
        }
        return (Map) c01990Qr.A02(abstractC02470Tm, c0rlA01);
        A0G(c0Tv, abstractC02470Tm, map);
        return map;
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final /* bridge */ /* synthetic */ Object A0P(C0Tv c0Tv, AbstractC02470Tm abstractC02470Tm, Object obj) throws IOException {
        Map<Object, Object> map = (Map) obj;
        EnumC04600kS enumC04600kSA0U = c0Tv.A0U();
        if (enumC04600kSA0U != EnumC04600kS.START_OBJECT && enumC04600kSA0U != EnumC04600kS.FIELD_NAME) {
            throw abstractC02470Tm.A0A(this._mapType._class);
        }
        if (this._standardStringKey) {
            A0H(c0Tv, abstractC02470Tm, map);
            return map;
        }
        A0G(c0Tv, abstractC02470Tm, map);
        return map;
    }

    @Override // kotlin.InterfaceC01090Fq
    public final void A5r(AbstractC02470Tm abstractC02470Tm) throws C02440Ti {
        C0HA c0ha = this._valueInstantiator;
        if (c0ha.A0L()) {
            AbstractC02450Tk abstractC02450TkA01 = c0ha.A01(abstractC02470Tm._config);
            if (abstractC02450TkA01 == null) {
                StringBuilder sbA0Y = AnonymousClass000.A0Y("Invalid delegate-creator definition for ");
                sbA0Y.append(this._mapType);
                sbA0Y.append(": value instantiator (");
                sbA0Y.append(AnonymousClass000.A0M(this._valueInstantiator));
                throw AnonymousClass000.A0G(AnonymousClass000.A0Q(") returned true for 'canCreateUsingDelegate()', but null for 'getDelegateType()'", sbA0Y));
            }
            this._delegateDeserializer = abstractC02470Tm.A06(null, abstractC02450TkA01);
        }
        C0HA c0ha2 = this._valueInstantiator;
        if (c0ha2.A0I()) {
            this._propertyBasedCreator = C01990Qr.A00(abstractC02470Tm, this._valueInstantiator, c0ha2.A0M(abstractC02470Tm._config));
        }
        this._standardStringKey = A0I(this._mapType, this._keyDeserializer);
    }

    private final void A0G(C0Tv c0Tv, AbstractC02470Tm abstractC02470Tm, Map<Object, Object> map) throws IOException {
        EnumC04600kS enumC04600kSA01 = JsonDeserializer.A01(c0Tv);
        C07R c07r = this._keyDeserializer;
        JsonDeserializer<Object> jsonDeserializer = this._valueDeserializer;
        C0DG c0dg = this._valueTypeDeserializer;
        while (enumC04600kSA01 == EnumC04600kS.FIELD_NAME) {
            String strA0d = c0Tv.A0d();
            Object objA00 = c07r.A00(abstractC02470Tm, strA0d);
            EnumC04600kS enumC04600kSA0V = c0Tv.A0V();
            HashSet<String> hashSet = this._ignorableProperties;
            if (hashSet == null || !hashSet.contains(strA0d)) {
                map.put(objA00, JsonDeserializer.A09(c0Tv, abstractC02470Tm, jsonDeserializer, c0dg, enumC04600kSA0V));
            } else {
                c0Tv.A0T();
            }
            enumC04600kSA01 = c0Tv.A0V();
        }
    }

    private final void A0H(C0Tv c0Tv, AbstractC02470Tm abstractC02470Tm, Map<Object, Object> map) throws IOException {
        EnumC04600kS enumC04600kSA01 = JsonDeserializer.A01(c0Tv);
        JsonDeserializer<Object> jsonDeserializer = this._valueDeserializer;
        C0DG c0dg = this._valueTypeDeserializer;
        while (enumC04600kSA01 == EnumC04600kS.FIELD_NAME) {
            String strA0d = c0Tv.A0d();
            EnumC04600kS enumC04600kSA0V = c0Tv.A0V();
            HashSet<String> hashSet = this._ignorableProperties;
            if (hashSet == null || !hashSet.contains(strA0d)) {
                map.put(strA0d, JsonDeserializer.A09(c0Tv, abstractC02470Tm, jsonDeserializer, c0dg, enumC04600kSA0V));
            } else {
                c0Tv.A0T();
            }
            enumC04600kSA01 = c0Tv.A0V();
        }
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final Object A0O(C0Tv c0Tv, AbstractC02470Tm abstractC02470Tm, C0DG c0dg) throws IOException {
        return c0dg.A07(c0Tv, abstractC02470Tm);
    }

    @Override // com.fasterxml.jackson.databind.deser.std.ContainerDeserializerBase
    public final JsonDeserializer<Object> A0g() {
        return this._valueDeserializer;
    }

    /* JADX WARN: Incorrect types in method signature: (LX/0Tk;LX/0HA;LX/07R;Lcom/fasterxml/jackson/databind/JsonDeserializer<Ljava/lang/Object;>;LX/0DG;)V */
    public MapDeserializer(AbstractC02450Tk abstractC02450Tk, JsonDeserializer jsonDeserializer, C07R c07r, C0HA c0ha, C0DG c0dg) {
        super(Map.class);
        this._mapType = abstractC02450Tk;
        this._keyDeserializer = c07r;
        this._valueDeserializer = jsonDeserializer;
        this._valueTypeDeserializer = c0dg;
        this._valueInstantiator = c0ha;
        this._hasDefaultCreator = c0ha.A0K();
        this._delegateDeserializer = null;
        this._propertyBasedCreator = null;
        this._standardStringKey = A0I(abstractC02450Tk, c07r);
    }
}
