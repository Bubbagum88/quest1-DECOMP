package com.facebook.common.json;

import androidx.annotation.VisibleForTesting;
import com.facebook.proguard.annotations.DoNotStrip;
import com.fasterxml.jackson.databind.JsonDeserializer;
import com.google.common.collect.ImmutableList;
import com.oculus.qplclient.Utils;
import java.io.IOException;
import java.lang.reflect.Field;
import java.lang.reflect.Method;
import java.util.ArrayList;
import java.util.List;
import javax.annotation.Nullable;
import kotlin.AnonymousClass001;
import kotlin.AnonymousClass002;
import kotlin.C03K;
import kotlin.C0qG;
import kotlin.C0qP;
import kotlin.C19p;
import kotlin.C1AP;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C1Ge;
import kotlin.C1sS;

@DoNotStrip
/* loaded from: classes2.dex */
public abstract class FbJsonField {
    public final Field A00;
    public final Method A01;

    @DoNotStrip
    @VisibleForTesting
    public static class BeanJsonField extends FbJsonField {
        @Override // com.facebook.common.json.FbJsonField
        @DoNotStrip
        public void deserialize(Object obj, C0qP c0qP, C0qG c0qG) throws IOException {
            try {
                Method method = this.A01;
                Object A00 = C1sS.A00(c0qP, c0qG, method != null ? method.getGenericParameterTypes()[0] : this.A00.getGenericType());
                if (A00 != null) {
                    if (method != null) {
                        method.setAccessible(true);
                        C1Gd.A1N(A00, obj, method);
                    } else {
                        Field field = this.A00;
                        field.setAccessible(true);
                        field.set(obj, A00);
                    }
                }
            } catch (Exception e) {
                C1Ge.A1Q(e);
                throw null;
            }
        }

        public BeanJsonField(Field field, @Nullable Method method) {
            super(field, method);
        }
    }

    @DoNotStrip
    public static final class DoubleJsonField extends FbJsonField {
        @Override // com.facebook.common.json.FbJsonField
        @DoNotStrip
        public void deserialize(Object obj, C0qP c0qP, C0qG c0qG) throws IOException {
            double d = 0.0d;
            try {
                C19p A0T = c0qP.A0T();
                if (A0T == C19p.VALUE_NULL) {
                    c0qP.A0S();
                } else {
                    d = (A0T == C19p.VALUE_STRING && "NaN".equals(c0qP.A0b())) ? Double.NaN : c0qP.A0D();
                }
                Method method = this.A01;
                if (method != null) {
                    method.setAccessible(true);
                    C1Gd.A1N(Double.valueOf(d), obj, method);
                } else {
                    Field field = this.A00;
                    field.setAccessible(true);
                    field.setDouble(obj, d);
                }
            } catch (Exception e) {
                C1Ge.A1Q(e);
                throw null;
            }
        }

        public DoubleJsonField(Field field, @Nullable Method method) {
            super(field, method);
        }
    }

    @DoNotStrip
    public static final class ImmutableListJsonField extends FbJsonField {
        public C1AP<?> A00;
        public Class<?> A01;

        @Override // com.facebook.common.json.FbJsonField
        @DoNotStrip
        public void deserialize(Object obj, C0qP c0qP, C0qG c0qG) throws IOException {
            ImmutableList A0P;
            try {
                Class<?> cls = this.A01;
                if (c0qP.A0T() == C19p.VALUE_NULL) {
                    A0P = ImmutableList.of();
                } else {
                    if (cls == null) {
                        throw AnonymousClass001.A0M("Need to set simple or generic inner list type!");
                    }
                    A0P = new ImmutableListDeserializer(cls).A0P(c0qP, c0qG);
                }
                Method method = super.A01;
                if (method != null) {
                    method.setAccessible(true);
                    C1Gd.A1N(A0P, obj, method);
                } else {
                    Field field = super.A00;
                    field.setAccessible(true);
                    field.set(obj, A0P);
                }
            } catch (Exception e) {
                C1Ge.A1Q(e);
                throw null;
            }
        }

        /* JADX WARN: Incorrect types in method signature: (Ljava/lang/reflect/Field;Ljava/lang/reflect/Method;Ljava/lang/Class<*>;LX/1AP<*>;)V */
        public ImmutableListJsonField(C1AP c1ap, @Nullable Class cls, Field field, @Nullable Method method) {
            super(field, method);
            this.A01 = cls;
            this.A00 = c1ap;
        }
    }

    @DoNotStrip
    public static FbJsonField jsonFieldWithCreator(Field field) {
        return new BeanJsonField(field, null);
    }

    @DoNotStrip
    public abstract void deserialize(Object obj, C0qP c0qP, C0qG c0qG) throws IOException;

    @DoNotStrip
    public static final class BoolJsonField extends FbJsonField {
        public BoolJsonField(Field field, @Nullable Method method) {
            super(field, method);
        }

        @Override // com.facebook.common.json.FbJsonField
        @DoNotStrip
        public void deserialize(Object obj, C0qP c0qP, C0qG c0qG) throws IOException {
            try {
                boolean A0l = c0qP.A0l();
                Method method = this.A01;
                if (method != null) {
                    method.setAccessible(true);
                    C1Gd.A1N(Boolean.valueOf(A0l), obj, method);
                } else {
                    Field field = this.A00;
                    field.setAccessible(true);
                    field.setBoolean(obj, A0l);
                }
            } catch (Exception e) {
                C1Ge.A1Q(e);
                throw null;
            }
        }
    }

    @DoNotStrip
    public static final class FloatJsonField extends FbJsonField {
        @Override // com.facebook.common.json.FbJsonField
        @DoNotStrip
        public void deserialize(Object obj, C0qP c0qP, C0qG c0qG) throws IOException {
            float f = Utils.MEMORY_PRESSURE_0;
            try {
                C19p A0T = c0qP.A0T();
                if (A0T == C19p.VALUE_NULL) {
                    c0qP.A0S();
                } else {
                    f = (A0T == C19p.VALUE_STRING && "NaN".equals(c0qP.A0b())) ? Float.NaN : c0qP.A0G();
                }
                Method method = this.A01;
                if (method != null) {
                    method.setAccessible(true);
                    C1Gd.A1N(Float.valueOf(f), obj, method);
                } else {
                    Field field = this.A00;
                    field.setAccessible(true);
                    field.setFloat(obj, f);
                }
            } catch (Exception e) {
                C1Ge.A1Q(e);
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
        public void deserialize(Object obj, C0qP c0qP, C0qG c0qG) throws IOException {
            try {
                int A0H = c0qP.A0H();
                Method method = this.A01;
                if (method != null) {
                    method.setAccessible(true);
                    method.invoke(obj, AnonymousClass001.A1a(A0H));
                } else {
                    Field field = this.A00;
                    field.setAccessible(true);
                    field.setInt(obj, A0H);
                }
            } catch (Exception e) {
                C1Ge.A1Q(e);
                throw null;
            }
        }
    }

    @DoNotStrip
    public static final class ListJsonField extends FbJsonField {
        public C1AP<?> A00;
        public JsonDeserializer<List<?>> A01;
        public Class<?> A02;

        /* JADX WARN: Incorrect types in method signature: (Ljava/lang/reflect/Field;Ljava/lang/reflect/Method;Ljava/lang/Class<*>;LX/1AP<*>;)V */
        public ListJsonField(@Nullable C1AP c1ap, @Nullable Class cls, Field field, @Nullable Method method) {
            super(field, method);
            this.A02 = cls;
            this.A00 = c1ap;
        }

        @Override // com.facebook.common.json.FbJsonField
        @DoNotStrip
        public void deserialize(Object obj, C0qP c0qP, C0qG c0qG) throws IOException {
            Object obj2;
            try {
                if (c0qP.A0T() == C19p.VALUE_NULL) {
                    obj2 = AnonymousClass001.A0m();
                } else {
                    JsonDeserializer jsonDeserializer = this.A01;
                    if (jsonDeserializer == null) {
                        Class<?> cls = this.A02;
                        if (cls == null) {
                            throw AnonymousClass001.A0M("Need to set simple or generic inner list type!");
                        }
                        jsonDeserializer = new ArrayListDeserializer(cls);
                        this.A01 = jsonDeserializer;
                    }
                    obj2 = (List) jsonDeserializer.A0P(c0qP, c0qG);
                }
                Method method = super.A01;
                if (method != null) {
                    method.setAccessible(true);
                    C1Gd.A1N(obj2, obj, method);
                } else {
                    Field field = super.A00;
                    field.setAccessible(true);
                    field.set(obj, obj2);
                }
            } catch (Exception e) {
                C1Ge.A1Q(e);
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
        public void deserialize(Object obj, C0qP c0qP, C0qG c0qG) throws IOException {
            try {
                long A0N = c0qP.A0N();
                Method method = this.A01;
                if (method != null) {
                    method.setAccessible(true);
                    method.invoke(obj, C1Gc.A1b(A0N));
                } else {
                    Field field = this.A00;
                    field.setAccessible(true);
                    field.setLong(obj, A0N);
                }
            } catch (Exception e) {
                C1Ge.A1Q(e);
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
        public void deserialize(Object obj, C0qP c0qP, C0qG c0qG) throws IOException {
            try {
                String A01 = C1sS.A01(c0qP);
                Method method = this.A01;
                if (method != null) {
                    method.setAccessible(true);
                    C1Gd.A1N(A01, obj, method);
                } else {
                    Field field = this.A00;
                    field.setAccessible(true);
                    field.set(obj, A01);
                }
            } catch (Exception e) {
                C1Ge.A1Q(e);
                throw null;
            }
        }
    }

    public FbJsonField(@Nullable Field field, @Nullable Method method) {
        this.A00 = field;
        this.A01 = method;
    }

    @DoNotStrip
    public static FbJsonField jsonField(Field field, @Nullable Class<?> cls, @Nullable C1AP<?> c1ap) {
        Class<?> type = field.getType();
        return type == String.class ? new StringJsonField(field, null) : type == Integer.TYPE ? new IntJsonField(field, null) : type == Long.TYPE ? new LongJsonField(field, null) : type == Boolean.TYPE ? new BoolJsonField(field, null) : type == Float.TYPE ? new FloatJsonField(field, null) : type == Double.TYPE ? new DoubleJsonField(field, null) : type == ImmutableList.class ? new ImmutableListJsonField(c1ap, cls, field, null) : (type == List.class || type == ArrayList.class) ? new ListJsonField(c1ap, cls, field, null) : new BeanJsonField(field, null);
    }

    @DoNotStrip
    public static FbJsonField jsonField(Field field) {
        return jsonField(field, (Class<?>) null, (C1AP<?>) null);
    }

    @DoNotStrip
    public static FbJsonField jsonField(Method method) {
        return jsonField(method, (Class<?>) null, (C1AP<?>) null);
    }

    @DoNotStrip
    public static FbJsonField jsonField(Method method, @Nullable Class<?> cls, @Nullable C1AP<?> c1ap) {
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
                return new ImmutableListJsonField(c1ap, cls, null, method);
            }
            if (cls2 != List.class && cls2 != ArrayList.class) {
                return new BeanJsonField(null, method);
            }
            return new ListJsonField(c1ap, cls, null, method);
        }
        throw AnonymousClass002.A05(C03K.A0C("Invalid setter type ", method.getName(), " Only setter with on input parameter is supported."));
    }

    @DoNotStrip
    public static FbJsonField jsonField(Field field, Class<?> cls) {
        return jsonField(field, cls, (C1AP<?>) null);
    }

    @DoNotStrip
    public static FbJsonField jsonField(Method method, C1AP<?> c1ap) {
        return jsonField(method, (Class<?>) null, c1ap);
    }

    @DoNotStrip
    public static FbJsonField jsonField(Method method, Class<?> cls) {
        return jsonField(method, cls, (C1AP<?>) null);
    }

    @DoNotStrip
    public static FbJsonField jsonField(Field field, C1AP<?> c1ap) {
        return jsonField(field, (Class<?>) null, c1ap);
    }
}
