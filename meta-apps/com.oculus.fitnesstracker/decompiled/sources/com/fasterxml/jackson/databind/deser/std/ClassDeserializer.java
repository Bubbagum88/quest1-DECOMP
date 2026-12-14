package com.fasterxml.jackson.databind.deser.std;

import X.C0LO;
import X.C0MK;
import X.C0ZI;
import X.EnumC05110bw;
import com.fasterxml.jackson.databind.annotation.JacksonStdImpl;

@JacksonStdImpl
/* loaded from: classes.dex */
public final class ClassDeserializer extends StdScalarDeserializer {
    public static final ClassDeserializer A00 = new ClassDeserializer();
    public static final long serialVersionUID = 1;

    public ClassDeserializer() {
        super(Class.class);
    }

    /* JADX INFO: Access modifiers changed from: private */
    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    /* renamed from: A00, reason: merged with bridge method [inline-methods] */
    public final Class A0O(C0MK c0mk, C0LO c0lo) {
        EnumC05110bw A0Y = c0mk.A0Y();
        if (A0Y != EnumC05110bw.VALUE_STRING) {
            throw StdDeserializer.A06(A0Y, c0lo, this);
        }
        try {
            return C0ZI.A00(StdDeserializer.A0F(c0mk));
        } catch (Exception e) {
            e = e;
            Class cls = this._valueClass;
            while (e.getCause() != null) {
                e = e.getCause();
            }
            throw c0lo.A0G(cls, e);
        }
    }
}
