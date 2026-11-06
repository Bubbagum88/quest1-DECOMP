package com.facebook.common.json;

import androidx.annotation.VisibleForTesting;
import com.facebook.proguard.annotations.DoNotStrip;
import com.fasterxml.jackson.databind.JsonDeserializer;
import com.google.common.collect.ImmutableList;
import java.io.IOException;
import java.lang.reflect.Field;
import java.lang.reflect.Method;
import java.util.ArrayList;
import java.util.List;
import javax.annotation.Nullable;
import kotlin.AbstractC02470Tm;
import kotlin.AbstractC02560Ua;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass008;
import kotlin.C04780kz;
import kotlin.C04790l0;
import kotlin.C0Tv;
import kotlin.C0Tw;
import kotlin.EnumC04600kS;

@DoNotStrip
/* loaded from: classes2.dex */
public abstract class FbJsonField {
    public final Field A00;
    public final Method A01;

    @DoNotStrip
    @VisibleForTesting
    public static class BeanJsonField extends FbJsonField {
        /* JADX WARN: Removed duplicated region for block: B:17:0x004a A[Catch: Exception -> 0x0082, TryCatch #0 {Exception -> 0x0082, blocks: (B:2:0x0000, B:4:0x0005, B:5:0x000b, B:7:0x0013, B:9:0x0017, B:11:0x002c, B:16:0x0039, B:18:0x0051, B:20:0x0057, B:24:0x006a, B:26:0x0075, B:17:0x004a, B:28:0x007e, B:14:0x0031), top: B:33:0x0000 }] */
        @Override // com.facebook.common.json.FbJsonField
        @com.facebook.proguard.annotations.DoNotStrip
        /*
            Code decompiled incorrectly, please refer to instructions dump.
            To view partially-correct add '--show-bad-code' argument
        */
        public void deserialize(java.lang.Object r9, kotlin.C0Tv r10, kotlin.AbstractC02470Tm r11) throws java.lang.Throwable {
            /*
                r8 = this;
                java.lang.reflect.Method r3 = r8.A01     // Catch: java.lang.Exception -> L82
                r7 = 0
                if (r3 == 0) goto L31
                java.lang.reflect.Type[] r0 = r3.getGenericParameterTypes()     // Catch: java.lang.Exception -> L82
                r2 = r0[r7]     // Catch: java.lang.Exception -> L82
            Lb:
                X.0kS r0 = r10.A0U()     // Catch: java.lang.Exception -> L82
                X.0kS r4 = kotlin.EnumC04600kS.VALUE_NULL     // Catch: java.lang.Exception -> L82
                if (r0 == r4) goto L7e
                boolean r0 = r2 instanceof java.lang.reflect.ParameterizedType     // Catch: java.lang.Exception -> L82
                if (r0 == 0) goto L4a
                r0 = r2
                java.lang.reflect.ParameterizedType r0 = (java.lang.reflect.ParameterizedType) r0     // Catch: java.lang.Exception -> L82
                java.lang.reflect.Type r6 = r0.getRawType()     // Catch: java.lang.Exception -> L82
                java.lang.Class r6 = (java.lang.Class) r6     // Catch: java.lang.Exception -> L82
                java.lang.reflect.Type[] r5 = r0.getActualTypeArguments()     // Catch: java.lang.Exception -> L82
                java.lang.Class<com.google.common.collect.ImmutableList> r0 = com.google.common.collect.ImmutableList.class
                boolean r0 = r0.isAssignableFrom(r6)     // Catch: java.lang.Exception -> L82
                if (r0 == 0) goto L4a
                int r1 = r5.length     // Catch: java.lang.Exception -> L82
                r0 = 1
                if (r1 == r0) goto L39
                goto L38
            L31:
                java.lang.reflect.Field r0 = r8.A00     // Catch: java.lang.Exception -> L82
                java.lang.reflect.Type r2 = r0.getGenericType()     // Catch: java.lang.Exception -> L82
                goto Lb
            L38:
                r0 = 0
            L39:
                com.google.common.base.Preconditions.checkState(r0)     // Catch: java.lang.Exception -> L82
                X.0CK r2 = kotlin.C0CK.A02     // Catch: java.lang.Exception -> L82
                r1 = r5[r7]     // Catch: java.lang.Exception -> L82
                r0 = 0
                X.0Tk r0 = r2.A08(r0, r1)     // Catch: java.lang.Exception -> L82
                X.048 r1 = kotlin.AnonymousClass048.A00(r0, r6)     // Catch: java.lang.Exception -> L82
                goto L51
            L4a:
                X.0CK r1 = kotlin.C0CK.A02     // Catch: java.lang.Exception -> L82
                r0 = 0
                X.0Tk r1 = r1.A08(r0, r2)     // Catch: java.lang.Exception -> L82
            L51:
                X.0kS r0 = r10.A0U()     // Catch: java.lang.Exception -> L82
                if (r0 == r4) goto L7e
                X.0kX r0 = r10.A0X()     // Catch: java.lang.Exception -> L82
                X.1bu r0 = (kotlin.C06071bu) r0     // Catch: java.lang.Exception -> L82
                com.fasterxml.jackson.databind.JsonDeserializer r0 = r0.A01(r11, r1)     // Catch: java.lang.Exception -> L82
                java.lang.Object r2 = r0.A0N(r10, r11)     // Catch: java.lang.Exception -> L82
                if (r2 == 0) goto L81
                r1 = 1
                if (r3 == 0) goto L75
                r3.setAccessible(r1)     // Catch: java.lang.Exception -> L82
                java.lang.Object[] r0 = new java.lang.Object[r1]     // Catch: java.lang.Exception -> L82
                r0[r7] = r2     // Catch: java.lang.Exception -> L82
                r3.invoke(r9, r0)     // Catch: java.lang.Exception -> L82
                return
            L75:
                java.lang.reflect.Field r0 = r8.A00     // Catch: java.lang.Exception -> L82
                r0.setAccessible(r1)     // Catch: java.lang.Exception -> L82
                r0.set(r9, r2)     // Catch: java.lang.Exception -> L82
                return
            L7e:
                r10.A0T()     // Catch: java.lang.Exception -> L82
            L81:
                return
            L82:
                r0 = move-exception
                kotlin.C04790l0.A1H(r0)
                r0 = 0
                throw r0
            */
            throw new UnsupportedOperationException("Method not decompiled: com.facebook.common.json.FbJsonField.BeanJsonField.deserialize(java.lang.Object, X.0Tv, X.0Tm):void");
        }

        public BeanJsonField(Field field, @Nullable Method method) {
            super(field, method);
        }
    }

    @DoNotStrip
    public static final class DoubleJsonField extends FbJsonField {
        @Override // com.facebook.common.json.FbJsonField
        @DoNotStrip
        public void deserialize(Object obj, C0Tv c0Tv, AbstractC02470Tm abstractC02470Tm) throws Throwable {
            double dA0E = 0.0d;
            try {
                EnumC04600kS enumC04600kSA0U = c0Tv.A0U();
                if (enumC04600kSA0U == EnumC04600kS.VALUE_NULL) {
                    c0Tv.A0T();
                } else {
                    dA0E = (enumC04600kSA0U == EnumC04600kS.VALUE_STRING && "NaN".equals(c0Tv.A0c())) ? Double.NaN : c0Tv.A0E();
                }
                Method method = this.A01;
                if (method != null) {
                    method.setAccessible(true);
                    method.invoke(obj, Double.valueOf(dA0E));
                } else {
                    Field field = this.A00;
                    field.setAccessible(true);
                    field.setDouble(obj, dA0E);
                }
            } catch (Exception e) {
                C04790l0.A1H(e);
                throw null;
            }
        }

        public DoubleJsonField(Field field, @Nullable Method method) {
            super(field, method);
        }
    }

    @DoNotStrip
    public static final class ImmutableListJsonField extends FbJsonField {
        public AbstractC02560Ua<?> A00;
        public Class<?> A01;

        @Override // com.facebook.common.json.FbJsonField
        @DoNotStrip
        public void deserialize(Object obj, C0Tv c0Tv, AbstractC02470Tm abstractC02470Tm) throws Throwable {
            ImmutableList immutableListA0N;
            try {
                Class<?> cls = this.A01;
                if (c0Tv.A0U() == EnumC04600kS.VALUE_NULL) {
                    immutableListA0N = ImmutableList.of();
                } else {
                    if (cls == null) {
                        throw AnonymousClass000.A0G("Need to set simple or generic inner list type!");
                    }
                    immutableListA0N = new ImmutableListDeserializer(cls).A0N(c0Tv, abstractC02470Tm);
                }
                Method method = super.A01;
                if (method != null) {
                    method.setAccessible(true);
                    method.invoke(obj, AnonymousClass000.A1N(immutableListA0N, 1));
                } else {
                    Field field = super.A00;
                    field.setAccessible(true);
                    field.set(obj, immutableListA0N);
                }
            } catch (Exception e) {
                C04790l0.A1H(e);
                throw null;
            }
        }

        /* JADX WARN: Incorrect types in method signature: (Ljava/lang/reflect/Field;Ljava/lang/reflect/Method;Ljava/lang/Class<*>;LX/0Ua<*>;)V */
        public ImmutableListJsonField(AbstractC02560Ua abstractC02560Ua, @Nullable Class cls, Field field, @Nullable Method method) {
            super(field, method);
            this.A01 = cls;
            this.A00 = abstractC02560Ua;
        }
    }

    @DoNotStrip
    public static FbJsonField jsonField(Field field, AbstractC02560Ua<?> abstractC02560Ua) {
        return jsonField(field, (Class<?>) null, abstractC02560Ua);
    }

    @DoNotStrip
    public static FbJsonField jsonFieldWithCreator(Field field) {
        return new BeanJsonField(field, null);
    }

    @DoNotStrip
    public abstract void deserialize(Object obj, C0Tv c0Tv, AbstractC02470Tm abstractC02470Tm) throws IOException;

    @DoNotStrip
    public static final class BoolJsonField extends FbJsonField {
        public BoolJsonField(Field field, @Nullable Method method) {
            super(field, method);
        }

        @Override // com.facebook.common.json.FbJsonField
        @DoNotStrip
        public void deserialize(Object obj, C0Tv c0Tv, AbstractC02470Tm abstractC02470Tm) throws Throwable {
            try {
                boolean zA0j = c0Tv.A0j();
                Method method = this.A01;
                if (method == null) {
                    Field field = this.A00;
                    field.setAccessible(true);
                    field.setBoolean(obj, zA0j);
                } else {
                    method.setAccessible(true);
                    Object[] objArr = new Object[1];
                    C04790l0.A1L(objArr, 0, zA0j);
                    method.invoke(obj, objArr);
                }
            } catch (Exception e) {
                C04790l0.A1H(e);
                throw null;
            }
        }
    }

    @DoNotStrip
    public static final class FloatJsonField extends FbJsonField {
        @Override // com.facebook.common.json.FbJsonField
        @DoNotStrip
        public void deserialize(Object obj, C0Tv c0Tv, AbstractC02470Tm abstractC02470Tm) throws Throwable {
            float fA0H = 0.0f;
            try {
                EnumC04600kS enumC04600kSA0U = c0Tv.A0U();
                if (enumC04600kSA0U == EnumC04600kS.VALUE_NULL) {
                    c0Tv.A0T();
                } else {
                    fA0H = (enumC04600kSA0U == EnumC04600kS.VALUE_STRING && "NaN".equals(c0Tv.A0c())) ? Float.NaN : c0Tv.A0H();
                }
                Method method = this.A01;
                if (method != null) {
                    method.setAccessible(true);
                    method.invoke(obj, Float.valueOf(fA0H));
                } else {
                    Field field = this.A00;
                    field.setAccessible(true);
                    field.setFloat(obj, fA0H);
                }
            } catch (Exception e) {
                C04790l0.A1H(e);
                throw null;
            }
        }

        public FloatJsonField(Field field, @Nullable Method method) {
            super(field, method);
        }
    }

    @DoNotStrip
    public static final class IntJsonField extends FbJsonField {
        public IntJsonField(Field field, @Nullable Method method) {
            super(field, method);
        }

        @Override // com.facebook.common.json.FbJsonField
        @DoNotStrip
        public void deserialize(Object obj, C0Tv c0Tv, AbstractC02470Tm abstractC02470Tm) throws Throwable {
            try {
                int iA0I = c0Tv.A0I();
                Method method = this.A01;
                if (method == null) {
                    Field field = this.A00;
                    field.setAccessible(true);
                    field.setInt(obj, iA0I);
                } else {
                    method.setAccessible(true);
                    Object[] objArr = new Object[1];
                    AnonymousClass000.A16(objArr, iA0I, 0);
                    method.invoke(obj, objArr);
                }
            } catch (Exception e) {
                C04790l0.A1H(e);
                throw null;
            }
        }
    }

    @DoNotStrip
    public static final class ListJsonField extends FbJsonField {
        public AbstractC02560Ua<?> A00;
        public JsonDeserializer<List<?>> A01;
        public Class<?> A02;

        /* JADX WARN: Incorrect types in method signature: (Ljava/lang/reflect/Field;Ljava/lang/reflect/Method;Ljava/lang/Class<*>;LX/0Ua<*>;)V */
        public ListJsonField(@Nullable AbstractC02560Ua abstractC02560Ua, @Nullable Class cls, Field field, @Nullable Method method) {
            super(field, method);
            this.A02 = cls;
            this.A00 = abstractC02560Ua;
        }

        @Override // com.facebook.common.json.FbJsonField
        @DoNotStrip
        public void deserialize(Object obj, C0Tv c0Tv, AbstractC02470Tm abstractC02470Tm) throws Throwable {
            Object objA0c;
            try {
                if (c0Tv.A0U() == EnumC04600kS.VALUE_NULL) {
                    objA0c = AnonymousClass000.A0c();
                } else {
                    JsonDeserializer arrayListDeserializer = this.A01;
                    if (arrayListDeserializer == null) {
                        Class<?> cls = this.A02;
                        if (cls == null) {
                            throw AnonymousClass000.A0G("Need to set simple or generic inner list type!");
                        }
                        arrayListDeserializer = new ArrayListDeserializer(cls);
                        this.A01 = arrayListDeserializer;
                    }
                    objA0c = (List) arrayListDeserializer.A0N(c0Tv, abstractC02470Tm);
                }
                Method method = super.A01;
                if (method != null) {
                    method.setAccessible(true);
                    method.invoke(obj, AnonymousClass000.A1N(objA0c, 1));
                } else {
                    Field field = super.A00;
                    field.setAccessible(true);
                    field.set(obj, objA0c);
                }
            } catch (Exception e) {
                C04790l0.A1H(e);
                throw null;
            }
        }
    }

    @DoNotStrip
    public static final class LongJsonField extends FbJsonField {
        public LongJsonField(@Nullable Field field, @Nullable Method method) {
            super(field, method);
        }

        @Override // com.facebook.common.json.FbJsonField
        @DoNotStrip
        public void deserialize(Object obj, C0Tv c0Tv, AbstractC02470Tm abstractC02470Tm) throws Throwable {
            try {
                long jA0O = c0Tv.A0O();
                Method method = this.A01;
                if (method == null) {
                    Field field = this.A00;
                    field.setAccessible(true);
                    field.setLong(obj, jA0O);
                } else {
                    method.setAccessible(true);
                    Object[] objArr = new Object[1];
                    AnonymousClass000.A17(objArr, 0, jA0O);
                    method.invoke(obj, objArr);
                }
            } catch (Exception e) {
                C04790l0.A1H(e);
                throw null;
            }
        }
    }

    @DoNotStrip
    public static final class StringJsonField extends FbJsonField {
        public StringJsonField(Field field, @Nullable Method method) {
            super(field, method);
        }

        @Override // com.facebook.common.json.FbJsonField
        @DoNotStrip
        public void deserialize(Object obj, C0Tv c0Tv, AbstractC02470Tm abstractC02470Tm) throws Throwable {
            String strA0e;
            try {
                if (c0Tv.A0U() == EnumC04600kS.VALUE_NULL) {
                    c0Tv.A0T();
                    strA0e = null;
                } else {
                    strA0e = c0Tv.A0e();
                    if (strA0e == null) {
                        throw new C0Tw(c0Tv.A0R(), "Failed to read text from Json stream");
                    }
                }
                Method method = this.A01;
                if (method != null) {
                    method.setAccessible(true);
                    method.invoke(obj, AnonymousClass000.A1N(strA0e, 1));
                } else {
                    Field field = this.A00;
                    field.setAccessible(true);
                    field.set(obj, strA0e);
                }
            } catch (Exception e) {
                C04790l0.A1H(e);
                throw null;
            }
        }
    }

    public FbJsonField(@Nullable Field field, @Nullable Method method) {
        this.A00 = field;
        this.A01 = method;
    }

    @DoNotStrip
    public static FbJsonField jsonField(Field field, @Nullable Class<?> cls, @Nullable AbstractC02560Ua<?> abstractC02560Ua) {
        Class<?> type = field.getType();
        if (type == String.class) {
            return new StringJsonField(field, null);
        }
        if (type == Integer.TYPE) {
            return new IntJsonField(field, null);
        }
        if (type == Long.TYPE) {
            return new LongJsonField(field, null);
        }
        if (type == Boolean.TYPE) {
            return new BoolJsonField(field, null);
        }
        if (type == Float.TYPE) {
            return new FloatJsonField(field, null);
        }
        if (type == Double.TYPE) {
            return new DoubleJsonField(field, null);
        }
        if (type == ImmutableList.class) {
            return new ImmutableListJsonField(abstractC02560Ua, cls, field, null);
        }
        if (type != List.class && type != ArrayList.class) {
            return new BeanJsonField(field, null);
        }
        return new ListJsonField(abstractC02560Ua, cls, field, null);
    }

    @DoNotStrip
    public static FbJsonField jsonField(Method method, @Nullable Class<?> cls, @Nullable AbstractC02560Ua<?> abstractC02560Ua) {
        Class<?>[] parameterTypes = method.getParameterTypes();
        if (parameterTypes.length == 1) {
            Class<?> cls2 = parameterTypes[0];
            if (cls2 == String.class) {
                return new StringJsonField(null, method);
            }
            if (cls2 == Integer.TYPE) {
                return new IntJsonField(null, method);
            }
            if (cls2 == Long.TYPE) {
                return new LongJsonField(null, method);
            }
            if (cls2 == Boolean.TYPE) {
                return new BoolJsonField(null, method);
            }
            if (cls2 == Float.TYPE) {
                return new FloatJsonField(null, method);
            }
            if (cls2 == Double.TYPE) {
                return new DoubleJsonField(null, method);
            }
            if (cls2 == ImmutableList.class) {
                return new ImmutableListJsonField(abstractC02560Ua, cls, null, method);
            }
            if (cls2 != List.class && cls2 != ArrayList.class) {
                return new BeanJsonField(null, method);
            }
            return new ListJsonField(abstractC02560Ua, cls, null, method);
        }
        throw C04780kz.A0o(AnonymousClass008.A0C("Invalid setter type ", method.getName(), " Only setter with on input parameter is supported."));
    }

    @DoNotStrip
    public static FbJsonField jsonField(Field field, Class<?> cls) {
        return jsonField(field, cls, (AbstractC02560Ua<?>) null);
    }

    @DoNotStrip
    public static FbJsonField jsonField(Method method, AbstractC02560Ua<?> abstractC02560Ua) {
        return jsonField(method, (Class<?>) null, abstractC02560Ua);
    }

    @DoNotStrip
    public static FbJsonField jsonField(Method method, Class<?> cls) {
        return jsonField(method, cls, (AbstractC02560Ua<?>) null);
    }

    @DoNotStrip
    public static FbJsonField jsonField(Field field) {
        return jsonField(field, (Class<?>) null, (AbstractC02560Ua<?>) null);
    }

    @DoNotStrip
    public static FbJsonField jsonField(Method method) {
        return jsonField(method, (Class<?>) null, (AbstractC02560Ua<?>) null);
    }
}
