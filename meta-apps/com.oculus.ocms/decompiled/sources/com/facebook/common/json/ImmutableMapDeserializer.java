package com.facebook.common.json;

import com.fasterxml.jackson.databind.JsonDeserializer;
import com.google.common.base.Preconditions;
import com.google.common.collect.ImmutableMap;
import com.google.common.collect.RegularImmutableMap;
import java.io.IOException;
import kotlin.AbstractC02450Tk;
import kotlin.AbstractC02470Tm;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass008;
import kotlin.C02440Ti;
import kotlin.C04790l0;
import kotlin.C06071bu;
import kotlin.C0Tv;
import kotlin.C0Tw;
import kotlin.EnumC04600kS;

/* loaded from: classes2.dex */
public class ImmutableMapDeserializer<K, V> extends JsonDeserializer<ImmutableMap<K, V>> {
    public JsonDeserializer<K> A00;
    public JsonDeserializer<V> A01;
    public boolean A02 = false;
    public final AbstractC02450Tk A03;
    public final Class A04;

    public ImmutableMapDeserializer(AbstractC02450Tk abstractC02450Tk) {
        Class<?> cls = abstractC02450Tk.A0B(0)._class;
        this.A04 = cls;
        Preconditions.checkArgument(cls == String.class || Enum.class.isAssignableFrom(cls), "Map keys must be a String or an enum.");
        this.A03 = abstractC02450Tk.A0B(1);
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final /* bridge */ /* synthetic */ Object A0N(C0Tv c0Tv, AbstractC02470Tm abstractC02470Tm) throws IOException {
        EnumC04600kS enumC04600kSA0U;
        C06071bu c06071bu = (C06071bu) c0Tv.A0X();
        if (!c0Tv.A0k() || (enumC04600kSA0U = c0Tv.A0U()) == EnumC04600kS.VALUE_NULL) {
            c0Tv.A0T();
            return RegularImmutableMap.A03;
        }
        if (enumC04600kSA0U != EnumC04600kS.START_OBJECT) {
            throw new C0Tw(c0Tv.A0R(), "Failed to deserialize to a map - missing start_object token");
        }
        if (!this.A02) {
            Class cls = this.A04;
            if (cls != String.class) {
                this.A00 = c06071bu.A02(abstractC02470Tm, cls);
            }
            this.A02 = true;
        }
        if (this.A01 == null) {
            this.A01 = c06071bu.A01(abstractC02470Tm, this.A03);
        }
        ImmutableMap.Builder builderA0F = C04790l0.A0F();
        while (true) {
            EnumC04600kS enumC04600kSA0V = c0Tv.A0V();
            if (enumC04600kSA0V == null) {
                throw AnonymousClass000.A0D("Unexpected end of json input");
            }
            if (enumC04600kSA0V == EnumC04600kS.END_OBJECT) {
                return builderA0F.build();
            }
            if (c0Tv.A0U() == EnumC04600kS.FIELD_NAME) {
                String strA0d = c0Tv.A0d();
                c0Tv.A0V();
                V vA0N = this.A01.A0N(c0Tv, abstractC02470Tm);
                if (vA0N != null) {
                    if (this.A00 != null) {
                        C0Tv c0TvA01 = c06071bu._jsonFactory.A01(AnonymousClass008.A0C("\"", strA0d, "\""));
                        c0TvA01.A0V();
                        try {
                            builderA0F.put(this.A00.A0N(c0TvA01, abstractC02470Tm), vA0N);
                        } catch (C02440Ti unused) {
                        }
                    } else {
                        builderA0F.put(strA0d, vA0N);
                    }
                }
            }
        }
    }
}
