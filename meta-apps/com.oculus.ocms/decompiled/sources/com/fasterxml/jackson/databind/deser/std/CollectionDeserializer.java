package com.fasterxml.jackson.databind.deser.std;

import com.fasterxml.jackson.databind.JsonDeserializer;
import com.fasterxml.jackson.databind.annotation.JacksonStdImpl;
import java.io.IOException;
import java.util.Collection;
import kotlin.AbstractC02450Tk;
import kotlin.AbstractC02470Tm;
import kotlin.AnonymousClass000;
import kotlin.C02440Ti;
import kotlin.C0DG;
import kotlin.C0HA;
import kotlin.C0Tn;
import kotlin.C0Tv;
import kotlin.EnumC02460Tl;
import kotlin.EnumC04600kS;
import kotlin.InterfaceC00960Dr;

@JacksonStdImpl
/* loaded from: classes.dex */
public class CollectionDeserializer extends ContainerDeserializerBase<Collection<Object>> implements InterfaceC00960Dr {
    public static final long serialVersionUID = -2003828398549708958L;
    public final AbstractC02450Tk _collectionType;
    public final JsonDeserializer<Object> _delegateDeserializer;
    public final JsonDeserializer<Object> _valueDeserializer;
    public final C0HA _valueInstantiator;
    public final C0DG _valueTypeDeserializer;

    /* JADX WARN: Incorrect types in method signature: (LX/0Tk;Lcom/fasterxml/jackson/databind/JsonDeserializer<Ljava/lang/Object;>;LX/0DG;LX/0HA;Lcom/fasterxml/jackson/databind/JsonDeserializer<Ljava/lang/Object;>;)V */
    public CollectionDeserializer(AbstractC02450Tk abstractC02450Tk, JsonDeserializer jsonDeserializer, JsonDeserializer jsonDeserializer2, C0HA c0ha, C0DG c0dg) {
        super(abstractC02450Tk._class);
        this._collectionType = abstractC02450Tk;
        this._valueDeserializer = jsonDeserializer;
        this._valueTypeDeserializer = c0dg;
        this._valueInstantiator = c0ha;
        this._delegateDeserializer = jsonDeserializer2;
    }

    public CollectionDeserializer A0h(JsonDeserializer<?> jsonDeserializer, JsonDeserializer<?> jsonDeserializer2, C0DG c0dg) {
        return (jsonDeserializer == this._delegateDeserializer && jsonDeserializer2 == this._valueDeserializer && c0dg == this._valueTypeDeserializer) ? this : new CollectionDeserializer(this._collectionType, jsonDeserializer2, jsonDeserializer, this._valueInstantiator, c0dg);
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    /* renamed from: A0i, reason: merged with bridge method [inline-methods] */
    public Collection<Object> A0N(C0Tv c0Tv, AbstractC02470Tm abstractC02470Tm) throws IOException {
        Object objA0A;
        JsonDeserializer<Object> jsonDeserializer = this._delegateDeserializer;
        if (jsonDeserializer == null) {
            if (c0Tv.A0U() == EnumC04600kS.VALUE_STRING) {
                String strA0e = c0Tv.A0e();
                if (strA0e.length() == 0) {
                    objA0A = this._valueInstantiator.A0A(abstractC02470Tm, strA0e);
                }
            }
            return A0P(c0Tv, abstractC02470Tm, (Collection) this._valueInstantiator.A05(abstractC02470Tm));
        }
        objA0A = JsonDeserializer.A08(c0Tv, abstractC02470Tm, jsonDeserializer, this._valueInstantiator);
        return (Collection) objA0A;
    }

    /* JADX WARN: Incorrect return type in method signature: (LX/0Tv;LX/0Tm;Ljava/util/Collection<Ljava/lang/Object;>;)Ljava/util/Collection<Ljava/lang/Object;>; */
    public final void A0k(C0Tv c0Tv, AbstractC02470Tm abstractC02470Tm, Collection collection) throws IOException {
        if (!abstractC02470Tm.A0K(EnumC02460Tl.ACCEPT_SINGLE_VALUE_AS_ARRAY)) {
            throw abstractC02470Tm.A0A(this._collectionType._class);
        }
        collection.add(JsonDeserializer.A09(c0Tv, abstractC02470Tm, this._valueDeserializer, this._valueTypeDeserializer, c0Tv.A0U()));
    }

    @Override // kotlin.InterfaceC00960Dr
    public final /* bridge */ /* synthetic */ JsonDeserializer A1q(C0Tn c0Tn, AbstractC02470Tm abstractC02470Tm) throws C02440Ti {
        JsonDeserializer jsonDeserializerA06;
        C0HA c0ha = this._valueInstantiator;
        if (c0ha == null || !c0ha.A0L()) {
            jsonDeserializerA06 = null;
        } else {
            AbstractC02450Tk abstractC02450TkA01 = c0ha.A01(abstractC02470Tm._config);
            if (abstractC02450TkA01 == null) {
                StringBuilder sbA0Y = AnonymousClass000.A0Y("Invalid delegate-creator definition for ");
                sbA0Y.append(this._collectionType);
                sbA0Y.append(": value instantiator (");
                sbA0Y.append(AnonymousClass000.A0M(this._valueInstantiator));
                throw AnonymousClass000.A0G(AnonymousClass000.A0Q(") returned true for 'canCreateUsingDelegate()', but null for 'getDelegateType()'", sbA0Y));
            }
            jsonDeserializerA06 = abstractC02470Tm.A06(c0Tn, abstractC02450TkA01);
        }
        JsonDeserializer<Object> jsonDeserializer = this._valueDeserializer;
        StdDeserializer.A0J(c0Tn, abstractC02470Tm);
        JsonDeserializer jsonDeserializerA062 = jsonDeserializer == null ? abstractC02470Tm.A06(c0Tn, this._collectionType.A09()) : AnonymousClass000.A08(c0Tn, abstractC02470Tm, jsonDeserializer);
        C0DG c0dgA04 = this._valueTypeDeserializer;
        if (c0dgA04 != null) {
            c0dgA04 = c0dgA04.A04(c0Tn);
        }
        return A0h(jsonDeserializerA06, jsonDeserializerA062, c0dgA04);
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final Object A0O(C0Tv c0Tv, AbstractC02470Tm abstractC02470Tm, C0DG c0dg) throws IOException {
        return c0dg.A06(c0Tv, abstractC02470Tm);
    }

    @Override // com.fasterxml.jackson.databind.deser.std.ContainerDeserializerBase
    public final JsonDeserializer<Object> A0g() {
        return this._valueDeserializer;
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    /* renamed from: A0j, reason: merged with bridge method [inline-methods] */
    public Collection<Object> A0P(C0Tv c0Tv, AbstractC02470Tm abstractC02470Tm, Collection<Object> collection) throws IOException {
        if (AnonymousClass000.A1K(c0Tv.A0U(), EnumC04600kS.START_ARRAY)) {
            JsonDeserializer<Object> jsonDeserializer = this._valueDeserializer;
            C0DG c0dg = this._valueTypeDeserializer;
            while (true) {
                EnumC04600kS enumC04600kSA0V = c0Tv.A0V();
                if (enumC04600kSA0V == EnumC04600kS.END_ARRAY) {
                    break;
                }
                collection.add(JsonDeserializer.A09(c0Tv, abstractC02470Tm, jsonDeserializer, c0dg, enumC04600kSA0V));
            }
        } else {
            A0k(c0Tv, abstractC02470Tm, collection);
        }
        return collection;
    }
}
