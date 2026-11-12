package com.fasterxml.jackson.databind;

import com.fasterxml.jackson.databind.deser.BeanDeserializerBase;
import com.fasterxml.jackson.databind.deser.std.StdDeserializer;
import java.io.IOException;
import java.util.Collection;
import kotlin.AbstractC01040Ec;
import kotlin.AbstractC02470Tm;
import kotlin.AbstractC04750kv;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass008;
import kotlin.C00690Cg;
import kotlin.C01110Ft;
import kotlin.C01990Qr;
import kotlin.C02440Ti;
import kotlin.C04720ks;
import kotlin.C0DG;
import kotlin.C0HA;
import kotlin.C0RL;
import kotlin.C0Tv;
import kotlin.EnumC04600kS;

/* loaded from: classes.dex */
public abstract class JsonDeserializer<T> {

    public static abstract class None extends JsonDeserializer<Object> {
    }

    public T A0L() {
        return null;
    }

    public JsonDeserializer<T> A0M(AbstractC04750kv abstractC04750kv) {
        return this;
    }

    public abstract T A0N(C0Tv c0Tv, AbstractC02470Tm abstractC02470Tm) throws IOException;

    public Collection<Object> A0Q() {
        return null;
    }

    public boolean A0R() {
        return false;
    }

    public static C02440Ti A02(EnumC04600kS enumC04600kS, AbstractC02470Tm abstractC02470Tm, StdDeserializer stdDeserializer) {
        return abstractC02470Tm.A09(enumC04600kS, stdDeserializer._valueClass);
    }

    public static AbstractC01040Ec A04(C01990Qr c01990Qr, Object obj) {
        return c01990Qr.A00.get(obj);
    }

    public static C00690Cg A05(AbstractC02470Tm abstractC02470Tm) {
        C00690Cg c00690Cg = abstractC02470Tm.A01;
        if (c00690Cg != null) {
            return c00690Cg;
        }
        C00690Cg c00690Cg2 = new C00690Cg();
        abstractC02470Tm.A01 = c00690Cg2;
        return c00690Cg2;
    }

    public static C04720ks A06(AbstractC02470Tm abstractC02470Tm) {
        C04720ks c04720ks = abstractC02470Tm.A02;
        if (c04720ks == null) {
            return new C04720ks();
        }
        abstractC02470Tm.A02 = null;
        return c04720ks;
    }

    public static Class A07(AbstractC02470Tm abstractC02470Tm, BeanDeserializerBase beanDeserializerBase) {
        if (beanDeserializerBase._needViewProcesing) {
            return abstractC02470Tm._view;
        }
        return null;
    }

    public static Object A09(C0Tv c0Tv, AbstractC02470Tm abstractC02470Tm, JsonDeserializer jsonDeserializer, C0DG c0dg, Object obj) {
        if (obj == EnumC04600kS.VALUE_NULL) {
            return null;
        }
        return c0dg == null ? jsonDeserializer.A0N(c0Tv, abstractC02470Tm) : jsonDeserializer.A0O(c0Tv, abstractC02470Tm, c0dg);
    }

    public static Object A0A(AbstractC02470Tm abstractC02470Tm, BeanDeserializerBase beanDeserializerBase) throws IOException {
        Object objA05 = beanDeserializerBase._valueInstantiator.A05(abstractC02470Tm);
        if (beanDeserializerBase._injectables != null) {
            beanDeserializerBase.A0t();
        }
        return objA05;
    }

    public static void A0B(C0Tv c0Tv, AbstractC02470Tm abstractC02470Tm, BeanDeserializerBase beanDeserializerBase, Object obj, String str) throws IOException {
        C01110Ft c01110Ft = beanDeserializerBase._anySetter;
        if (c01110Ft != null) {
            c01110Ft.A01(obj, c01110Ft.A00(c0Tv, abstractC02470Tm), str);
        } else {
            beanDeserializerBase.A0e(c0Tv, abstractC02470Tm, obj, str);
        }
    }

    public static void A0D(BeanDeserializerBase beanDeserializerBase) throws IOException {
        if (beanDeserializerBase._injectables != null) {
            beanDeserializerBase.A0t();
        }
    }

    public T A0P(C0Tv c0Tv, AbstractC02470Tm abstractC02470Tm, T t) throws IOException {
        throw new UnsupportedOperationException(AnonymousClass008.A0F("Can not update object of type ", AnonymousClass000.A0M(t), " (by deserializer of type ", AnonymousClass000.A0M(this), ")"));
    }

    public static int A00(C0Tv c0Tv) {
        return c0Tv.A0e().length();
    }

    public static EnumC04600kS A01(C0Tv c0Tv) {
        EnumC04600kS enumC04600kSA0U = c0Tv.A0U();
        return enumC04600kSA0U == EnumC04600kS.START_OBJECT ? c0Tv.A0V() : enumC04600kSA0U;
    }

    public static AbstractC01040Ec A03(C0Tv c0Tv, BeanDeserializerBase beanDeserializerBase, String str) throws IOException {
        c0Tv.A0V();
        return beanDeserializerBase._beanProperties.A00(str);
    }

    public static Object A08(C0Tv c0Tv, AbstractC02470Tm abstractC02470Tm, JsonDeserializer jsonDeserializer, C0HA c0ha) {
        return c0ha.A09(abstractC02470Tm, jsonDeserializer.A0N(c0Tv, abstractC02470Tm));
    }

    public static void A0C(C0Tv c0Tv, AbstractC02470Tm abstractC02470Tm, C01110Ft c01110Ft, Object obj, String str) throws IOException {
        c01110Ft.A01(obj, c01110Ft.A00(c0Tv, abstractC02470Tm), str);
    }

    public static boolean A0E(C0Tv c0Tv, AbstractC02470Tm abstractC02470Tm, AbstractC01040Ec abstractC01040Ec, C0RL c0rl) throws IOException {
        c0rl.A05[abstractC01040Ec.A01()] = abstractC01040Ec.A05(c0Tv, abstractC02470Tm);
        int i = c0rl.A00 - 1;
        c0rl.A00 = i;
        return i <= 0;
    }

    public Object A0O(C0Tv c0Tv, AbstractC02470Tm abstractC02470Tm, C0DG c0dg) throws IOException {
        return c0dg.A05(c0Tv, abstractC02470Tm);
    }
}
