package com.fasterxml.jackson.databind.ser.std;

import X.AnonymousClass000;
import X.AnonymousClass002;
import X.AnonymousClass138;
import X.AnonymousClass162;
import X.AnonymousClass192;
import X.AnonymousClass193;
import X.C0S9;
import X.C13961As;
import X.C14031Bo;
import X.C16d;
import X.C17I;
import X.C18L;
import X.C18x;
import X.C19h;
import X.C19l;
import X.C19u;
import X.C19w;
import X.C1AR;
import X.C1Ba;
import X.C1CC;
import X.C1CX;
import X.C1Cb;
import X.C1DB;
import X.C1Dn;
import X.C1ED;
import X.C1ER;
import X.C1Ea;
import X.C1Eb;
import com.fasterxml.jackson.databind.JsonSerializer;
import com.fasterxml.jackson.databind.annotation.JsonSerialize;
import com.fasterxml.jackson.databind.ser.BeanSerializer;
import com.fasterxml.jackson.databind.ser.ContainerSerializer;
import com.fasterxml.jackson.databind.ser.impl.BeanAsArraySerializer;
import com.fasterxml.jackson.databind.ser.impl.IndexedListSerializer;
import com.fasterxml.jackson.databind.ser.impl.IteratorSerializer;
import com.fasterxml.jackson.databind.ser.impl.StringArraySerializer;
import com.fasterxml.jackson.databind.ser.impl.UnwrappingBeanSerializer;
import java.lang.reflect.Method;
import java.lang.reflect.Modifier;
import java.util.ArrayList;
import java.util.HashSet;
import java.util.Map;

/* loaded from: classes2.dex */
public abstract class BeanSerializerBase extends StdSerializer implements C1Dn, AnonymousClass192, C1Eb, C1Ea {
    public static final C19u[] A07 = new C19u[0];
    public final C17I A00;
    public final C1CX A01;
    public final C1DB A02;
    public final C1Cb A03;
    public final Object A04;
    public final C19u[] A05;
    public final C19u[] A06;

    private final BeanSerializerBase A0A(C1Cb c1Cb) {
        return this instanceof UnwrappingBeanSerializer ? new UnwrappingBeanSerializer(c1Cb, (UnwrappingBeanSerializer) this) : this instanceof BeanAsArraySerializer ? ((BeanAsArraySerializer) this).A00.A0A(c1Cb) : new BeanSerializer(c1Cb, this);
    }

    private final void A0D(C16d c16d, C19l c19l, Object obj, boolean z) {
        C1Cb c1Cb = this.A03;
        AnonymousClass193 A0D = c19l.A0D(c1Cb.A00, obj);
        Object obj2 = A0D.A00;
        if (obj2 == null || (!A0D.A01 && !c1Cb.A04)) {
            obj2 = A0D.A02.A00(obj);
            A0D.A00 = obj2;
            if (!c1Cb.A04) {
                if (z) {
                    c16d.A0J();
                }
                AnonymousClass162 anonymousClass162 = c1Cb.A01;
                A0D.A01 = true;
                if (anonymousClass162 != null) {
                    c16d.A0Q(anonymousClass162);
                    c1Cb.A03.A08(c16d, c19l, A0D.A00);
                }
                if (this.A04 != null) {
                    A0B();
                    throw null;
                }
                A0C(c16d, c19l, obj);
                if (z) {
                    c16d.A0G();
                    return;
                }
                return;
            }
        }
        c1Cb.A03.A08(c16d, c19l, obj2);
    }

    @Override // com.fasterxml.jackson.databind.ser.std.StdSerializer, com.fasterxml.jackson.databind.JsonSerializer
    public final void A08(C16d c16d, C19l c19l, Object obj) {
        boolean z;
        if (this instanceof UnwrappingBeanSerializer) {
            if (this.A03 != null) {
                z = false;
                A0D(c16d, c19l, obj, z);
                return;
            } else {
                if (this.A04 == null) {
                    A0C(c16d, c19l, obj);
                    return;
                }
                A0B();
                throw null;
            }
        }
        if (!(this instanceof BeanAsArraySerializer)) {
            if (this.A03 != null) {
                z = true;
                A0D(c16d, c19l, obj, z);
                return;
            }
            c16d.A0J();
            if (this.A04 == null) {
                A0C(c16d, c19l, obj);
                c16d.A0G();
                return;
            }
            A0B();
            throw null;
        }
        BeanAsArraySerializer beanAsArraySerializer = (BeanAsArraySerializer) this;
        if (C19l.A02(C18x.WRITE_SINGLE_ELEM_ARRAYS_UNWRAPPED, c19l)) {
            C19u[] c19uArr = beanAsArraySerializer.A05;
            if (c19uArr == null || c19l._serializationView == null) {
                c19uArr = beanAsArraySerializer.A06;
            }
            if (c19uArr.length == 1) {
                BeanAsArraySerializer.A00(c16d, c19l, beanAsArraySerializer, obj);
                return;
            }
        }
        c16d.A0I();
        BeanAsArraySerializer.A00(c16d, c19l, beanAsArraySerializer, obj);
        c16d.A0F();
    }

    public final void A0B() {
        throw new AnonymousClass138(AnonymousClass000.A0G("'; no FilterProvider configured", AnonymousClass000.A0M(this.A04, "Can not resolve BeanPropertyFilter with id '")));
    }

    public final void A0C(C16d c16d, C19l c19l, Object obj) {
        C1CX c1cx;
        Object A0K;
        C19u[] c19uArr = this.A05;
        if (c19uArr == null || c19l._serializationView == null) {
            c19uArr = this.A06;
        }
        try {
            for (C19u c19u : c19uArr) {
                if (c19u != null) {
                    c19u.A03(c16d, c19l, obj);
                }
            }
            C1DB c1db = this.A02;
            if (c1db == null || (A0K = (c1cx = c1db.A02).A0K(obj)) == null) {
                return;
            }
            if (!(A0K instanceof Map)) {
                throw new AnonymousClass138(AnonymousClass002.A08("Value returned by 'any-getter' (", c1cx.A0F(), "()) not java.util.Map but ", AnonymousClass000.A0C(A0K)));
            }
            c1db.A00.A0B(c16d, c19l, (Map) A0K);
        } catch (Exception e) {
            StdSerializer.A03(c19l, obj, 0 != c19uArr.length ? c19uArr[0].A06._value : "[anySetter]", e);
            throw null;
        } catch (StackOverflowError e2) {
            AnonymousClass138 anonymousClass138 = new AnonymousClass138("Infinite recursion (StackOverflowError)", e2);
            anonymousClass138.A05(new C1Ba(obj, 0 != c19uArr.length ? c19uArr[0].A06._value : "[anySetter]"));
            throw anonymousClass138;
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:71:0x0134, code lost:
    
        if (r13 != null) goto L13;
     */
    /* JADX WARN: Removed duplicated region for block: B:16:0x0064  */
    /* JADX WARN: Removed duplicated region for block: B:20:0x006b  */
    /* JADX WARN: Removed duplicated region for block: B:21:0x009f  */
    /* JADX WARN: Removed duplicated region for block: B:26:0x0075  */
    /* JADX WARN: Removed duplicated region for block: B:32:0x0085  */
    @Override // X.C1Dn
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final com.fasterxml.jackson.databind.JsonSerializer A1j(X.InterfaceC138418r r20, X.C19l r21) {
        /*
            Method dump skipped, instructions count: 338
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.databind.ser.std.BeanSerializerBase.A1j(X.18r, X.19l):com.fasterxml.jackson.databind.JsonSerializer");
    }

    @Override // X.AnonymousClass192
    public final void A5l(C19l c19l) {
        JsonSerializer jsonSerializer;
        C19u c19u;
        C1CC c1cc;
        JsonSerialize A01;
        Object converter;
        JsonSerializer jsonSerializer2;
        C19u c19u2;
        C19u[] c19uArr = this.A05;
        int length = c19uArr == null ? 0 : c19uArr.length;
        C19u[] c19uArr2 = this.A06;
        int length2 = c19uArr2.length;
        for (int i = 0; i < length2; i++) {
            C19u c19u3 = c19uArr2[i];
            if (!c19u3.A0D && c19u3.A01 == null && (jsonSerializer2 = c19l._nullValueSerializer) != null) {
                c19u3.A04(jsonSerializer2);
                if (i < length && (c19u2 = c19uArr[i]) != null) {
                    c19u2.A04(jsonSerializer2);
                }
            }
            if (c19u3.A02 == null) {
                C19w A03 = c19l._config.A03();
                if (A03 != null) {
                    C1CX c1cx = c19u3.A09;
                    if ((A03 instanceof C13961As) && (A01 = C19w.A01(c1cx)) != null && (converter = A01.converter()) != C1ER.class && converter != null) {
                        c19l.A07(converter);
                        throw AnonymousClass000.A0B("getOutputType");
                    }
                }
                C1AR c1ar = c19u3.A07;
                if (c1ar == null) {
                    Method method = c19u3.A0C;
                    c1ar = C19h.A02(c19l.A06(), method != null ? method.getGenericReturnType() : c19u3.A0B.getGenericType());
                    if (!Modifier.isFinal(c1ar._class.getModifiers())) {
                        if (c1ar.A0G() || c1ar.A02() > 0) {
                            c19u3.A00 = c1ar;
                        }
                    }
                }
                JsonSerializer A09 = c19l.A09(c19u3, c1ar);
                if (c1ar.A0G() && (c1cc = (C1CC) c1ar.A03()._typeHandler) != null && (A09 instanceof ContainerSerializer)) {
                    A09 = (ContainerSerializer) A09;
                    if (A09 instanceof MapSerializer) {
                        jsonSerializer = new MapSerializer(c1cc, (MapSerializer) A09);
                    } else if (A09 instanceof EnumMapSerializer) {
                        EnumMapSerializer enumMapSerializer = (EnumMapSerializer) A09;
                        jsonSerializer = new EnumMapSerializer(enumMapSerializer.A01, enumMapSerializer.A02, c1cc, enumMapSerializer.A04, enumMapSerializer.A05);
                    } else if (!(A09 instanceof StdArraySerializers$IntArraySerializer)) {
                        if (A09 instanceof StdArraySerializers$ShortArraySerializer) {
                            StdArraySerializers$ShortArraySerializer stdArraySerializers$ShortArraySerializer = (StdArraySerializers$ShortArraySerializer) A09;
                            jsonSerializer = new StdArraySerializers$ShortArraySerializer(((ArraySerializerBase) stdArraySerializers$ShortArraySerializer).A00, c1cc, stdArraySerializers$ShortArraySerializer);
                        } else if (A09 instanceof StdArraySerializers$LongArraySerializer) {
                            StdArraySerializers$LongArraySerializer stdArraySerializers$LongArraySerializer = (StdArraySerializers$LongArraySerializer) A09;
                            jsonSerializer = new StdArraySerializers$LongArraySerializer(((ArraySerializerBase) stdArraySerializers$LongArraySerializer).A00, c1cc, stdArraySerializers$LongArraySerializer);
                        } else if (A09 instanceof StdArraySerializers$FloatArraySerializer) {
                            StdArraySerializers$FloatArraySerializer stdArraySerializers$FloatArraySerializer = (StdArraySerializers$FloatArraySerializer) A09;
                            jsonSerializer = new StdArraySerializers$FloatArraySerializer(((ArraySerializerBase) stdArraySerializers$FloatArraySerializer).A00, c1cc, stdArraySerializers$FloatArraySerializer);
                        } else if (!(A09 instanceof StdArraySerializers$DoubleArraySerializer) && !(A09 instanceof StdArraySerializers$BooleanArraySerializer)) {
                            if (A09 instanceof ObjectArraySerializer) {
                                ObjectArraySerializer objectArraySerializer = (ObjectArraySerializer) A09;
                                jsonSerializer = new ObjectArraySerializer(objectArraySerializer.A02, objectArraySerializer.A00, c1cc, objectArraySerializer.A04);
                            } else if (!(A09 instanceof StringArraySerializer)) {
                                if (A09 instanceof IterableSerializer) {
                                    AsArraySerializerBase asArraySerializerBase = (AsArraySerializerBase) A09;
                                    jsonSerializer = new IterableSerializer(asArraySerializerBase.A01, asArraySerializerBase.A02, c1cc, asArraySerializerBase.A05);
                                } else if (!(A09 instanceof EnumSetSerializer)) {
                                    if (A09 instanceof CollectionSerializer) {
                                        AsArraySerializerBase asArraySerializerBase2 = (AsArraySerializerBase) A09;
                                        jsonSerializer = new CollectionSerializer(asArraySerializerBase2.A01, asArraySerializerBase2.A02, asArraySerializerBase2.A03, c1cc, asArraySerializerBase2.A05);
                                    } else {
                                        boolean z = A09 instanceof IteratorSerializer;
                                        AsArraySerializerBase asArraySerializerBase3 = (AsArraySerializerBase) A09;
                                        jsonSerializer = z ? new IteratorSerializer(asArraySerializerBase3.A01, asArraySerializerBase3.A02, c1cc, asArraySerializerBase3.A05) : new IndexedListSerializer(asArraySerializerBase3.A01, asArraySerializerBase3.A02, asArraySerializerBase3.A03, c1cc, asArraySerializerBase3.A05);
                                    }
                                }
                            }
                        }
                    }
                    c19u3.A05(jsonSerializer);
                    if (i < length && (c19u = c19uArr[i]) != null) {
                        c19u.A05(jsonSerializer);
                    }
                }
                jsonSerializer = A09;
                c19u3.A05(jsonSerializer);
                if (i < length) {
                    c19u.A05(jsonSerializer);
                }
            }
        }
        C1DB c1db = this.A02;
        if (c1db != null) {
            c1db.A00 = (MapSerializer) c1db.A00.A1j(c1db.A01, c19l);
        }
    }

    public BeanSerializerBase(C1AR c1ar, C14031Bo c14031Bo, C19u[] c19uArr, C19u[] c19uArr2) {
        super(c1ar);
        this.A06 = c19uArr;
        this.A05 = c19uArr2;
        C17I c17i = null;
        if (c14031Bo == null) {
            this.A01 = null;
            this.A02 = null;
            this.A04 = null;
            this.A03 = null;
        } else {
            this.A01 = c14031Bo.A01;
            this.A02 = c14031Bo.A02;
            this.A04 = c14031Bo.A04;
            this.A03 = c14031Bo.A03;
            C18L A03 = c14031Bo.A07.A03();
            if (A03 != null) {
                c17i = A03.A00;
            }
        }
        this.A00 = c17i;
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public BeanSerializerBase(BeanSerializerBase beanSerializerBase, C1ED c1ed) {
        super(((StdSerializer) beanSerializerBase).A00);
        int length;
        int length2;
        C19u[] c19uArr = beanSerializerBase.A06;
        if (c19uArr != null && (length2 = c19uArr.length) != 0 && c1ed != C1ED.A00) {
            C19u[] c19uArr2 = new C19u[length2];
            int i = 0;
            do {
                C19u c19u = c19uArr[i];
                if (c19u != null) {
                    c19uArr2[i] = c19u.A01(c1ed);
                }
                i++;
            } while (i < length2);
            c19uArr = c19uArr2;
        }
        C19u[] c19uArr3 = beanSerializerBase.A05;
        if (c19uArr3 != null && (length = c19uArr3.length) != 0 && c1ed != C1ED.A00) {
            C19u[] c19uArr4 = new C19u[length];
            int i2 = 0;
            do {
                C19u c19u2 = c19uArr3[i2];
                if (c19u2 != null) {
                    c19uArr4[i2] = c19u2.A01(c1ed);
                }
                i2++;
            } while (i2 < length);
            c19uArr3 = c19uArr4;
        }
        this.A06 = c19uArr;
        this.A05 = c19uArr3;
        this.A01 = beanSerializerBase.A01;
        this.A02 = beanSerializerBase.A02;
        this.A03 = beanSerializerBase.A03;
        this.A04 = beanSerializerBase.A04;
        this.A00 = beanSerializerBase.A00;
    }

    public BeanSerializerBase(BeanSerializerBase beanSerializerBase, String[] strArr) {
        super(((StdSerializer) beanSerializerBase).A00);
        ArrayList A0S;
        HashSet A0n = C0S9.A0n();
        for (String str : strArr) {
            A0n.add(str);
        }
        C19u[] c19uArr = beanSerializerBase.A06;
        C19u[] c19uArr2 = beanSerializerBase.A05;
        int length = c19uArr.length;
        ArrayList A0S2 = AnonymousClass000.A0S(length);
        if (c19uArr2 == null) {
            A0S = null;
        } else {
            A0S = AnonymousClass000.A0S(length);
        }
        for (int i = 0; i < length; i++) {
            C19u c19u = c19uArr[i];
            if (!A0n.contains(c19u.A06._value)) {
                A0S2.add(c19u);
                if (c19uArr2 != null) {
                    A0S.add(c19uArr2[i]);
                }
            }
        }
        this.A06 = (C19u[]) A0S2.toArray(new C19u[A0S2.size()]);
        this.A05 = A0S != null ? (C19u[]) A0S.toArray(new C19u[A0S.size()]) : null;
        this.A01 = beanSerializerBase.A01;
        this.A02 = beanSerializerBase.A02;
        this.A03 = beanSerializerBase.A03;
        this.A04 = beanSerializerBase.A04;
        this.A00 = beanSerializerBase.A00;
    }

    public BeanSerializerBase(C1Cb c1Cb, BeanSerializerBase beanSerializerBase) {
        super(((StdSerializer) beanSerializerBase).A00);
        this.A06 = beanSerializerBase.A06;
        this.A05 = beanSerializerBase.A05;
        this.A01 = beanSerializerBase.A01;
        this.A02 = beanSerializerBase.A02;
        this.A03 = c1Cb;
        this.A04 = beanSerializerBase.A04;
        this.A00 = beanSerializerBase.A00;
    }
}
