package com.fasterxml.jackson.databind.ser.std;

import com.fasterxml.jackson.databind.JsonSerializer;
import com.fasterxml.jackson.databind.ser.BeanSerializer;
import com.fasterxml.jackson.databind.ser.ContainerSerializer;
import com.fasterxml.jackson.databind.ser.impl.BeanAsArraySerializer;
import com.fasterxml.jackson.databind.ser.impl.IndexedListSerializer;
import com.fasterxml.jackson.databind.ser.impl.IteratorSerializer;
import com.fasterxml.jackson.databind.ser.impl.StringArraySerializer;
import com.fasterxml.jackson.databind.ser.impl.UnwrappingBeanSerializer;
import java.io.IOException;
import java.lang.reflect.Method;
import java.lang.reflect.Modifier;
import java.util.ArrayList;
import java.util.HashSet;
import java.util.Map;
import kotlin.AnonymousClass001;
import kotlin.AnonymousClass197;
import kotlin.AnonymousClass198;
import kotlin.C03K;
import kotlin.C08431tl;
import kotlin.C08461ua;
import kotlin.C0pk;
import kotlin.C0q2;
import kotlin.C0qC;
import kotlin.C0qE;
import kotlin.C0qI;
import kotlin.C0qO;
import kotlin.C0qR;
import kotlin.C0qS;
import kotlin.C1Af;
import kotlin.C1CD;
import kotlin.C1CH;
import kotlin.C1CI;
import kotlin.C1sJ;
import kotlin.C1tM;
import kotlin.C1v4;
import kotlin.C1v7;
import kotlin.C1vP;
import kotlin.C1vT;
import kotlin.C59N;
import kotlin.InterfaceC08391rh;

/* loaded from: classes2.dex */
public abstract class BeanSerializerBase extends StdSerializer<Object> implements C1CH, C1CI, C1CD, C1vT {
    public static final C08431tl[] A07 = new C08431tl[0];
    public final AnonymousClass197 A00;
    public final C0pk A01;
    public final C1vP A02;
    public final C1v7 A03;
    public final Object A04;
    public final C08431tl[] A05;
    public final C08431tl[] A06;

    @Override // com.fasterxml.jackson.databind.ser.std.StdSerializer, com.fasterxml.jackson.databind.JsonSerializer
    public abstract void serialize(Object obj, C0qR c0qR, C0q2 c0q2) throws IOException, C0qS;

    private final BeanSerializerBase A01(C1v7 c1v7) {
        return this instanceof UnwrappingBeanSerializer ? new UnwrappingBeanSerializer(c1v7, (UnwrappingBeanSerializer) this) : this instanceof BeanAsArraySerializer ? ((BeanAsArraySerializer) this).A00.A01(c1v7) : new BeanSerializer(c1v7, this);
    }

    public final void A02() throws IOException, C0qS {
        throw new C0qC(AnonymousClass001.A0Z("'; no FilterProvider configured", AnonymousClass001.A0h(this.A04, "Can not resolve BeanPropertyFilter with id '")));
    }

    public final void A03(C0qR c0qR, C0q2 c0q2, Object obj, boolean z) throws IOException, C0qS {
        C1v7 c1v7 = this.A03;
        C1tM A0D = c0q2.A0D(c1v7.A00, obj);
        Object obj2 = A0D.A00;
        if (obj2 == null || (!A0D.A01 && !c1v7.A04)) {
            obj2 = A0D.A02.A01(obj);
            A0D.A00 = obj2;
            if (!c1v7.A04) {
                if (z) {
                    c0qR.A0M();
                }
                C0qO c0qO = c1v7.A01;
                A0D.A01 = true;
                if (c0qO != null) {
                    c0qR.A0T(c0qO);
                    c1v7.A03.serialize(A0D.A00, c0qR, c0q2);
                }
                if (this.A04 != null) {
                    A02();
                    throw null;
                }
                A04(obj, c0qR, c0q2);
                if (z) {
                    c0qR.A0J();
                    return;
                }
                return;
            }
        }
        c1v7.A03.serialize(obj2, c0qR, c0q2);
    }

    public final void A04(Object obj, C0qR c0qR, C0q2 c0q2) throws IOException, C0qS {
        C0pk c0pk;
        Object A0M;
        C08431tl[] c08431tlArr = this.A05;
        if (c08431tlArr == null || c0q2._serializationView == null) {
            c08431tlArr = this.A06;
        }
        try {
            for (C08431tl c08431tl : c08431tlArr) {
                if (c08431tl != null) {
                    c08431tl.A06(obj, c0qR, c0q2);
                }
            }
            C1vP c1vP = this.A02;
            if (c1vP == null || (A0M = (c0pk = c1vP.A02).A0M(obj)) == null) {
                return;
            }
            if (!(A0M instanceof Map)) {
                throw new C0qC(C03K.A0E("Value returned by 'any-getter' (", c0pk.A0G(), "()) not java.util.Map but ", AnonymousClass001.A0U(A0M)));
            }
            c1vP.A00.A04(c0qR, c0q2, (Map) A0M);
        } catch (Exception e) {
            StdSerializer.A04(c0q2, obj, 0 != c08431tlArr.length ? c08431tlArr[0].A06._value : "[anySetter]", e);
            throw null;
        } catch (StackOverflowError e2) {
            C0qC c0qC = new C0qC("Infinite recursion (StackOverflowError)", e2);
            c0qC.A05(new C1Af(obj, 0 != c08431tlArr.length ? c08431tlArr[0].A06._value : "[anySetter]"));
            throw c0qC;
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:71:0x0134, code lost:
    
        if (r13 != null) goto L13;
     */
    /* JADX WARN: Incorrect types in method signature: (LX/0q2;LX/1Ab;)Lcom/fasterxml/jackson/databind/JsonSerializer<*>; */
    /* JADX WARN: Removed duplicated region for block: B:16:0x0064  */
    /* JADX WARN: Removed duplicated region for block: B:20:0x006b  */
    /* JADX WARN: Removed duplicated region for block: B:21:0x009f  */
    /* JADX WARN: Removed duplicated region for block: B:26:0x0075  */
    /* JADX WARN: Removed duplicated region for block: B:32:0x0085  */
    @Override // kotlin.C1CH
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final com.fasterxml.jackson.databind.JsonSerializer A2B(kotlin.InterfaceC07081Ab r23, kotlin.C0q2 r24) throws kotlin.C0qC {
        /*
            Method dump skipped, instructions count: 338
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.databind.ser.std.BeanSerializerBase.A2B(X.1Ab, X.0q2):com.fasterxml.jackson.databind.JsonSerializer");
    }

    @Override // kotlin.C1CI
    public final void A8A(C0q2 c0q2) throws C0qC {
        JsonSerializer jsonSerializer;
        C08431tl c08431tl;
        C1sJ c1sJ;
        Object A0d;
        JsonSerializer<Object> jsonSerializer2;
        C08431tl c08431tl2;
        C08431tl[] c08431tlArr = this.A05;
        int length = c08431tlArr == null ? 0 : c08431tlArr.length;
        C08431tl[] c08431tlArr2 = this.A06;
        int length2 = c08431tlArr2.length;
        for (int i = 0; i < length2; i++) {
            C08431tl c08431tl3 = c08431tlArr2[i];
            if (!c08431tl3.A0D && c08431tl3.A01 == null && (jsonSerializer2 = c0q2._nullValueSerializer) != null) {
                c08431tl3.A03(jsonSerializer2);
                if (i < length && (c08431tl2 = c08431tlArr[i]) != null) {
                    c08431tl2.A03(jsonSerializer2);
                }
            }
            if (c08431tl3.A02 == null) {
                C0qI A02 = c0q2._config.A02();
                if (A02 != null && (A0d = A02.A0d(c08431tl3.A09)) != null) {
                    c0q2.A05(A0d);
                    throw AnonymousClass001.A0O("getOutputType");
                }
                C0qE c0qE = c08431tl3.A07;
                if (c0qE == null) {
                    Method method = c08431tl3.A0B;
                    c0qE = C08461ua.A04(c0q2.A07(), method != null ? method.getGenericReturnType() : c08431tl3.A0A.getGenericType());
                    if (!Modifier.isFinal(c0qE._class.getModifiers())) {
                        if (c0qE.A0M() || c0qE.A09() > 0) {
                            c08431tl3.A00 = c0qE;
                        }
                    }
                }
                JsonSerializer A09 = c0q2.A09(c08431tl3, c0qE);
                if (c0qE.A0M() && (c1sJ = (C1sJ) c0qE.A0A()._typeHandler) != null && (A09 instanceof ContainerSerializer)) {
                    A09 = (ContainerSerializer) A09;
                    if (A09 instanceof MapSerializer) {
                        jsonSerializer = new MapSerializer(c1sJ, (MapSerializer) A09);
                    } else if (A09 instanceof EnumMapSerializer) {
                        EnumMapSerializer enumMapSerializer = (EnumMapSerializer) A09;
                        jsonSerializer = new EnumMapSerializer(enumMapSerializer.A01, enumMapSerializer.A02, c1sJ, enumMapSerializer.A04, enumMapSerializer.A05);
                    } else if (!(A09 instanceof StdArraySerializers$IntArraySerializer)) {
                        if (A09 instanceof StdArraySerializers$ShortArraySerializer) {
                            StdArraySerializers$ShortArraySerializer stdArraySerializers$ShortArraySerializer = (StdArraySerializers$ShortArraySerializer) A09;
                            jsonSerializer = new StdArraySerializers$ShortArraySerializer(((ArraySerializerBase) stdArraySerializers$ShortArraySerializer).A00, c1sJ, stdArraySerializers$ShortArraySerializer);
                        } else if (A09 instanceof StdArraySerializers$LongArraySerializer) {
                            StdArraySerializers$LongArraySerializer stdArraySerializers$LongArraySerializer = (StdArraySerializers$LongArraySerializer) A09;
                            jsonSerializer = new StdArraySerializers$LongArraySerializer(((ArraySerializerBase) stdArraySerializers$LongArraySerializer).A00, c1sJ, stdArraySerializers$LongArraySerializer);
                        } else if (A09 instanceof StdArraySerializers$FloatArraySerializer) {
                            StdArraySerializers$FloatArraySerializer stdArraySerializers$FloatArraySerializer = (StdArraySerializers$FloatArraySerializer) A09;
                            jsonSerializer = new StdArraySerializers$FloatArraySerializer(((ArraySerializerBase) stdArraySerializers$FloatArraySerializer).A00, c1sJ, stdArraySerializers$FloatArraySerializer);
                        } else if (!(A09 instanceof StdArraySerializers$DoubleArraySerializer) && !(A09 instanceof StdArraySerializers$BooleanArraySerializer)) {
                            if (A09 instanceof ObjectArraySerializer) {
                                ObjectArraySerializer objectArraySerializer = (ObjectArraySerializer) A09;
                                jsonSerializer = new ObjectArraySerializer(objectArraySerializer.A02, objectArraySerializer.A00, c1sJ, objectArraySerializer.A04);
                            } else if (!(A09 instanceof StringArraySerializer)) {
                                if (A09 instanceof IterableSerializer) {
                                    AsArraySerializerBase asArraySerializerBase = (AsArraySerializerBase) A09;
                                    jsonSerializer = new IterableSerializer(asArraySerializerBase.A01, asArraySerializerBase.A02, c1sJ, asArraySerializerBase.A05);
                                } else if (!(A09 instanceof EnumSetSerializer)) {
                                    if (A09 instanceof CollectionSerializer) {
                                        AsArraySerializerBase asArraySerializerBase2 = (AsArraySerializerBase) A09;
                                        jsonSerializer = new CollectionSerializer(asArraySerializerBase2.A01, asArraySerializerBase2.A02, asArraySerializerBase2.A03, c1sJ, asArraySerializerBase2.A05);
                                    } else {
                                        boolean z = A09 instanceof IteratorSerializer;
                                        AsArraySerializerBase asArraySerializerBase3 = (AsArraySerializerBase) A09;
                                        jsonSerializer = z ? new IteratorSerializer(asArraySerializerBase3.A01, asArraySerializerBase3.A02, c1sJ, asArraySerializerBase3.A05) : new IndexedListSerializer(asArraySerializerBase3.A01, asArraySerializerBase3.A02, asArraySerializerBase3.A03, c1sJ, asArraySerializerBase3.A05);
                                    }
                                }
                            }
                        }
                    }
                    c08431tl3.A05(jsonSerializer);
                    if (i < length && (c08431tl = c08431tlArr[i]) != null) {
                        c08431tl.A05(jsonSerializer);
                    }
                }
                jsonSerializer = A09;
                c08431tl3.A05(jsonSerializer);
                if (i < length) {
                    c08431tl.A05(jsonSerializer);
                }
            }
        }
        C1vP c1vP = this.A02;
        if (c1vP != null) {
            c1vP.A00 = (MapSerializer) c1vP.A00.A2B(c1vP.A01, c0q2);
        }
    }

    @Override // com.fasterxml.jackson.databind.ser.std.StdSerializer, com.fasterxml.jackson.databind.JsonSerializer
    public final void acceptJsonFormatVisitor(InterfaceC08391rh interfaceC08391rh, C0qE c0qE) throws C0qC {
        if (interfaceC08391rh != null) {
            throw AnonymousClass001.A0O("expectObjectFormat");
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:20:0x0037  */
    @Override // com.fasterxml.jackson.databind.JsonSerializer
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void serializeWithType(java.lang.Object r6, kotlin.C0qR r7, kotlin.C0q2 r8, kotlin.C1sJ r9) throws java.io.IOException, kotlin.C0qS {
        /*
            r5 = this;
            X.1v7 r4 = r5.A03
            if (r4 == 0) goto L5c
            X.19a<?> r0 = r4.A00
            X.1tM r3 = r8.A0D(r0, r6)
            java.lang.Object r1 = r3.A00
            if (r1 == 0) goto L1c
            boolean r0 = r3.A01
            if (r0 != 0) goto L16
            boolean r0 = r4.A04
            if (r0 == 0) goto L1c
        L16:
            com.fasterxml.jackson.databind.JsonSerializer<java.lang.Object> r0 = r4.A03
            r0.serialize(r1, r7, r8)
            return
        L1c:
            X.19a<?> r0 = r3.A02
            java.lang.Object r1 = r0.A01(r6)
            r3.A00 = r1
            boolean r0 = r4.A04
            if (r0 != 0) goto L16
            X.0pk r0 = r5.A01
            if (r0 != 0) goto L42
            r1 = 0
        L2d:
            r9.A04(r7, r6)
        L30:
            X.0qO r2 = r4.A01
            r0 = 1
            r3.A01 = r0
            if (r2 == 0) goto L64
            r7.A0T(r2)
            com.fasterxml.jackson.databind.JsonSerializer<java.lang.Object> r2 = r4.A03
            java.lang.Object r0 = r3.A00
            r2.serialize(r0, r7, r8)
            goto L64
        L42:
            java.lang.Object r1 = r0.A0M(r6)
            if (r1 != 0) goto L50
            java.lang.String r1 = ""
        L4a:
            if (r1 == 0) goto L2d
            r9.A0A(r7, r1)
            goto L30
        L50:
            boolean r0 = r1 instanceof java.lang.String
            if (r0 == 0) goto L57
            java.lang.String r1 = (java.lang.String) r1
            goto L4a
        L57:
            java.lang.String r1 = r1.toString()
            goto L4a
        L5c:
            X.0pk r0 = r5.A01
            if (r0 != 0) goto L6d
            r1 = 0
        L61:
            r9.A04(r7, r6)
        L64:
            java.lang.Object r0 = r5.A04
            if (r0 == 0) goto L87
            r5.A02()
            r0 = 0
            throw r0
        L6d:
            java.lang.Object r1 = r0.A0M(r6)
            if (r1 != 0) goto L7b
            java.lang.String r1 = ""
        L75:
            if (r1 == 0) goto L61
            r9.A0A(r7, r1)
            goto L64
        L7b:
            boolean r0 = r1 instanceof java.lang.String
            if (r0 == 0) goto L82
            java.lang.String r1 = (java.lang.String) r1
            goto L75
        L82:
            java.lang.String r1 = r1.toString()
            goto L75
        L87:
            r5.A04(r6, r7, r8)
            if (r1 != 0) goto L90
            r9.A07(r7, r6)
            return
        L90:
            r9.A09(r7, r6, r1)
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.databind.ser.std.BeanSerializerBase.serializeWithType(java.lang.Object, X.0qR, X.0q2, X.1sJ):void");
    }

    @Override // com.fasterxml.jackson.databind.JsonSerializer
    public final boolean usesObjectId() {
        return AnonymousClass001.A1W(this.A03);
    }

    public BeanSerializerBase(C0qE c0qE, C1v4 c1v4, C08431tl[] c08431tlArr, C08431tl[] c08431tlArr2) {
        super(c0qE);
        this.A06 = c08431tlArr;
        this.A05 = c08431tlArr2;
        AnonymousClass197 anonymousClass197 = null;
        if (c1v4 == null) {
            this.A01 = null;
            this.A02 = null;
            this.A04 = null;
            this.A03 = null;
        } else {
            this.A01 = c1v4.A01;
            this.A02 = c1v4.A02;
            this.A04 = c1v4.A04;
            this.A03 = c1v4.A03;
            AnonymousClass198 A03 = c1v4.A07.A03();
            if (A03 != null) {
                anonymousClass197 = A03.A00;
            }
        }
        this.A00 = anonymousClass197;
    }

    public BeanSerializerBase(BeanSerializerBase beanSerializerBase, String[] strArr) {
        super(((StdSerializer) beanSerializerBase).A00);
        ArrayList A0n;
        HashSet A0q = AnonymousClass001.A0q();
        for (String str : strArr) {
            A0q.add(str);
        }
        C08431tl[] c08431tlArr = beanSerializerBase.A06;
        C08431tl[] c08431tlArr2 = beanSerializerBase.A05;
        int length = c08431tlArr.length;
        ArrayList A0n2 = AnonymousClass001.A0n(length);
        if (c08431tlArr2 == null) {
            A0n = null;
        } else {
            A0n = AnonymousClass001.A0n(length);
        }
        for (int i = 0; i < length; i++) {
            C08431tl c08431tl = c08431tlArr[i];
            if (!A0q.contains(c08431tl.A06._value)) {
                A0n2.add(c08431tl);
                if (c08431tlArr2 != null) {
                    A0n.add(c08431tlArr2[i]);
                }
            }
        }
        this.A06 = (C08431tl[]) A0n2.toArray(new C08431tl[A0n2.size()]);
        this.A05 = A0n != null ? (C08431tl[]) A0n.toArray(new C08431tl[A0n.size()]) : null;
        this.A01 = beanSerializerBase.A01;
        this.A02 = beanSerializerBase.A02;
        this.A03 = beanSerializerBase.A03;
        this.A04 = beanSerializerBase.A04;
        this.A00 = beanSerializerBase.A00;
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public BeanSerializerBase(BeanSerializerBase beanSerializerBase, C59N c59n) {
        super(((StdSerializer) beanSerializerBase).A00);
        int length;
        int length2;
        C08431tl[] c08431tlArr = beanSerializerBase.A06;
        if (c08431tlArr != null && (length2 = c08431tlArr.length) != 0 && c59n != null && c59n != C59N.A00) {
            C08431tl[] c08431tlArr2 = new C08431tl[length2];
            int i = 0;
            do {
                C08431tl c08431tl = c08431tlArr[i];
                if (c08431tl != null) {
                    c08431tlArr2[i] = c08431tl.A01(c59n);
                }
                i++;
            } while (i < length2);
            c08431tlArr = c08431tlArr2;
        }
        C08431tl[] c08431tlArr3 = beanSerializerBase.A05;
        if (c08431tlArr3 != null && (length = c08431tlArr3.length) != 0 && c59n != null && c59n != C59N.A00) {
            C08431tl[] c08431tlArr4 = new C08431tl[length];
            int i2 = 0;
            do {
                C08431tl c08431tl2 = c08431tlArr3[i2];
                if (c08431tl2 != null) {
                    c08431tlArr4[i2] = c08431tl2.A01(c59n);
                }
                i2++;
            } while (i2 < length);
            c08431tlArr3 = c08431tlArr4;
        }
        this.A06 = c08431tlArr;
        this.A05 = c08431tlArr3;
        this.A01 = beanSerializerBase.A01;
        this.A02 = beanSerializerBase.A02;
        this.A03 = beanSerializerBase.A03;
        this.A04 = beanSerializerBase.A04;
        this.A00 = beanSerializerBase.A00;
    }

    public BeanSerializerBase(C1v7 c1v7, BeanSerializerBase beanSerializerBase) {
        super(((StdSerializer) beanSerializerBase).A00);
        this.A06 = beanSerializerBase.A06;
        this.A05 = beanSerializerBase.A05;
        this.A01 = beanSerializerBase.A01;
        this.A02 = beanSerializerBase.A02;
        this.A03 = c1v7;
        this.A04 = beanSerializerBase.A04;
        this.A00 = beanSerializerBase.A00;
    }
}
