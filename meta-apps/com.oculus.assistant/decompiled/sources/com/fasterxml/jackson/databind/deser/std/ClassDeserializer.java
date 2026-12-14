package com.fasterxml.jackson.databind.deser.std;

import X.C131612a;
import X.C16n;
import X.C16t;
import X.C19e;
import com.fasterxml.jackson.databind.JsonDeserializer;
import com.fasterxml.jackson.databind.annotation.JacksonStdImpl;

@JacksonStdImpl
/* loaded from: classes2.dex */
public class ClassDeserializer extends StdScalarDeserializer {
    public static final ClassDeserializer A00 = new ClassDeserializer();
    public static final long serialVersionUID = 1;

    public ClassDeserializer() {
        super(Class.class);
    }

    /* JADX INFO: Access modifiers changed from: private */
    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    /* renamed from: A00, reason: merged with bridge method [inline-methods] */
    public final Class A0P(C16n c16n, C19e c19e) {
        C16t A0R = c16n.A0R();
        if (A0R != C16t.VALUE_STRING) {
            throw JsonDeserializer.A06(A0R, c19e, this);
        }
        try {
            return C131612a.A00(C16n.A0B(c16n));
        } catch (Exception e) {
            e = e;
            Class cls = this._valueClass;
            while (e.getCause() != null) {
                e = e.getCause();
            }
            throw c19e.A0G(cls, e);
        }
    }
}
