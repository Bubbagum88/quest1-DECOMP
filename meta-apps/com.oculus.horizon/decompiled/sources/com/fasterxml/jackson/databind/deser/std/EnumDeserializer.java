package com.fasterxml.jackson.databind.deser.std;

import java.io.IOException;
import java.lang.reflect.Method;
import kotlin.AnonymousClass000;
import kotlin.C0OW;
import kotlin.C2Nn;
import kotlin.C2Tj;
import kotlin.C2V8;
import kotlin.C2WA;

/* loaded from: classes2.dex */
public final class EnumDeserializer extends StdScalarDeserializer<Enum<?>> {
    public static final long serialVersionUID = -5893263645879532318L;
    public final C2Tj<?> _resolver;

    public static class FactoryBasedDeserializer extends StdScalarDeserializer<Object> {
        public static final long serialVersionUID = -7775129435872564122L;
        public final Class<?> _enumClass;
        public final Method _factory;
        public final Class<?> _inputType;

        /* JADX WARN: Incorrect types in method signature: (Ljava/lang/Class<*>;LX/2WA;Ljava/lang/Class<*>;)V */
        public FactoryBasedDeserializer(C2WA c2wa, Class cls, Class cls2) {
            super(Enum.class);
            this._enumClass = cls;
            this._factory = c2wa.A00;
            this._inputType = cls2;
        }

        @Override // com.fasterxml.jackson.databind.JsonDeserializer
        public final Object A0R(C0OW c0ow, C2V8 c2v8) throws IOException {
            Object objValueOf;
            Class<?> cls = this._inputType;
            if (cls == null) {
                objValueOf = c0ow.A0h();
            } else if (cls == Integer.class) {
                objValueOf = Integer.valueOf(c0ow.A0C());
            } else {
                if (cls != Long.class) {
                    c2v8.A0D();
                    throw null;
                }
                objValueOf = Long.valueOf(c0ow.A0D());
            }
            try {
                return this._factory.invoke(this._enumClass, AnonymousClass000.A1a(objValueOf));
            } catch (Exception e) {
                C2Nn.A03(e);
                throw null;
            }
        }
    }

    public EnumDeserializer(C2Tj<?> c2Tj) {
        super(Enum.class);
        this._resolver = c2Tj;
    }

    /* JADX INFO: Access modifiers changed from: private */
    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:19:0x0032  */
    /* JADX WARN: Type inference failed for: r1v6, types: [T extends java.lang.Enum<T>[]] */
    /* JADX WARN: Type inference failed for: r1v7 */
    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    /* renamed from: A00, reason: merged with bridge method [inline-methods] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Enum<?> A0R(kotlin.C0OW r4, kotlin.C2V8 r5) throws java.io.IOException {
        /*
            r3 = this;
            X.0hH r1 = r4.A0W()
            X.0hH r0 = kotlin.EnumC05350hH.VALUE_STRING
            if (r1 == r0) goto L49
            X.0hH r0 = kotlin.EnumC05350hH.FIELD_NAME
            if (r1 == r0) goto L49
            X.0hH r0 = kotlin.EnumC05350hH.VALUE_NUMBER_INT
            if (r1 != r0) goto L7f
            X.2V1 r0 = kotlin.C2V1.FAIL_ON_NUMBERS_FOR_ENUMS
            boolean r0 = r5.A0H(r0)
            if (r0 != 0) goto L42
            int r2 = r4.A0K()
            X.2Tj<?> r0 = r3._resolver
            if (r2 < 0) goto L32
            T extends java.lang.Enum<T>[] r1 = r0._enums
            int r0 = r1.length
            if (r2 >= r0) goto L32
            r1 = r1[r2]
        L27:
            if (r1 != 0) goto L72
            X.2V1 r0 = kotlin.C2V1.READ_UNKNOWN_ENUM_VALUES_AS_NULL
            boolean r0 = r5.A0H(r0)
            if (r0 != 0) goto L72
            goto L34
        L32:
            r1 = 0
            goto L27
        L34:
            java.lang.String r0 = "getText"
            java.lang.NullPointerException r0 = kotlin.AnonymousClass000.A0K(r0)     // Catch: java.lang.Exception -> L3b
            throw r0     // Catch: java.lang.Exception -> L3b
        L3b:
            java.lang.String r0 = "getTokenLocation"
            java.lang.NullPointerException r0 = kotlin.AnonymousClass000.A0K(r0)
            throw r0
        L42:
            java.lang.String r0 = "Not allowed to deserialize Enum value out of JSON number (disable DeserializationConfig.DeserializationFeature.FAIL_ON_NUMBERS_FOR_ENUMS to allow)"
            X.2Mu r0 = kotlin.C2Mu.A01(r0)
            throw r0
        L49:
            java.lang.String r2 = r4.A0h()
            X.2Tj<?> r0 = r3._resolver
            java.util.HashMap<java.lang.String, T extends java.lang.Enum<T>> r0 = r0._enumsById
            java.lang.Object r1 = r0.get(r2)
            java.lang.Enum r1 = (java.lang.Enum) r1
            if (r1 != 0) goto L72
            X.2V1 r0 = kotlin.C2V1.ACCEPT_EMPTY_STRING_AS_NULL_OBJECT
            boolean r0 = r5.A0H(r0)
            if (r0 == 0) goto L73
            int r0 = r2.length()
            if (r0 == 0) goto L71
            java.lang.String r0 = r2.trim()
            int r0 = r0.length()
            if (r0 != 0) goto L73
        L71:
            r1 = 0
        L72:
            return r1
        L73:
            X.2V1 r0 = kotlin.C2V1.READ_UNKNOWN_ENUM_VALUES_AS_NULL
            boolean r0 = r5.A0H(r0)
            if (r0 != 0) goto L72
            r5.A0E()
            goto L82
        L7f:
            r5.A0D()
        L82:
            r0 = 0
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.databind.deser.std.EnumDeserializer.A0R(X.0OW, X.2V8):java.lang.Enum");
    }
}
