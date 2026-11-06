package com.fasterxml.jackson.databind.deser.std;

import java.lang.reflect.Method;
import kotlin.AbstractC02470Tm;
import kotlin.AnonymousClass000;
import kotlin.C04770ky;
import kotlin.C08B;
import kotlin.C0DP;
import kotlin.C0Tv;

/* loaded from: classes.dex */
public class EnumDeserializer extends StdScalarDeserializer<Enum<?>> {
    public static final long serialVersionUID = -5893263645879532318L;
    public final C04770ky<?> _resolver;

    public static class FactoryBasedDeserializer extends StdScalarDeserializer<Object> {
        public static final long serialVersionUID = -7775129435872564122L;
        public final Class<?> _enumClass;
        public final Method _factory;
        public final Class<?> _inputType;

        /* JADX WARN: Incorrect types in method signature: (Ljava/lang/Class<*>;LX/08B;Ljava/lang/Class<*>;)V */
        public FactoryBasedDeserializer(C08B c08b, Class cls, Class cls2) {
            super(Enum.class);
            this._enumClass = cls;
            this._factory = c08b.A00;
            this._inputType = cls2;
        }

        @Override // com.fasterxml.jackson.databind.JsonDeserializer
        public final Object A0N(C0Tv c0Tv, AbstractC02470Tm abstractC02470Tm) throws Throwable {
            Object objValueOf;
            Class<?> cls = this._inputType;
            if (cls == null) {
                objValueOf = c0Tv.A0e();
            } else if (cls == Integer.class) {
                objValueOf = Integer.valueOf(c0Tv.A0I());
            } else {
                if (cls != Long.class) {
                    throw abstractC02470Tm.A0A(this._enumClass);
                }
                objValueOf = Long.valueOf(c0Tv.A0O());
            }
            try {
                return this._factory.invoke(this._enumClass, AnonymousClass000.A1M(objValueOf));
            } catch (Exception e) {
                C0DP.A02(e);
                throw null;
            }
        }
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final boolean A0R() {
        return true;
    }

    public EnumDeserializer(C04770ky<?> c04770ky) {
        super(Enum.class);
        this._resolver = c04770ky;
    }

    /* JADX INFO: Access modifiers changed from: private */
    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:19:0x004b  */
    /* JADX WARN: Type inference failed for: r0v21, types: [T extends java.lang.Enum<T>[]] */
    /* JADX WARN: Type inference failed for: r13v0, types: [X.0Tm] */
    /* JADX WARN: Type inference failed for: r1v10 */
    /* JADX WARN: Type inference failed for: r1v9, types: [T extends java.lang.Enum<T>[]] */
    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    /* renamed from: A0F, reason: merged with bridge method [inline-methods] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Enum<?> A0N(kotlin.C0Tv r12, kotlin.AbstractC02470Tm r13) throws java.io.IOException {
        /*
            r11 = this;
            X.0kS r1 = r12.A0U()
            X.0kS r0 = kotlin.EnumC04600kS.VALUE_STRING
            if (r1 == r0) goto L79
            X.0kS r0 = kotlin.EnumC04600kS.FIELD_NAME
            if (r1 == r0) goto L79
            X.0kS r0 = kotlin.EnumC04600kS.VALUE_NUMBER_INT
            if (r1 != r0) goto L70
            X.0Tl r0 = kotlin.EnumC02460Tl.FAIL_ON_NUMBERS_FOR_ENUMS
            boolean r0 = r13.A0K(r0)
            if (r0 != 0) goto L69
            int r2 = r12.A0J()
            X.0ky<?> r3 = r11._resolver
            if (r2 < 0) goto L4b
            T extends java.lang.Enum<T>[] r1 = r3._enums
            int r0 = r1.length
            if (r2 >= r0) goto L4b
            r1 = r1[r2]
        L27:
            if (r1 != 0) goto La2
            X.0Tl r0 = kotlin.EnumC02460Tl.READ_UNKNOWN_ENUM_VALUES_AS_NULL
            boolean r0 = r13.A0K(r0)
            if (r0 != 0) goto La2
            java.lang.Class<T extends java.lang.Enum<T>> r4 = r3._enumClass
            java.lang.String r2 = "index value outside legal index range [0.."
            T extends java.lang.Enum<T>[] r0 = r3._enums
            int r0 = r0.length
            int r1 = r0 + (-1)
            java.lang.String r0 = "]"
            java.lang.String r10 = kotlin.AnonymousClass008.A09(r2, r0, r1)
            X.0Tv r3 = r13.A00
            java.lang.String r5 = "Can not construct instance of "
            java.lang.String r6 = r4.getName()
            java.lang.String r7 = " from number value ("
            goto L4d
        L4b:
            r1 = 0
            goto L27
        L4d:
            java.lang.String r0 = r3.A0e()     // Catch: java.lang.Exception -> L56
            java.lang.String r8 = kotlin.AbstractC02470Tm.A03(r0)     // Catch: java.lang.Exception -> L56
            goto L58
        L56:
            java.lang.String r8 = "[N/A]"
        L58:
            java.lang.String r9 = "): "
            java.lang.String r2 = kotlin.AnonymousClass008.A0G(r5, r6, r7, r8, r9, r10)
            r1 = 0
            X.0k6 r0 = r3.A0S()
            X.0Cw r3 = new X.0Cw
            r3.<init>(r0, r4, r1, r2)
            throw r3
        L69:
            java.lang.String r0 = "Not allowed to deserialize Enum value out of JSON number (disable DeserializationConfig.DeserializationFeature.FAIL_ON_NUMBERS_FOR_ENUMS to allow)"
            X.0Ti r3 = kotlin.C04H.A00(r13, r0)
            throw r3
        L70:
            X.0ky<?> r0 = r11._resolver
            java.lang.Class<T extends java.lang.Enum<T>> r0 = r0._enumClass
            X.0Ti r3 = r13.A0A(r0)
            throw r3
        L79:
            java.lang.String r2 = r12.A0e()
            X.0ky<?> r0 = r11._resolver
            java.util.HashMap<java.lang.String, T extends java.lang.Enum<T>> r0 = r0._enumsById
            java.lang.Object r1 = r0.get(r2)
            java.lang.Enum r1 = (java.lang.Enum) r1
            if (r1 != 0) goto La2
            X.0Tl r0 = kotlin.EnumC02460Tl.ACCEPT_EMPTY_STRING_AS_NULL_OBJECT
            boolean r0 = r13.A0K(r0)
            if (r0 == 0) goto La3
            int r0 = r2.length()
            if (r0 == 0) goto La1
            java.lang.String r0 = r2.trim()
            int r0 = r0.length()
            if (r0 != 0) goto La3
        La1:
            r1 = 0
        La2:
            return r1
        La3:
            X.0Tl r0 = kotlin.EnumC02460Tl.READ_UNKNOWN_ENUM_VALUES_AS_NULL
            boolean r0 = r13.A0K(r0)
            if (r0 != 0) goto La2
            X.0ky<?> r0 = r11._resolver
            java.lang.Class<T extends java.lang.Enum<T>> r1 = r0._enumClass
            java.lang.String r0 = "value not one of declared Enum instance names"
            X.0Ti r3 = r13.A0D(r1, r2, r0)
            throw r3
        */
        throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.databind.deser.std.EnumDeserializer.A0N(X.0Tv, X.0Tm):java.lang.Enum");
    }
}
