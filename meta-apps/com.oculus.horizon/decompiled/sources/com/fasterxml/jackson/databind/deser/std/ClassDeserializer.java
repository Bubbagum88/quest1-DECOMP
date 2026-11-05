package com.fasterxml.jackson.databind.deser.std;

import com.fasterxml.jackson.databind.annotation.JacksonStdImpl;
import java.io.IOException;
import kotlin.C0OW;
import kotlin.C2Nn;
import kotlin.C2V8;
import kotlin.EnumC05350hH;

@JacksonStdImpl
/* loaded from: classes2.dex */
public final class ClassDeserializer extends StdScalarDeserializer<Class<?>> {
    public static final ClassDeserializer A00 = new ClassDeserializer();
    public static final long serialVersionUID = 1;

    public ClassDeserializer() {
        super(Class.class);
    }

    /* JADX INFO: Access modifiers changed from: private */
    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    /* renamed from: A00, reason: merged with bridge method [inline-methods] */
    public final Class<?> A0R(C0OW c0ow, C2V8 c2v8) throws IOException {
        EnumC05350hH enumC05350hHA0W = c0ow.A0W();
        if (enumC05350hHA0W != EnumC05350hH.VALUE_STRING) {
            throw StdDeserializer.A04(enumC05350hHA0W, c2v8, this);
        }
        try {
            return C2Nn.A00(StdDeserializer.A0D(c0ow));
        } catch (Exception e) {
            e = e;
            Class<?> cls = this._valueClass;
            while (e.getCause() != null) {
                e = e.getCause();
            }
            throw c2v8.A09(cls, e);
        }
    }
}
