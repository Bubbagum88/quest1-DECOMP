package com.fasterxml.jackson.databind;

import com.fasterxml.jackson.databind.deser.BeanDeserializerBase;
import com.fasterxml.jackson.databind.deser.std.StdDeserializer;
import java.io.IOException;
import java.util.Collection;
import kotlin.AnonymousClass001;
import kotlin.C03K;
import kotlin.C0qC;
import kotlin.C0qG;
import kotlin.C0qP;
import kotlin.C19n;
import kotlin.C19p;
import kotlin.C1BN;
import kotlin.C1BO;
import kotlin.C1sX;
import kotlin.C59N;

/* loaded from: classes.dex */
public abstract class JsonDeserializer<T> {

    public static abstract class None extends JsonDeserializer<Object> {
    }

    public JsonDeserializer<T> A0N(C59N c59n) {
        return this;
    }

    public T A0O() {
        return null;
    }

    public abstract T A0P(C0qP c0qP, C0qG c0qG) throws IOException, C19n;

    public Collection<Object> A0S() {
        return null;
    }

    public boolean A0T() {
        return false;
    }

    public static C0qC A0H(C19p c19p, C0qG c0qG, StdDeserializer stdDeserializer) {
        return c0qG.A0B(c19p, stdDeserializer._valueClass);
    }

    public static Class A0I(C0qG c0qG, BeanDeserializerBase beanDeserializerBase) {
        if (beanDeserializerBase._needViewProcesing) {
            return c0qG._view;
        }
        return null;
    }

    public static void A0L(C0qP c0qP, C0qG c0qG, BeanDeserializerBase beanDeserializerBase, Object obj, String str) {
        C1BN c1bn = beanDeserializerBase._anySetter;
        if (c1bn != null) {
            c1bn.A03(obj, c1bn.A02(c0qP, c0qG), str);
        } else {
            beanDeserializerBase.A0g(c0qP, c0qG, obj, str);
        }
    }

    public T A0R(C0qP c0qP, C0qG c0qG, T t) throws IOException, C19n {
        throw new UnsupportedOperationException(C03K.A0F("Can not update object of type ", AnonymousClass001.A0U(t), " (by deserializer of type ", AnonymousClass001.A0U(this), ")"));
    }

    public static int A0F(C0qP c0qP) {
        return c0qP.A0e().length();
    }

    public static C19p A0G(C0qP c0qP) {
        C19p A0T = c0qP.A0T();
        return A0T == C19p.START_OBJECT ? c0qP.A0U() : A0T;
    }

    public static Object A0J(C0qP c0qP, C0qG c0qG, JsonDeserializer jsonDeserializer, C1BO c1bo) {
        return c1bo.A09(c0qG, jsonDeserializer.A0P(c0qP, c0qG));
    }

    public static String A0K(C0qP c0qP) {
        String A0d = c0qP.A0d();
        c0qP.A0U();
        return A0d;
    }

    public static void A0M(C0qP c0qP, C0qG c0qG, C1BN c1bn, Object obj, String str) {
        c1bn.A03(obj, c1bn.A02(c0qP, c0qG), str);
    }

    public Object A0Q(C0qP c0qP, C0qG c0qG, C1sX c1sX) throws IOException, C19n {
        return c1sX.A07(c0qP, c0qG);
    }
}
