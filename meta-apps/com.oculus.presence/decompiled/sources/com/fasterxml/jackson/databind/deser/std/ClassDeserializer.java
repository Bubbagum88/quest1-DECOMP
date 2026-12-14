package com.fasterxml.jackson.databind.deser.std;

import X.C0eK;
import X.C0eT;
import X.C0va;
import X.C1H2;
import com.fasterxml.jackson.databind.annotation.JacksonStdImpl;

@JacksonStdImpl
/* loaded from: classes2.dex */
public final class ClassDeserializer extends StdScalarDeserializer {
    public static final ClassDeserializer A00 = new ClassDeserializer();
    public static final long serialVersionUID = 1;

    public ClassDeserializer() {
        super(Class.class);
    }

    /* JADX INFO: Access modifiers changed from: private */
    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    /* renamed from: A00, reason: merged with bridge method [inline-methods] */
    public final Class A0O(C0eT c0eT, C0eK c0eK) {
        C0va A0Z = c0eT.A0Z();
        if (A0Z != C0va.VALUE_STRING) {
            throw StdDeserializer.A03(A0Z, c0eK, this);
        }
        try {
            return C1H2.A00(StdDeserializer.A0A(c0eT));
        } catch (Exception e) {
            e = e;
            Class cls = this._valueClass;
            while (e.getCause() != null) {
                e = e.getCause();
            }
            throw c0eK.A0F(cls, e);
        }
    }
}
