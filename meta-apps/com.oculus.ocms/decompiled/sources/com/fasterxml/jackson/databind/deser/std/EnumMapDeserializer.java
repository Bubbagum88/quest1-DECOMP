package com.fasterxml.jackson.databind.deser.std;

import com.fasterxml.jackson.databind.JsonDeserializer;
import java.io.IOException;
import java.util.EnumMap;
import kotlin.AbstractC02450Tk;
import kotlin.AbstractC02470Tm;
import kotlin.AnonymousClass000;
import kotlin.C02440Ti;
import kotlin.C0DG;
import kotlin.C0Tn;
import kotlin.C0Tv;
import kotlin.EnumC02460Tl;
import kotlin.EnumC04600kS;
import kotlin.InterfaceC00960Dr;

/* loaded from: classes.dex */
public class EnumMapDeserializer extends StdDeserializer<EnumMap<?, ?>> implements InterfaceC00960Dr {
    public static final long serialVersionUID = 1518773374647478964L;
    public final Class<?> _enumClass;
    public JsonDeserializer<Enum<?>> _keyDeserializer;
    public final AbstractC02450Tk _mapType;
    public JsonDeserializer<Object> _valueDeserializer;
    public final C0DG _valueTypeDeserializer;

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final boolean A0R() {
        return true;
    }

    /* JADX WARN: Multi-variable type inference failed */
    public EnumMapDeserializer(AbstractC02450Tk abstractC02450Tk, JsonDeserializer<?> jsonDeserializer, JsonDeserializer<?> jsonDeserializer2, C0DG c0dg) {
        super((Class<?>) EnumMap.class);
        this._mapType = abstractC02450Tk;
        this._enumClass = abstractC02450Tk.A0A()._class;
        this._keyDeserializer = jsonDeserializer;
        this._valueDeserializer = jsonDeserializer2;
        this._valueTypeDeserializer = c0dg;
    }

    /* JADX WARN: Incorrect types in method signature: (LX/0Tm;LX/0Tn;)Lcom/fasterxml/jackson/databind/JsonDeserializer<*>; */
    @Override // kotlin.InterfaceC00960Dr
    public final JsonDeserializer A1q(C0Tn c0Tn, AbstractC02470Tm abstractC02470Tm) throws C02440Ti {
        JsonDeserializer<Enum<?>> jsonDeserializerA06 = this._keyDeserializer;
        if (jsonDeserializerA06 == null) {
            jsonDeserializerA06 = abstractC02470Tm.A06(c0Tn, this._mapType.A0A());
        }
        JsonDeserializer<Object> jsonDeserializer = this._valueDeserializer;
        JsonDeserializer<Object> jsonDeserializerA062 = jsonDeserializer == null ? abstractC02470Tm.A06(c0Tn, this._mapType.A09()) : AnonymousClass000.A08(c0Tn, abstractC02470Tm, jsonDeserializer);
        C0DG c0dgA04 = this._valueTypeDeserializer;
        if (c0dgA04 != null) {
            c0dgA04 = c0dgA04.A04(c0Tn);
        }
        return (jsonDeserializerA06 == this._keyDeserializer && jsonDeserializerA062 == this._valueDeserializer && c0dgA04 == c0dgA04) ? this : new EnumMapDeserializer(this._mapType, jsonDeserializerA06, jsonDeserializerA062, c0dgA04);
    }

    /* JADX INFO: Access modifiers changed from: private */
    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    /* renamed from: A0F, reason: merged with bridge method [inline-methods] */
    public final EnumMap<?, ?> A0N(C0Tv c0Tv, AbstractC02470Tm abstractC02470Tm) throws IOException {
        if (c0Tv.A0U() != EnumC04600kS.START_OBJECT) {
            throw abstractC02470Tm.A0A(EnumMap.class);
        }
        EnumMap<?, ?> enumMap = new EnumMap<>(this._enumClass);
        JsonDeserializer<Object> jsonDeserializer = this._valueDeserializer;
        C0DG c0dg = this._valueTypeDeserializer;
        while (c0Tv.A0V() != EnumC04600kS.END_OBJECT) {
            Enum<?> enumA0N = this._keyDeserializer.A0N(c0Tv, abstractC02470Tm);
            String strA0e = null;
            strA0e = null;
            if (enumA0N != null) {
                enumMap.put((EnumMap<?, ?>) enumA0N, (Enum<?>) (c0Tv.A0V() != EnumC04600kS.VALUE_NULL ? c0dg == null ? jsonDeserializer.A0N(c0Tv, abstractC02470Tm) : jsonDeserializer.A0O(c0Tv, abstractC02470Tm, c0dg) : null));
            } else {
                if (!abstractC02470Tm.A0K(EnumC02460Tl.READ_UNKNOWN_ENUM_VALUES_AS_NULL)) {
                    try {
                        if (c0Tv.A0k()) {
                            strA0e = c0Tv.A0e();
                        }
                    } catch (Exception unused) {
                    }
                    throw abstractC02470Tm.A0D(this._enumClass, strA0e, "value not one of declared Enum instance names");
                }
                c0Tv.A0V();
                c0Tv.A0T();
            }
        }
        return enumMap;
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final Object A0O(C0Tv c0Tv, AbstractC02470Tm abstractC02470Tm, C0DG c0dg) throws IOException {
        return c0dg.A07(c0Tv, abstractC02470Tm);
    }
}
