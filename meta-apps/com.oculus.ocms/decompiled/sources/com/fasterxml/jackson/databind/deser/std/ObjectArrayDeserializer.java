package com.fasterxml.jackson.databind.deser.std;

import com.fasterxml.jackson.databind.JsonDeserializer;
import com.fasterxml.jackson.databind.annotation.JacksonStdImpl;
import java.io.IOException;
import java.lang.reflect.Array;
import kotlin.AbstractC02470Tm;
import kotlin.AnonymousClass000;
import kotlin.C02440Ti;
import kotlin.C04720ks;
import kotlin.C07h;
import kotlin.C0DG;
import kotlin.C0Tn;
import kotlin.C0Tv;
import kotlin.EnumC02460Tl;
import kotlin.EnumC04600kS;
import kotlin.InterfaceC00960Dr;

@JacksonStdImpl
/* loaded from: classes.dex */
public class ObjectArrayDeserializer extends ContainerDeserializerBase<Object[]> implements InterfaceC00960Dr {
    public static final long serialVersionUID = 1;
    public final C07h _arrayType;
    public final Class<?> _elementClass;
    public JsonDeserializer<Object> _elementDeserializer;
    public final C0DG _elementTypeDeserializer;
    public final boolean _untyped;

    /* JADX WARN: Incorrect types in method signature: (LX/07h;Lcom/fasterxml/jackson/databind/JsonDeserializer<Ljava/lang/Object;>;LX/0DG;)V */
    public ObjectArrayDeserializer(JsonDeserializer jsonDeserializer, C0DG c0dg, C07h c07h) {
        super(Object[].class);
        this._arrayType = c07h;
        Class<?> cls = c07h._componentType._class;
        this._elementClass = cls;
        this._untyped = AnonymousClass000.A1K(cls, Object.class);
        this._elementDeserializer = jsonDeserializer;
        this._elementTypeDeserializer = c0dg;
    }

    /* JADX WARN: Incorrect types in method signature: (LX/0Tm;LX/0Tn;)Lcom/fasterxml/jackson/databind/JsonDeserializer<*>; */
    @Override // kotlin.InterfaceC00960Dr
    public final JsonDeserializer A1q(C0Tn c0Tn, AbstractC02470Tm abstractC02470Tm) throws C02440Ti {
        JsonDeserializer<Object> jsonDeserializer = this._elementDeserializer;
        StdDeserializer.A0J(c0Tn, abstractC02470Tm);
        JsonDeserializer<Object> jsonDeserializerA06 = jsonDeserializer == null ? abstractC02470Tm.A06(c0Tn, this._arrayType._componentType) : AnonymousClass000.A08(c0Tn, abstractC02470Tm, jsonDeserializer);
        C0DG c0dgA04 = this._elementTypeDeserializer;
        if (c0dgA04 != null) {
            c0dgA04 = c0dgA04.A04(c0Tn);
        }
        return (jsonDeserializerA06 == this._elementDeserializer && c0dgA04 == c0dgA04) ? this : new ObjectArrayDeserializer(jsonDeserializerA06, c0dgA04, this._arrayType);
    }

    /* JADX INFO: Access modifiers changed from: private */
    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    /* renamed from: A0F, reason: merged with bridge method [inline-methods] */
    public final Object[] A0N(C0Tv c0Tv, AbstractC02470Tm abstractC02470Tm) throws IOException {
        Object[] objArrA03;
        Object objA0N;
        if (AnonymousClass000.A1K(c0Tv.A0U(), EnumC04600kS.START_ARRAY)) {
            C04720ks c04720ksA06 = JsonDeserializer.A06(abstractC02470Tm);
            Object[] objArrA01 = c04720ksA06.A01();
            C0DG c0dg = this._elementTypeDeserializer;
            int i = 0;
            while (true) {
                EnumC04600kS enumC04600kSA0V = c0Tv.A0V();
                if (enumC04600kSA0V == EnumC04600kS.END_ARRAY) {
                    break;
                }
                if (enumC04600kSA0V == EnumC04600kS.VALUE_NULL) {
                    objA0N = null;
                } else {
                    JsonDeserializer<Object> jsonDeserializer = this._elementDeserializer;
                    objA0N = c0dg == null ? jsonDeserializer.A0N(c0Tv, abstractC02470Tm) : jsonDeserializer.A0O(c0Tv, abstractC02470Tm, c0dg);
                }
                if (i >= objArrA01.length) {
                    objArrA01 = c04720ksA06.A02(objArrA01);
                    i = 0;
                }
                objArrA01[i] = objA0N;
                i++;
            }
            if (this._untyped) {
                int i2 = c04720ksA06.A00 + i;
                objArrA03 = new Object[i2];
                C04720ks.A00(c04720ksA06, objArrA03, objArrA01, i2, i);
            } else {
                objArrA03 = c04720ksA06.A03(objArrA01, i, this._elementClass);
            }
            abstractC02470Tm.A0J(c04720ksA06);
            return objArrA03;
        }
        EnumC04600kS enumC04600kSA0U = c0Tv.A0U();
        EnumC04600kS enumC04600kS = EnumC04600kS.VALUE_STRING;
        Object objA0N2 = null;
        Byte[] bArr = null;
        if (enumC04600kSA0U != enumC04600kS || !abstractC02470Tm.A0K(EnumC02460Tl.ACCEPT_EMPTY_STRING_AS_NULL_OBJECT) || JsonDeserializer.A00(c0Tv) != 0) {
            boolean zA0K = abstractC02470Tm.A0K(EnumC02460Tl.ACCEPT_SINGLE_VALUE_AS_ARRAY);
            EnumC04600kS enumC04600kSA0U2 = c0Tv.A0U();
            if (zA0K) {
                if (enumC04600kSA0U2 != EnumC04600kS.VALUE_NULL) {
                    C0DG c0dg2 = this._elementTypeDeserializer;
                    JsonDeserializer<Object> jsonDeserializer2 = this._elementDeserializer;
                    objA0N2 = c0dg2 == null ? jsonDeserializer2.A0N(c0Tv, abstractC02470Tm) : jsonDeserializer2.A0O(c0Tv, abstractC02470Tm, c0dg2);
                }
                Object[] objArr = this._untyped ? new Object[1] : (Object[]) Array.newInstance(this._elementClass, 1);
                objArr[0] = objA0N2;
                return objArr;
            }
            if (enumC04600kSA0U2 != enumC04600kS || this._elementClass != Byte.class) {
                throw abstractC02470Tm.A0A(this._arrayType._class);
            }
            byte[] bArrA0o = c0Tv.A0o(abstractC02470Tm._config._base._defaultBase64);
            int length = bArrA0o.length;
            bArr = new Byte[length];
            for (int i3 = 0; i3 < length; i3++) {
                bArr[i3] = Byte.valueOf(bArrA0o[i3]);
            }
        }
        return bArr;
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final /* bridge */ /* synthetic */ Object A0O(C0Tv c0Tv, AbstractC02470Tm abstractC02470Tm, C0DG c0dg) throws IOException {
        return c0dg.A06(c0Tv, abstractC02470Tm);
    }

    @Override // com.fasterxml.jackson.databind.deser.std.ContainerDeserializerBase
    public final JsonDeserializer<Object> A0g() {
        return this._elementDeserializer;
    }
}
