package com.fasterxml.jackson.databind.deser.std;

import com.fasterxml.jackson.databind.JsonDeserializer;
import java.io.IOException;
import java.util.EnumSet;
import kotlin.AbstractC02450Tk;
import kotlin.AbstractC02470Tm;
import kotlin.AnonymousClass000;
import kotlin.C02440Ti;
import kotlin.C0DG;
import kotlin.C0Tn;
import kotlin.C0Tv;
import kotlin.EnumC04600kS;
import kotlin.InterfaceC00960Dr;

/* loaded from: classes.dex */
public class EnumSetDeserializer extends StdDeserializer<EnumSet<?>> implements InterfaceC00960Dr {
    public static final long serialVersionUID = 3479455075597887177L;
    public final Class<Enum> _enumClass;
    public JsonDeserializer<Enum<?>> _enumDeserializer;
    public final AbstractC02450Tk _enumType;

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final boolean A0R() {
        return true;
    }

    /* JADX WARN: Multi-variable type inference failed */
    public EnumSetDeserializer(AbstractC02450Tk abstractC02450Tk, JsonDeserializer<?> jsonDeserializer) {
        super((Class<?>) EnumSet.class);
        this._enumType = abstractC02450Tk;
        this._enumClass = abstractC02450Tk._class;
        this._enumDeserializer = jsonDeserializer;
    }

    /* JADX WARN: Incorrect types in method signature: (LX/0Tm;LX/0Tn;)Lcom/fasterxml/jackson/databind/JsonDeserializer<*>; */
    @Override // kotlin.InterfaceC00960Dr
    public final JsonDeserializer A1q(C0Tn c0Tn, AbstractC02470Tm abstractC02470Tm) throws C02440Ti {
        JsonDeserializer<Enum<?>> jsonDeserializer = this._enumDeserializer;
        JsonDeserializer<Enum<?>> jsonDeserializerA06 = jsonDeserializer == null ? abstractC02470Tm.A06(c0Tn, this._enumType) : AnonymousClass000.A08(c0Tn, abstractC02470Tm, jsonDeserializer);
        return this._enumDeserializer == jsonDeserializerA06 ? this : new EnumSetDeserializer(this._enumType, jsonDeserializerA06);
    }

    /* JADX INFO: Access modifiers changed from: private */
    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    /* renamed from: A0F, reason: merged with bridge method [inline-methods] */
    public final EnumSet<?> A0N(C0Tv c0Tv, AbstractC02470Tm abstractC02470Tm) throws IOException {
        Class<?> cls;
        if (AnonymousClass000.A1K(c0Tv.A0U(), EnumC04600kS.START_ARRAY)) {
            EnumSet<?> enumSetNoneOf = EnumSet.noneOf(this._enumClass);
            while (true) {
                EnumC04600kS enumC04600kSA0V = c0Tv.A0V();
                if (enumC04600kSA0V == EnumC04600kS.END_ARRAY) {
                    return enumSetNoneOf;
                }
                if (enumC04600kSA0V == EnumC04600kS.VALUE_NULL) {
                    cls = this._enumClass;
                    break;
                }
                Enum<?> enumA0N = this._enumDeserializer.A0N(c0Tv, abstractC02470Tm);
                if (enumA0N != null) {
                    enumSetNoneOf.add(enumA0N);
                }
            }
        } else {
            cls = EnumSet.class;
        }
        throw abstractC02470Tm.A0A(cls);
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final Object A0O(C0Tv c0Tv, AbstractC02470Tm abstractC02470Tm, C0DG c0dg) throws IOException {
        return c0dg.A06(c0Tv, abstractC02470Tm);
    }
}
