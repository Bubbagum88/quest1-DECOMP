package com.facebook.common.json;

import com.fasterxml.jackson.databind.JsonDeserializer;
import com.google.common.collect.ImmutableList;
import java.io.IOException;
import java.lang.reflect.Type;
import kotlin.AbstractC02450Tk;
import kotlin.AbstractC02470Tm;
import kotlin.AnonymousClass000;
import kotlin.C00810Cw;
import kotlin.C06071bu;
import kotlin.C0Tv;
import kotlin.C0Tw;
import kotlin.EnumC04600kS;

/* loaded from: classes2.dex */
public class ImmutableListDeserializer<T> extends JsonDeserializer<ImmutableList<T>> {
    public JsonDeserializer<T> A00;
    public final AbstractC02450Tk A01;
    public final Class<T> A02;

    public ImmutableListDeserializer(AbstractC02450Tk abstractC02450Tk) {
        this.A02 = null;
        this.A01 = abstractC02450Tk.A0B(0);
        this.A00 = null;
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final /* bridge */ /* synthetic */ Object A0N(C0Tv c0Tv, AbstractC02470Tm abstractC02470Tm) throws IOException {
        EnumC04600kS enumC04600kSA0U;
        C06071bu c06071bu = (C06071bu) c0Tv.A0X();
        if (!c0Tv.A0k() || (enumC04600kSA0U = c0Tv.A0U()) == EnumC04600kS.VALUE_NULL) {
            c0Tv.A0T();
            return ImmutableList.of();
        }
        if (enumC04600kSA0U != EnumC04600kS.START_ARRAY) {
            throw new C0Tw(c0Tv.A0R(), "Failed to deserialize to a list - missing start_array token");
        }
        if (this.A00 == null) {
            Type type = this.A02;
            if (type == null) {
                type = this.A01;
            }
            this.A00 = type instanceof Class ? c06071bu.A02(abstractC02470Tm, (Class) type) : c06071bu.A01(abstractC02470Tm, c06071bu._typeFactory.A08(null, type));
        }
        ImmutableList.Builder builderA02 = ImmutableList.A02();
        while (true) {
            EnumC04600kS enumC04600kSA0V = c0Tv.A0V();
            if (enumC04600kSA0V == null) {
                throw AnonymousClass000.A0D("Unexpected end of json input");
            }
            if (enumC04600kSA0V == EnumC04600kS.END_ARRAY) {
                return builderA02.build();
            }
            try {
                T tA0N = this.A00.A0N(c0Tv, abstractC02470Tm);
                if (tA0N != null) {
                    builderA02.add((ImmutableList.Builder) tA0N);
                }
            } catch (C00810Cw unused) {
            }
        }
    }

    public ImmutableListDeserializer(Class<T> cls) {
        this.A02 = cls;
        this.A01 = null;
        this.A00 = null;
    }
}
