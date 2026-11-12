package com.fasterxml.jackson.datatype.guava.deser;

import com.fasterxml.jackson.databind.JsonDeserializer;
import com.google.common.collect.ImmutableList;
import com.google.common.collect.LinkedListMultimap;
import java.io.IOException;
import java.lang.reflect.InvocationTargetException;
import java.lang.reflect.Method;
import java.util.List;
import kotlin.AbstractC02470Tm;
import kotlin.AnonymousClass000;
import kotlin.C004007f;
import kotlin.C02440Ti;
import kotlin.C07R;
import kotlin.C0DG;
import kotlin.C0Tn;
import kotlin.C0Tv;
import kotlin.EnumC04600kS;
import kotlin.InterfaceC00960Dr;
import kotlin.InterfaceC04360jF;

/* loaded from: classes.dex */
public class MultimapDeserializer extends JsonDeserializer<InterfaceC04360jF<?, ?>> implements InterfaceC00960Dr {
    public static final List<String> A05 = ImmutableList.A07("copyOf", "create");
    public final JsonDeserializer<?> A00;
    public final C07R A01;
    public final C0DG A02;
    public final C004007f A03;
    public final Method A04;

    /* JADX WARN: Type inference failed for: r3v1, types: [X.0jF<?, ?>, java.lang.Object] */
    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final /* bridge */ /* synthetic */ InterfaceC04360jF<?, ?> A0N(C0Tv c0Tv, AbstractC02470Tm abstractC02470Tm) throws IOException {
        LinkedListMultimap linkedListMultimap = new LinkedListMultimap();
        while (c0Tv.A0V() != EnumC04600kS.END_OBJECT) {
            C07R c07r = this.A01;
            Object objA00 = c07r != null ? c07r.A00(abstractC02470Tm, c0Tv.A0d()) : c0Tv.A0d();
            c0Tv.A0V();
            EnumC04600kS enumC04600kS = EnumC04600kS.START_ARRAY;
            if (c0Tv.A0U() != enumC04600kS) {
                StringBuilder sbA0W = AnonymousClass000.A0W(enumC04600kS, "Expecting ");
                sbA0W.append(", found ");
                throw new C02440Ti(c0Tv.A0R(), AnonymousClass000.A0O(c0Tv.A0U(), sbA0W));
            }
            while (c0Tv.A0V() != EnumC04600kS.END_ARRAY) {
                C0DG c0dg = this.A02;
                JsonDeserializer<?> jsonDeserializer = this.A00;
                linkedListMultimap.A5G(objA00, c0dg != null ? jsonDeserializer.A0O(c0Tv, abstractC02470Tm, c0dg) : jsonDeserializer.A0N(c0Tv, abstractC02470Tm));
            }
        }
        Method method = this.A04;
        if (method == null) {
            return linkedListMultimap;
        }
        try {
            return method.invoke(null, AnonymousClass000.A1N(linkedListMultimap, 1));
        } catch (IllegalAccessException e) {
            e = e;
            String strA0O = AnonymousClass000.A0O(this.A03, AnonymousClass000.A0X("Could not map to "));
            while (e.getCause() != null) {
                e = e.getCause();
            }
            throw new C02440Ti(strA0O, e);
        } catch (IllegalArgumentException e2) {
            e = e2;
            String strA0O2 = AnonymousClass000.A0O(this.A03, AnonymousClass000.A0X("Could not map to "));
            while (e.getCause() != null) {
                e = e.getCause();
            }
            throw new C02440Ti(strA0O2, e);
        } catch (InvocationTargetException e3) {
            e = e3;
            String strA0O3 = AnonymousClass000.A0O(this.A03, AnonymousClass000.A0X("Could not map to "));
            while (e.getCause() != null) {
                e = e.getCause();
            }
            throw new C02440Ti(strA0O3, e);
        }
    }

    /* JADX WARN: Incorrect types in method signature: (LX/0Tm;LX/0Tn;)Lcom/fasterxml/jackson/databind/JsonDeserializer<*>; */
    @Override // kotlin.InterfaceC00960Dr
    public final JsonDeserializer A1q(C0Tn c0Tn, AbstractC02470Tm abstractC02470Tm) throws C02440Ti {
        C07R c07rA0F = this.A01;
        if (c07rA0F == null) {
            c07rA0F = abstractC02470Tm.A0F(this.A03._keyType);
        }
        JsonDeserializer<?> jsonDeserializerA06 = this.A00;
        if (jsonDeserializerA06 == null) {
            jsonDeserializerA06 = abstractC02470Tm.A06(c0Tn, this.A03._valueType);
        }
        C0DG c0dgA04 = this.A02;
        if (c0dgA04 != null && c0Tn != null) {
            c0dgA04 = c0dgA04.A04(c0Tn);
        }
        return new MultimapDeserializer(jsonDeserializerA06, c07rA0F, c0dgA04, this.A03, this.A04);
    }

    /* JADX WARN: Incorrect types in method signature: (LX/07f;LX/07R;LX/0DG;Lcom/fasterxml/jackson/databind/JsonDeserializer<*>;Ljava/lang/reflect/Method;)V */
    public MultimapDeserializer(JsonDeserializer jsonDeserializer, C07R c07r, C0DG c0dg, C004007f c004007f, Method method) {
        this.A03 = c004007f;
        this.A01 = c07r;
        this.A02 = c0dg;
        this.A00 = jsonDeserializer;
        this.A04 = method;
    }
}
