package com.fasterxml.jackson.databind.deser.std;

import com.fasterxml.jackson.databind.JsonDeserializer;
import com.fasterxml.jackson.databind.annotation.JacksonStdImpl;
import java.io.IOException;
import kotlin.AbstractC02470Tm;
import kotlin.C0DG;
import kotlin.C0Tv;
import kotlin.C0jG;
import kotlin.EnumC04600kS;

@JacksonStdImpl
/* loaded from: classes.dex */
public final class StringDeserializer extends StdScalarDeserializer<String> {
    public static final StringDeserializer A00 = new StringDeserializer();
    public static final long serialVersionUID = 1;

    public StringDeserializer() {
        super(String.class);
    }

    /* JADX INFO: Access modifiers changed from: private */
    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    /* renamed from: A0F, reason: merged with bridge method [inline-methods] */
    public final String A0N(C0Tv c0Tv, AbstractC02470Tm abstractC02470Tm) throws IOException {
        String strA0c = c0Tv.A0c();
        if (strA0c != null) {
            return strA0c;
        }
        EnumC04600kS enumC04600kSA0U = c0Tv.A0U();
        if (enumC04600kSA0U != EnumC04600kS.VALUE_EMBEDDED_OBJECT) {
            throw JsonDeserializer.A02(enumC04600kSA0U, abstractC02470Tm, this);
        }
        Object objA0b = c0Tv.A0b();
        if (objA0b == null) {
            return null;
        }
        return objA0b instanceof byte[] ? C0jG.A01.A01((byte[]) objA0b, false) : objA0b.toString();
    }

    @Override // com.fasterxml.jackson.databind.deser.std.StdScalarDeserializer, com.fasterxml.jackson.databind.JsonDeserializer
    public final /* bridge */ /* synthetic */ Object A0O(C0Tv c0Tv, AbstractC02470Tm abstractC02470Tm, C0DG c0dg) throws IOException {
        return A0N(c0Tv, abstractC02470Tm);
    }
}
