package com.fasterxml.jackson.databind.deser.std;

import X.C05190c4;
import X.C0LO;
import X.C0MK;
import X.C0a1;
import X.EnumC05110bw;
import com.fasterxml.jackson.databind.annotation.JacksonStdImpl;

@JacksonStdImpl
/* loaded from: classes.dex */
public final class StringDeserializer extends StdScalarDeserializer {
    public static final StringDeserializer A00 = new StringDeserializer();
    public static final long serialVersionUID = 1;

    public StringDeserializer() {
        super(String.class);
    }

    /* JADX INFO: Access modifiers changed from: private */
    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    /* renamed from: A00, reason: merged with bridge method [inline-methods] */
    public final String A0O(C0MK c0mk, C0LO c0lo) {
        String A0Q = c0mk.A0Q();
        if (A0Q != null) {
            return A0Q;
        }
        EnumC05110bw A0Y = c0mk.A0Y();
        if (A0Y != EnumC05110bw.VALUE_EMBEDDED_OBJECT) {
            throw StdDeserializer.A06(A0Y, c0lo, this);
        }
        Object A0P = c0mk.A0P();
        if (A0P == null) {
            return null;
        }
        return A0P instanceof byte[] ? C05190c4.A01.A01((byte[]) A0P, false) : A0P.toString();
    }

    @Override // com.fasterxml.jackson.databind.deser.std.StdScalarDeserializer, com.fasterxml.jackson.databind.JsonDeserializer
    public final /* bridge */ /* synthetic */ Object A0P(C0MK c0mk, C0LO c0lo, C0a1 c0a1) {
        return A0O(c0mk, c0lo);
    }
}
