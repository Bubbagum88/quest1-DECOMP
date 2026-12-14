package com.fasterxml.jackson.databind.ser.std;

import com.fasterxml.jackson.databind.JsonSerializer;
import com.fasterxml.jackson.databind.ser.ContainerSerializer;
import com.fasterxml.jackson.databind.ser.impl.StringArraySerializer;
import java.io.IOException;
import java.lang.reflect.InvocationTargetException;
import kotlin.C0q2;
import kotlin.C0q3;
import kotlin.C0qC;
import kotlin.C0qE;
import kotlin.C0qR;
import kotlin.C0qS;
import kotlin.C1Af;
import kotlin.C1Ge;
import kotlin.C1sJ;
import kotlin.C1uK;
import kotlin.C1vJ;
import kotlin.InterfaceC07081Ab;

/* loaded from: classes2.dex */
public abstract class ArraySerializerBase<T> extends ContainerSerializer<T> {
    public final InterfaceC07081Ab A00;

    /* JADX WARN: Incorrect types in method signature: (Lcom/fasterxml/jackson/databind/ser/std/ArraySerializerBase<*>;LX/1Ab;)V */
    public ArraySerializerBase(InterfaceC07081Ab interfaceC07081Ab, ArraySerializerBase arraySerializerBase) {
        super(((StdSerializer) arraySerializerBase).A00, false);
        this.A00 = interfaceC07081Ab;
    }

    /* JADX WARN: Multi-variable type inference failed */
    private final void A04(T t, C0qR c0qR, C0q2 c0q2) throws IOException, C0qS {
        int i;
        Object obj;
        C1uK A02;
        if (this instanceof StdArraySerializers$IntArraySerializer) {
            for (int i2 : (int[]) t) {
                c0qR.A0Q(i2);
            }
            return;
        }
        if (this instanceof StdArraySerializers$ShortArraySerializer) {
            short[] sArr = (short[]) t;
            C1sJ c1sJ = ((StdArraySerializers$TypedPrimitiveArraySerializer) this).A00;
            int i3 = 0;
            int length = sArr.length;
            if (c1sJ == null) {
                while (i3 < length) {
                    c0qR.A0Q(sArr[i3]);
                    i3++;
                }
                return;
            } else {
                while (i3 < length) {
                    c1sJ.A02(c0qR, Short.TYPE, null);
                    c0qR.A0c(sArr[i3]);
                    c1sJ.A08(c0qR, null);
                    i3++;
                }
                return;
            }
        }
        if (this instanceof StdArraySerializers$LongArraySerializer) {
            long[] jArr = (long[]) t;
            C1sJ c1sJ2 = ((StdArraySerializers$TypedPrimitiveArraySerializer) this).A00;
            int i4 = 0;
            int length2 = jArr.length;
            if (c1sJ2 == null) {
                while (i4 < length2) {
                    c0qR.A0R(jArr[i4]);
                    i4++;
                }
                return;
            } else {
                while (i4 < length2) {
                    c1sJ2.A02(c0qR, Long.TYPE, null);
                    c0qR.A0R(jArr[i4]);
                    c1sJ2.A08(c0qR, null);
                    i4++;
                }
                return;
            }
        }
        if (this instanceof StdArraySerializers$FloatArraySerializer) {
            float[] fArr = (float[]) t;
            C1sJ c1sJ3 = ((StdArraySerializers$TypedPrimitiveArraySerializer) this).A00;
            int i5 = 0;
            int length3 = fArr.length;
            if (c1sJ3 == null) {
                while (i5 < length3) {
                    c0qR.A0P(fArr[i5]);
                    i5++;
                }
                return;
            } else {
                while (i5 < length3) {
                    c1sJ3.A02(c0qR, Float.TYPE, null);
                    c0qR.A0P(fArr[i5]);
                    c1sJ3.A08(c0qR, null);
                    i5++;
                }
                return;
            }
        }
        if (this instanceof StdArraySerializers$DoubleArraySerializer) {
            for (double d : (double[]) t) {
                c0qR.A0O(d);
            }
            return;
        }
        if (this instanceof StdArraySerializers$BooleanArraySerializer) {
            for (boolean z : (boolean[]) t) {
                c0qR.A0d(z);
            }
            return;
        }
        if (!(this instanceof ObjectArraySerializer)) {
            StringArraySerializer stringArraySerializer = (StringArraySerializer) this;
            String[] strArr = (String[]) t;
            int length4 = strArr.length;
            if (length4 != 0) {
                JsonSerializer<Object> jsonSerializer = stringArraySerializer.A00;
                int i6 = 0;
                if (jsonSerializer != null) {
                    do {
                        if (strArr[i6] == null) {
                            c0q2.A0E(c0qR);
                        } else {
                            jsonSerializer.serialize(strArr[i6], c0qR, c0q2);
                        }
                        i6++;
                    } while (i6 < length4);
                    return;
                }
                do {
                    if (strArr[i6] == null) {
                        c0qR.A0K();
                    } else {
                        c0qR.A0Z(strArr[i6]);
                    }
                    i6++;
                } while (i6 < length4);
                return;
            }
            return;
        }
        ObjectArraySerializer objectArraySerializer = (ObjectArraySerializer) this;
        Object[] objArr = (Object[]) t;
        int length5 = objArr.length;
        if (length5 != 0) {
            JsonSerializer<Object> jsonSerializer2 = objectArraySerializer.A00;
            try {
                if (jsonSerializer2 != null) {
                    C1sJ c1sJ4 = objectArraySerializer.A03;
                    i = 0;
                    obj = null;
                    do {
                        try {
                            obj = objArr[i];
                            if (obj == null) {
                                c0q2.A0E(c0qR);
                            } else if (c1sJ4 == null) {
                                jsonSerializer2.serialize(obj, c0qR, c0q2);
                            } else {
                                jsonSerializer2.serializeWithType(obj, c0qR, c0q2, c1sJ4);
                            }
                            i++;
                        } catch (Exception e) {
                            e = e;
                            while ((e instanceof InvocationTargetException) && e.getCause() != null) {
                                e = e.getCause();
                            }
                        }
                    } while (i < length5);
                    return;
                }
                C1sJ c1sJ5 = objectArraySerializer.A03;
                i = 0;
                obj = null;
                if (c1sJ5 != null) {
                    try {
                        C1uK c1uK = objectArraySerializer.A01;
                        do {
                            obj = objArr[i];
                            if (obj == null) {
                                c0q2.A0E(c0qR);
                            } else {
                                Class<?> cls = obj.getClass();
                                JsonSerializer<Object> A01 = c1uK.A01(cls);
                                if (A01 == null && c1uK != (A02 = c1uK.A02((A01 = c0q2.A0A(((ArraySerializerBase) objectArraySerializer).A00, cls)), cls))) {
                                    objectArraySerializer.A01 = A02;
                                }
                                A01.serializeWithType(obj, c0qR, c0q2, c1sJ5);
                            }
                            i++;
                        } while (i < length5);
                        return;
                    } catch (Exception e2) {
                        e = e2;
                        while ((e instanceof InvocationTargetException) && e.getCause() != null) {
                            e = e.getCause();
                        }
                    }
                } else {
                    try {
                        C1uK c1uK2 = objectArraySerializer.A01;
                        do {
                            obj = objArr[i];
                            if (obj == null) {
                                c0q2.A0E(c0qR);
                            } else {
                                Class<?> cls2 = obj.getClass();
                                JsonSerializer<Object> A012 = c1uK2.A01(cls2);
                                if (A012 == null) {
                                    C0qE c0qE = objectArraySerializer.A02;
                                    if (c0qE.A04()) {
                                        C0qE A03 = c0q2.A06().A03(c0qE, cls2);
                                        JsonSerializer A09 = c0q2.A09(((ArraySerializerBase) objectArraySerializer).A00, A03);
                                        C1vJ c1vJ = new C1vJ(A09, c1uK2.A02(A09, A03._class));
                                        C1uK c1uK3 = c1vJ.A01;
                                        if (c1uK2 != c1uK3) {
                                            objectArraySerializer.A01 = c1uK3;
                                        }
                                        A012 = c1vJ.A00;
                                    } else {
                                        A012 = c0q2.A0A(((ArraySerializerBase) objectArraySerializer).A00, cls2);
                                        C1uK A022 = c1uK2.A02(A012, cls2);
                                        if (c1uK2 != A022) {
                                            objectArraySerializer.A01 = A022;
                                        }
                                    }
                                }
                                A012.serialize(obj, c0qR, c0q2);
                            }
                            i++;
                        } while (i < length5);
                        return;
                    } catch (Exception e3) {
                        e = e3;
                        while ((e instanceof InvocationTargetException) && e.getCause() != null) {
                            e = e.getCause();
                        }
                    }
                }
                if (!(e instanceof Error)) {
                    throw C0qC.A02(new C1Af(obj, i), e);
                }
                throw e;
            } catch (IOException e4) {
                throw e4;
            }
        }
    }

    @Override // com.fasterxml.jackson.databind.ser.std.StdSerializer, com.fasterxml.jackson.databind.JsonSerializer
    public final void serialize(T t, C0qR c0qR, C0q2 c0q2) throws IOException, C0qS {
        if (C1Ge.A1Y(C0q3.WRITE_SINGLE_ELEM_ARRAYS_UNWRAPPED, c0q2) && A03(t)) {
            A04(t, c0qR, c0q2);
            return;
        }
        c0qR.A0L();
        A04(t, c0qR, c0q2);
        c0qR.A0I();
    }

    @Override // com.fasterxml.jackson.databind.JsonSerializer
    public final void serializeWithType(T t, C0qR c0qR, C0q2 c0q2, C1sJ c1sJ) throws IOException, C0qS {
        c1sJ.A03(c0qR, t);
        A04(t, c0qR, c0q2);
        c1sJ.A06(c0qR, t);
    }

    public ArraySerializerBase(Class<T> cls) {
        super(cls);
        this.A00 = null;
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/Class<TT;>;LX/1Ab;)V */
    public ArraySerializerBase(InterfaceC07081Ab interfaceC07081Ab, Class cls) {
        super(cls);
        this.A00 = null;
    }
}
