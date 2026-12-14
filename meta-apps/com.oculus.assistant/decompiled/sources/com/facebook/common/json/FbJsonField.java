package com.facebook.common.json;

import X.AnonymousClass000;
import X.AnonymousClass002;
import X.AnonymousClass137;
import X.C0S9;
import X.C0SA;
import X.C12h;
import X.C16n;
import X.C16t;
import X.C19e;
import androidx.recyclerview.widget.RecyclerView;
import com.fasterxml.jackson.databind.JsonDeserializer;
import com.google.common.collect.ImmutableList;
import java.lang.reflect.Field;
import java.lang.reflect.Method;
import java.util.ArrayList;
import java.util.List;

/* loaded from: classes2.dex */
public abstract class FbJsonField {
    public final Field A00;
    public final Method A01;

    public class BeanJsonField extends FbJsonField {
        /* JADX WARN: Removed duplicated region for block: B:16:0x0054 A[Catch: Exception -> 0x005f, TryCatch #0 {Exception -> 0x005f, blocks: (B:2:0x0000, B:4:0x0005, B:5:0x000b, B:7:0x0013, B:9:0x0017, B:11:0x002c, B:13:0x0039, B:14:0x004e, B:16:0x0054, B:17:0x005a, B:19:0x0048, B:20:0x005b, B:22:0x002e), top: B:1:0x0000 }] */
        @Override // com.facebook.common.json.FbJsonField
        /*
            Code decompiled incorrectly, please refer to instructions dump.
            To view partially-correct add '--show-bad-code' argument
        */
        public void deserialize(java.lang.Object r6, X.C16n r7, X.C19e r8) {
            /*
                r5 = this;
                java.lang.reflect.Method r0 = r5.A01     // Catch: java.lang.Exception -> L5f
                r6 = 0
                if (r0 == 0) goto L2e
                java.lang.reflect.Type[] r0 = r0.getGenericParameterTypes()     // Catch: java.lang.Exception -> L5f
                r5 = r0[r6]     // Catch: java.lang.Exception -> L5f
            Lb:
                X.16t r0 = r7.A0R()     // Catch: java.lang.Exception -> L5f
                X.16t r4 = X.C16t.VALUE_NULL     // Catch: java.lang.Exception -> L5f
                if (r0 == r4) goto L5b
                boolean r0 = r5 instanceof java.lang.reflect.ParameterizedType     // Catch: java.lang.Exception -> L5f
                if (r0 == 0) goto L48
                r0 = r5
                java.lang.reflect.ParameterizedType r0 = (java.lang.reflect.ParameterizedType) r0     // Catch: java.lang.Exception -> L5f
                java.lang.reflect.Type r3 = r0.getRawType()     // Catch: java.lang.Exception -> L5f
                java.lang.Class r3 = (java.lang.Class) r3     // Catch: java.lang.Exception -> L5f
                java.lang.reflect.Type[] r2 = r0.getActualTypeArguments()     // Catch: java.lang.Exception -> L5f
                java.lang.Class<com.google.common.collect.ImmutableList> r0 = com.google.common.collect.ImmutableList.class
                boolean r0 = r0.isAssignableFrom(r3)     // Catch: java.lang.Exception -> L5f
                if (r0 == 0) goto L48
                int r0 = r2.length     // Catch: java.lang.Exception -> L5f
                goto L35
            L2e:
                java.lang.reflect.Field r0 = r5.A00     // Catch: java.lang.Exception -> L5f
                java.lang.reflect.Type r5 = r0.getGenericType()     // Catch: java.lang.Exception -> L5f
                goto Lb
            L35:
                boolean r0 = X.C0S9.A1M(r0)
                com.google.common.base.Preconditions.checkState(r0)     // Catch: java.lang.Exception -> L5f
                X.19h r1 = X.C19h.A02     // Catch: java.lang.Exception -> L5f
                r0 = r2[r6]     // Catch: java.lang.Exception -> L5f
                X.1AR r0 = X.C19h.A02(r1, r0)     // Catch: java.lang.Exception -> L5f
                X.C1BP.A01(r0, r3)     // Catch: java.lang.Exception -> L5f
                goto L4e
            L48:
                X.19h r1 = X.C19h.A02     // Catch: java.lang.Exception -> L5f
                r0 = 0
                r1.A09(r0, r5)     // Catch: java.lang.Exception -> L5f
            L4e:
                X.16t r0 = r7.A0R()     // Catch: java.lang.Exception -> L5f
                if (r0 == r4) goto L5b
                java.lang.String r0 = "findDeserializer"
                java.lang.NullPointerException r0 = X.AnonymousClass000.A0B(r0)     // Catch: java.lang.Exception -> L5f
                throw r0     // Catch: java.lang.Exception -> L5f
            L5b:
                r7.A0h()     // Catch: java.lang.Exception -> L5f
                return
            L5f:
                r0 = move-exception
                X.C0S9.A1K(r0)
                r0 = 0
                throw r0
            */
            throw new UnsupportedOperationException("Method not decompiled: com.facebook.common.json.FbJsonField.BeanJsonField.deserialize(java.lang.Object, X.16n, X.19e):void");
        }

        public BeanJsonField(Field field, Method method) {
            super(field, method);
        }
    }

    public final class DoubleJsonField extends FbJsonField {
        @Override // com.facebook.common.json.FbJsonField
        public void deserialize(Object obj, C16n c16n, C19e c19e) {
            double d = 0.0d;
            try {
                C16t A0R = c16n.A0R();
                if (A0R == C16t.VALUE_NULL) {
                    c16n.A0h();
                } else {
                    d = (A0R == C16t.VALUE_STRING && "NaN".equals(c16n.A0b())) ? Double.NaN : c16n.A0E();
                }
                Method method = this.A01;
                if (method != null) {
                    method.setAccessible(true);
                    C0S9.A1D(Double.valueOf(d), obj, method);
                } else {
                    Field field = this.A00;
                    field.setAccessible(true);
                    field.setDouble(obj, d);
                }
            } catch (Exception e) {
                C0S9.A1K(e);
                throw null;
            }
        }

        public DoubleJsonField(Field field, Method method) {
            super(field, method);
        }
    }

    public final class ImmutableListJsonField extends FbJsonField {
        public C12h A00;
        public Class A01;

        @Override // com.facebook.common.json.FbJsonField
        public void deserialize(Object obj, C16n c16n, C19e c19e) {
            ImmutableList of;
            try {
                Class cls = this.A01;
                C16t A0R = c16n.A0R();
                C16t c16t = C16t.VALUE_NULL;
                if (A0R == c16t) {
                    of = ImmutableList.of();
                } else {
                    if (cls == null) {
                        throw AnonymousClass000.A09("Need to set simple or generic inner list type!");
                    }
                    if (c16n.A0k() && A0R != c16t) {
                        if (A0R != C16t.START_ARRAY) {
                            throw new AnonymousClass137(c16n.A0P(), "Failed to deserialize to a list - missing start_array token");
                        }
                        throw AnonymousClass000.A0B("findDeserializer");
                    }
                    c16n.A0h();
                    of = ImmutableList.of();
                }
                Method method = super.A01;
                if (method != null) {
                    method.setAccessible(true);
                    C0S9.A1D(of, obj, method);
                } else {
                    Field field = super.A00;
                    field.setAccessible(true);
                    field.set(obj, of);
                }
            } catch (Exception e) {
                C0S9.A1K(e);
                throw null;
            }
        }

        public ImmutableListJsonField(C12h c12h, Class cls, Field field, Method method) {
            super(field, method);
            this.A01 = cls;
            this.A00 = c12h;
        }
    }

    public static FbJsonField jsonFieldWithCreator(Field field) {
        return new BeanJsonField(field, null);
    }

    public abstract void deserialize(Object obj, C16n c16n, C19e c19e);

    public final class BoolJsonField extends FbJsonField {
        @Override // com.facebook.common.json.FbJsonField
        public void deserialize(Object obj, C16n c16n, C19e c19e) {
            try {
                boolean A0i = c16n.A0i();
                Method method = this.A01;
                if (method != null) {
                    method.setAccessible(true);
                    C0S9.A1D(Boolean.valueOf(A0i), obj, method);
                } else {
                    Field field = this.A00;
                    field.setAccessible(true);
                    field.setBoolean(obj, A0i);
                }
            } catch (Exception e) {
                C0S9.A1K(e);
                throw null;
            }
        }

        public BoolJsonField(Field field, Method method) {
            super(field, method);
        }
    }

    public final class IntJsonField extends FbJsonField {
        @Override // com.facebook.common.json.FbJsonField
        public void deserialize(Object obj, C16n c16n, C19e c19e) {
            try {
                int A0K = c16n.A0K();
                Method method = this.A01;
                if (method != null) {
                    method.setAccessible(true);
                    method.invoke(obj, C0S9.A1X(A0K));
                } else {
                    Field field = this.A00;
                    field.setAccessible(true);
                    field.setInt(obj, A0K);
                }
            } catch (Exception e) {
                C0S9.A1K(e);
                throw null;
            }
        }

        public IntJsonField(Field field, Method method) {
            super(field, method);
        }
    }

    public final class ListJsonField extends FbJsonField {
        public C12h A00;
        public JsonDeserializer A01;
        public Class A02;

        public ListJsonField(C12h c12h, Class cls, Field field, Method method) {
            super(field, method);
            this.A02 = cls;
            this.A00 = c12h;
        }

        @Override // com.facebook.common.json.FbJsonField
        public void deserialize(Object obj, C16n c16n, C19e c19e) {
            Object obj2;
            try {
                if (c16n.A0R() == C16t.VALUE_NULL) {
                    obj2 = AnonymousClass000.A0R();
                } else {
                    JsonDeserializer jsonDeserializer = this.A01;
                    if (jsonDeserializer == null) {
                        if (this.A02 == null) {
                            throw AnonymousClass000.A09("Need to set simple or generic inner list type!");
                        }
                        jsonDeserializer = new ArrayListDeserializer();
                        this.A01 = jsonDeserializer;
                    }
                    obj2 = (List) jsonDeserializer.A0P(c16n, c19e);
                }
                Method method = super.A01;
                if (method != null) {
                    method.setAccessible(true);
                    C0S9.A1D(obj2, obj, method);
                } else {
                    Field field = super.A00;
                    field.setAccessible(true);
                    field.set(obj, obj2);
                }
            } catch (Exception e) {
                C0S9.A1K(e);
                throw null;
            }
        }
    }

    public final class LongJsonField extends FbJsonField {
        @Override // com.facebook.common.json.FbJsonField
        public void deserialize(Object obj, C16n c16n, C19e c19e) {
            try {
                long A0N = c16n.A0N();
                Method method = this.A01;
                if (method != null) {
                    method.setAccessible(true);
                    C0S9.A1D(Long.valueOf(A0N), obj, method);
                } else {
                    Field field = this.A00;
                    field.setAccessible(true);
                    field.setLong(obj, A0N);
                }
            } catch (Exception e) {
                C0S9.A1K(e);
                throw null;
            }
        }

        public LongJsonField(Field field, Method method) {
            super(field, method);
        }
    }

    public final class StringJsonField extends FbJsonField {
        @Override // com.facebook.common.json.FbJsonField
        public void deserialize(Object obj, C16n c16n, C19e c19e) {
            String A0a;
            try {
                if (c16n.A0R() == C16t.VALUE_NULL) {
                    c16n.A0h();
                    A0a = null;
                } else {
                    A0a = c16n.A0a();
                    if (A0a == null) {
                        throw new AnonymousClass137(c16n.A0P(), "Failed to read text from Json stream");
                    }
                }
                Method method = this.A01;
                if (method != null) {
                    method.setAccessible(true);
                    C0S9.A1D(A0a, obj, method);
                } else {
                    Field field = this.A00;
                    field.setAccessible(true);
                    field.set(obj, A0a);
                }
            } catch (Exception e) {
                C0S9.A1K(e);
                throw null;
            }
        }

        public StringJsonField(Field field, Method method) {
            super(field, method);
        }
    }

    public FbJsonField(Field field, Method method) {
        this.A00 = field;
        this.A01 = method;
    }

    public static FbJsonField jsonField(Method method, Class cls, C12h c12h) {
        Class<?>[] parameterTypes = method.getParameterTypes();
        if (parameterTypes.length != 1) {
            throw C0SA.A0K(AnonymousClass002.A07("Invalid setter type ", method.getName(), " Only setter with on input parameter is supported."));
        }
        Class<?> cls2 = parameterTypes[0];
        return cls2 == String.class ? new StringJsonField(null, method) : cls2 == Integer.TYPE ? new IntJsonField(null, method) : cls2 == Long.TYPE ? new LongJsonField(null, method) : cls2 == Boolean.TYPE ? new BoolJsonField(null, method) : cls2 == Float.TYPE ? new FloatJsonField(null, method) : cls2 == Double.TYPE ? new DoubleJsonField(null, method) : cls2 == ImmutableList.class ? new ImmutableListJsonField(c12h, cls, null, method) : (cls2 == List.class || cls2 == ArrayList.class) ? new ListJsonField(c12h, cls, null, method) : new BeanJsonField(null, method);
    }

    public final class FloatJsonField extends FbJsonField {
        @Override // com.facebook.common.json.FbJsonField
        public void deserialize(Object obj, C16n c16n, C19e c19e) {
            float f = RecyclerView.DECELERATION_RATE;
            try {
                C16t A0R = c16n.A0R();
                if (A0R == C16t.VALUE_NULL) {
                    c16n.A0h();
                } else {
                    f = (A0R == C16t.VALUE_STRING && "NaN".equals(c16n.A0b())) ? Float.NaN : c16n.A0G();
                }
                Method method = this.A01;
                if (method != null) {
                    method.setAccessible(true);
                    C0S9.A1D(Float.valueOf(f), obj, method);
                } else {
                    Field field = this.A00;
                    field.setAccessible(true);
                    field.setFloat(obj, f);
                }
            } catch (Exception e) {
                C0S9.A1K(e);
                throw null;
            }
        }

        public FloatJsonField(Field field, Method method) {
            super(field, method);
        }
    }

    public static FbJsonField jsonField(Method method, C12h c12h) {
        return jsonField(method, (Class) null, c12h);
    }

    public static FbJsonField jsonField(Field field, C12h c12h) {
        return jsonField(field, (Class) null, c12h);
    }

    public static FbJsonField jsonField(Field field, Class cls, C12h c12h) {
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
            return new ImmutableListJsonField(c12h, cls, field, null);
        }
        if (type != List.class && type != ArrayList.class) {
            return new BeanJsonField(field, null);
        }
        return new ListJsonField(c12h, cls, field, null);
    }

    public static FbJsonField jsonField(Field field, Class cls) {
        return jsonField(field, cls, (C12h) null);
    }

    public static FbJsonField jsonField(Method method, Class cls) {
        return jsonField(method, cls, (C12h) null);
    }

    public static FbJsonField jsonField(Field field) {
        return jsonField(field, (Class) null, (C12h) null);
    }

    public static FbJsonField jsonField(Method method) {
        return jsonField(method, (Class) null, (C12h) null);
    }
}
