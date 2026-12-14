package com.fasterxml.jackson.databind.deser.std;

import com.fasterxml.jackson.databind.JsonDeserializer;
import com.fasterxml.jackson.databind.annotation.JacksonStdImpl;
import java.io.IOException;
import kotlin.C0qG;
import kotlin.C0qP;
import kotlin.C19n;
import kotlin.C19p;

@JacksonStdImpl
/* loaded from: classes.dex */
public class ClassDeserializer extends StdScalarDeserializer<Class<?>> {
    public static final ClassDeserializer A00 = new ClassDeserializer();
    public static final long serialVersionUID = 1;

    public ClassDeserializer() {
        super(Class.class);
    }

    /* JADX INFO: Access modifiers changed from: private */
    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    /* renamed from: A00, reason: merged with bridge method [inline-methods] */
    public final Class<?> A0P(C0qP c0qP, C0qG c0qG) throws IOException, C19n {
        C19p A0T = c0qP.A0T();
        if (A0T != C19p.VALUE_STRING) {
            throw JsonDeserializer.A0H(A0T, c0qG, this);
        }
        try {
            return C0qG.A01(C0qP.A0B(c0qP));
        } catch (Exception e) {
            e = e;
            Class<?> cls = this._valueClass;
            while (e.getCause() != null) {
                e = e.getCause();
            }
            throw c0qG.A0G(cls, e);
        }
    }
}
