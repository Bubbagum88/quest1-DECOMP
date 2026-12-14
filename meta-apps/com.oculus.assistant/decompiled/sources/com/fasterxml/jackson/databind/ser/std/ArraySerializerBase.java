package com.fasterxml.jackson.databind.ser.std;

import X.AnonymousClass138;
import X.C16d;
import X.C19l;
import X.C1AR;
import X.C1Ba;
import X.C1CC;
import X.C1CP;
import X.C1DV;
import X.InterfaceC138418r;
import com.fasterxml.jackson.databind.JsonSerializer;
import com.fasterxml.jackson.databind.ser.ContainerSerializer;
import com.fasterxml.jackson.databind.ser.impl.StringArraySerializer;
import java.io.IOException;
import java.lang.reflect.InvocationTargetException;

/* loaded from: classes2.dex */
public abstract class ArraySerializerBase extends ContainerSerializer {
    public final InterfaceC138418r A00;

    public ArraySerializerBase(InterfaceC138418r interfaceC138418r, ArraySerializerBase arraySerializerBase) {
        super(((StdSerializer) arraySerializerBase).A00, false);
        this.A00 = interfaceC138418r;
    }

    public final void A0B(C16d c16d, C19l c19l, Object obj) {
        int i;
        Object obj2;
        C1CP A02;
        if (this instanceof StdArraySerializers$IntArraySerializer) {
            for (int i2 : (int[]) obj) {
                c16d.A0N(i2);
            }
            return;
        }
        if (this instanceof StdArraySerializers$ShortArraySerializer) {
            short[] sArr = (short[]) obj;
            C1CC c1cc = ((StdArraySerializers$TypedPrimitiveArraySerializer) this).A00;
            int i3 = 0;
            int length = sArr.length;
            if (c1cc == null) {
                while (i3 < length) {
                    c16d.A0N(sArr[i3]);
                    i3++;
                }
                return;
            } else {
                while (i3 < length) {
                    c1cc.A02(c16d, Short.TYPE, null);
                    c16d.A0Z(sArr[i3]);
                    c1cc.A08(c16d, null);
                    i3++;
                }
                return;
            }
        }
        if (this instanceof StdArraySerializers$LongArraySerializer) {
            long[] jArr = (long[]) obj;
            C1CC c1cc2 = ((StdArraySerializers$TypedPrimitiveArraySerializer) this).A00;
            int i4 = 0;
            int length2 = jArr.length;
            if (c1cc2 == null) {
                while (i4 < length2) {
                    c16d.A0O(jArr[i4]);
                    i4++;
                }
                return;
            } else {
                while (i4 < length2) {
                    c1cc2.A02(c16d, Long.TYPE, null);
                    c16d.A0O(jArr[i4]);
                    c1cc2.A08(c16d, null);
                    i4++;
                }
                return;
            }
        }
        if (this instanceof StdArraySerializers$FloatArraySerializer) {
            float[] fArr = (float[]) obj;
            C1CC c1cc3 = ((StdArraySerializers$TypedPrimitiveArraySerializer) this).A00;
            int i5 = 0;
            int length3 = fArr.length;
            if (c1cc3 == null) {
                while (i5 < length3) {
                    c16d.A0M(fArr[i5]);
                    i5++;
                }
                return;
            } else {
                while (i5 < length3) {
                    c1cc3.A02(c16d, Float.TYPE, null);
                    c16d.A0M(fArr[i5]);
                    c1cc3.A08(c16d, null);
                    i5++;
                }
                return;
            }
        }
        if (this instanceof StdArraySerializers$DoubleArraySerializer) {
            for (double d : (double[]) obj) {
                c16d.A0L(d);
            }
            return;
        }
        if (this instanceof StdArraySerializers$BooleanArraySerializer) {
            for (boolean z : (boolean[]) obj) {
                c16d.A0a(z);
            }
            return;
        }
        if (!(this instanceof ObjectArraySerializer)) {
            StringArraySerializer stringArraySerializer = (StringArraySerializer) this;
            String[] strArr = (String[]) obj;
            int length4 = strArr.length;
            if (length4 != 0) {
                JsonSerializer jsonSerializer = stringArraySerializer.A00;
                int i6 = 0;
                if (jsonSerializer != null) {
                    do {
                        if (strArr[i6] == null) {
                            c19l.A0E(c16d);
                        } else {
                            jsonSerializer.A08(c16d, c19l, strArr[i6]);
                        }
                        i6++;
                    } while (i6 < length4);
                    return;
                }
                do {
                    if (strArr[i6] == null) {
                        c16d.A0H();
                    } else {
                        c16d.A0W(strArr[i6]);
                    }
                    i6++;
                } while (i6 < length4);
                return;
            }
            return;
        }
        ObjectArraySerializer objectArraySerializer = (ObjectArraySerializer) this;
        Object[] objArr = (Object[]) obj;
        int length5 = objArr.length;
        if (length5 != 0) {
            JsonSerializer jsonSerializer2 = objectArraySerializer.A00;
            try {
                if (jsonSerializer2 != null) {
                    C1CC c1cc4 = objectArraySerializer.A03;
                    i = 0;
                    obj2 = null;
                    do {
                        try {
                            obj2 = objArr[i];
                            if (obj2 == null) {
                                c19l.A0E(c16d);
                            } else if (c1cc4 == null) {
                                jsonSerializer2.A08(c16d, c19l, obj2);
                            } else {
                                jsonSerializer2.A07(c16d, c19l, c1cc4, obj2);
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
                C1CC c1cc5 = objectArraySerializer.A03;
                i = 0;
                obj2 = null;
                if (c1cc5 != null) {
                    try {
                        C1CP c1cp = objectArraySerializer.A01;
                        do {
                            obj2 = objArr[i];
                            if (obj2 == null) {
                                c19l.A0E(c16d);
                            } else {
                                Class<?> cls = obj2.getClass();
                                JsonSerializer A00 = c1cp.A00(cls);
                                if (A00 == null && c1cp != (A02 = c1cp.A02((A00 = c19l.A0A(((ArraySerializerBase) objectArraySerializer).A00, cls)), cls))) {
                                    objectArraySerializer.A01 = A02;
                                }
                                A00.A07(c16d, c19l, c1cc5, obj2);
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
                        C1CP c1cp2 = objectArraySerializer.A01;
                        do {
                            obj2 = objArr[i];
                            if (obj2 == null) {
                                c19l.A0E(c16d);
                            } else {
                                Class<?> cls2 = obj2.getClass();
                                JsonSerializer A002 = c1cp2.A00(cls2);
                                if (A002 == null) {
                                    C1AR c1ar = objectArraySerializer.A02;
                                    if (c1ar.A0E()) {
                                        C1DV A01 = c1cp2.A01(((ArraySerializerBase) objectArraySerializer).A00, c19l.A04(c1ar, cls2), c19l);
                                        C1CP c1cp3 = A01.A01;
                                        if (c1cp2 != c1cp3) {
                                            objectArraySerializer.A01 = c1cp3;
                                        }
                                        A002 = A01.A00;
                                    } else {
                                        A002 = c19l.A0A(((ArraySerializerBase) objectArraySerializer).A00, cls2);
                                        C1CP A022 = c1cp2.A02(A002, cls2);
                                        if (c1cp2 != A022) {
                                            objectArraySerializer.A01 = A022;
                                        }
                                    }
                                }
                                A002.A08(c16d, c19l, obj2);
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
                    throw AnonymousClass138.A03(new C1Ba(obj2, i), e);
                }
                throw e;
            } catch (IOException e4) {
                throw e4;
            }
        }
    }

    public ArraySerializerBase(InterfaceC138418r interfaceC138418r, Class cls) {
        super(cls);
        this.A00 = null;
    }

    public ArraySerializerBase(Class cls) {
        super(cls);
        this.A00 = null;
    }
}
