package com.fasterxml.jackson.databind.ser.std;

import com.fasterxml.jackson.databind.JsonSerializer;
import com.fasterxml.jackson.databind.ser.ContainerSerializer;
import com.fasterxml.jackson.databind.ser.impl.IndexedListSerializer;
import com.fasterxml.jackson.databind.ser.impl.IteratorSerializer;
import java.io.IOException;
import java.lang.reflect.Modifier;
import java.util.Collection;
import java.util.EnumSet;
import java.util.Iterator;
import java.util.List;
import kotlin.AnonymousClass001;
import kotlin.C0pk;
import kotlin.C0q2;
import kotlin.C0q3;
import kotlin.C0qC;
import kotlin.C0qE;
import kotlin.C0qR;
import kotlin.C0qS;
import kotlin.C1CH;
import kotlin.C1Gd;
import kotlin.C1Ge;
import kotlin.C1sJ;
import kotlin.C1uK;
import kotlin.C1vB;
import kotlin.InterfaceC07081Ab;
import kotlin.InterfaceC08391rh;

/* loaded from: classes2.dex */
public abstract class AsArraySerializerBase<T> extends ContainerSerializer<T> implements C1CH {
    public C1uK A00;
    public final InterfaceC07081Ab A01;
    public final C0qE A02;
    public final JsonSerializer<Object> A03;
    public final C1sJ A04;
    public final boolean A05;

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Not initialized variable reg: 5, insn: 0x01d7: INVOKE (r11v0 ?? I:X.0q2), (r9v3 ?? I:java.lang.Object), (r0v18 ?? I:java.lang.Throwable), (r5 I:int) STATIC call: com.fasterxml.jackson.databind.ser.std.StdSerializer.A05(X.0q2, java.lang.Object, java.lang.Throwable, int):void A[MD:(X.0q2, java.lang.Object, java.lang.Throwable, int):void throws java.io.IOException (m)] (LINE:471), block:B:81:0x01d7 */
    /* JADX WARN: Not initialized variable reg: 5, insn: 0x01dd: INVOKE (r11v0 ?? I:X.0q2), (r9v1 ?? I:java.lang.Object), (r0v4 ?? I:java.lang.Throwable), (r5 I:int) STATIC call: com.fasterxml.jackson.databind.ser.std.StdSerializer.A05(X.0q2, java.lang.Object, java.lang.Throwable, int):void A[MD:(X.0q2, java.lang.Object, java.lang.Throwable, int):void throws java.io.IOException (m)] (LINE:477), block:B:171:0x01dd */
    /* JADX WARN: Type inference failed for: r3v19 */
    /* JADX WARN: Type inference failed for: r3v20 */
    /* JADX WARN: Type inference failed for: r3v5, types: [com.fasterxml.jackson.databind.JsonSerializer] */
    /* JADX WARN: Type inference failed for: r9v0, types: [T] */
    private final void A04(T t, C0qR c0qR, C0q2 c0q2) throws IOException, C0qS {
        int A05;
        int A052;
        if (this instanceof IterableSerializer) {
            Iterator<T> it = ((Iterable) t).iterator();
            if (it.hasNext()) {
                C1sJ c1sJ = this.A04;
                Class<?> cls = null;
                JsonSerializer jsonSerializer = null;
                do {
                    T next = it.next();
                    if (next == null) {
                        c0q2.A0E(c0qR);
                    } else {
                        Class<?> cls2 = next.getClass();
                        if (cls2 != cls) {
                            jsonSerializer = c0q2.A0A(this.A01, cls2);
                            cls = cls2;
                        }
                        if (c1sJ == null) {
                            jsonSerializer.serialize(next, c0qR, c0q2);
                        } else {
                            jsonSerializer.serializeWithType(next, c0qR, c0q2, c1sJ);
                        }
                    }
                } while (it.hasNext());
                return;
            }
            return;
        }
        if (this instanceof EnumSetSerializer) {
            JsonSerializer<Object> jsonSerializer2 = this.A03;
            Iterator it2 = ((EnumSet) t).iterator();
            while (it2.hasNext()) {
                Enum r2 = (Enum) it2.next();
                if (jsonSerializer2 == null) {
                    jsonSerializer2 = c0q2.A0A(this.A01, r2.getDeclaringClass());
                }
                jsonSerializer2.serialize(r2, c0qR, c0q2);
            }
            return;
        }
        if (this instanceof CollectionSerializer) {
            Collection collection = (Collection) t;
            JsonSerializer<Object> jsonSerializer3 = this.A03;
            try {
                if (jsonSerializer3 != null) {
                    Iterator it3 = collection.iterator();
                    if (it3.hasNext()) {
                        C1sJ c1sJ2 = this.A04;
                        int i = 0;
                        do {
                            Object next2 = it3.next();
                            if (next2 == null) {
                                c0q2.A0E(c0qR);
                            } else if (c1sJ2 == null) {
                                jsonSerializer3.serialize(next2, c0qR, c0q2);
                            } else {
                                jsonSerializer3.serializeWithType(next2, c0qR, c0q2, c1sJ2);
                            }
                            i++;
                        } while (it3.hasNext());
                        return;
                    }
                    return;
                }
                Iterator it4 = collection.iterator();
                if (it4.hasNext()) {
                    C1uK c1uK = this.A00;
                    C1sJ c1sJ3 = this.A04;
                    int i2 = 0;
                    do {
                        Object next3 = it4.next();
                        if (next3 == null) {
                            c0q2.A0E(c0qR);
                        } else {
                            Class<?> cls3 = next3.getClass();
                            JsonSerializer<Object> A01 = c1uK.A01(cls3);
                            if (A01 == null) {
                                C0qE c0qE = this.A02;
                                if (c0qE.A04()) {
                                    A01 = C1uK.A00(c0qE, c0q2, c1uK, this, cls3).A00;
                                } else {
                                    A01 = c0q2.A0A(this.A01, cls3);
                                    C1uK A02 = c1uK.A02(A01, cls3);
                                    if (c1uK != A02) {
                                        this.A00 = A02;
                                    }
                                }
                                c1uK = this.A00;
                            }
                            if (c1sJ3 == null) {
                                A01.serialize(next3, c0qR, c0q2);
                            } else {
                                A01.serializeWithType(next3, c0qR, c0q2, c1sJ3);
                            }
                        }
                        i2++;
                    } while (it4.hasNext());
                    return;
                }
                return;
            } catch (Exception e) {
                StdSerializer.A05(c0q2, collection, e, A052);
                throw null;
            }
        }
        if (this instanceof IteratorSerializer) {
            Iterator it5 = (Iterator) t;
            if (it5.hasNext()) {
                C1sJ c1sJ4 = this.A04;
                Class<?> cls4 = null;
                Object obj = null;
                do {
                    Object next4 = it5.next();
                    if (next4 == null) {
                        c0q2.A0E(c0qR);
                        obj = obj;
                    } else {
                        Class<?> cls5 = next4.getClass();
                        ?? r3 = obj;
                        if (cls5 != cls4) {
                            cls4 = cls5;
                            r3 = c0q2.A0A(this.A01, cls5);
                        }
                        if (c1sJ4 == null) {
                            r3.serialize(next4, c0qR, c0q2);
                            obj = r3;
                        } else {
                            r3.serializeWithType(next4, c0qR, c0q2, c1sJ4);
                            obj = r3;
                        }
                    }
                } while (it5.hasNext());
                return;
            }
            return;
        }
        List list = (List) t;
        JsonSerializer<Object> jsonSerializer4 = this.A03;
        try {
            if (jsonSerializer4 != null) {
                int size = list.size();
                if (size != 0) {
                    C1sJ c1sJ5 = this.A04;
                    for (int i3 = 0; i3 < size; i3++) {
                        Object obj2 = list.get(i3);
                        if (obj2 == null) {
                            c0q2.A0E(c0qR);
                        } else if (c1sJ5 == null) {
                            jsonSerializer4.serialize(obj2, c0qR, c0q2);
                        } else {
                            jsonSerializer4.serializeWithType(obj2, c0qR, c0q2, c1sJ5);
                        }
                    }
                    return;
                }
                return;
            }
            C1sJ c1sJ6 = this.A04;
            int size2 = list.size();
            if (c1sJ6 != null) {
                if (size2 != 0) {
                    C1uK c1uK2 = this.A00;
                    for (int i4 = 0; i4 < size2; i4++) {
                        Object obj3 = list.get(i4);
                        if (obj3 == null) {
                            c0q2.A0E(c0qR);
                        } else {
                            Class<?> cls6 = obj3.getClass();
                            JsonSerializer<Object> A012 = c1uK2.A01(cls6);
                            if (A012 == null) {
                                C0qE c0qE2 = this.A02;
                                if (c0qE2.A04()) {
                                    A012 = C1uK.A00(c0qE2, c0q2, c1uK2, this, cls6).A00;
                                } else {
                                    A012 = c0q2.A0A(this.A01, cls6);
                                    C1uK A022 = c1uK2.A02(A012, cls6);
                                    if (c1uK2 != A022) {
                                        this.A00 = A022;
                                    }
                                }
                                c1uK2 = this.A00;
                            }
                            A012.serializeWithType(obj3, c0qR, c0q2, c1sJ6);
                        }
                    }
                    return;
                }
                return;
            }
            if (size2 != 0) {
                C1uK c1uK3 = this.A00;
                for (int i5 = 0; i5 < size2; i5++) {
                    Object obj4 = list.get(i5);
                    if (obj4 == null) {
                        c0q2.A0E(c0qR);
                    } else {
                        Class<?> cls7 = obj4.getClass();
                        JsonSerializer<Object> A013 = c1uK3.A01(cls7);
                        if (A013 == null) {
                            C0qE c0qE3 = this.A02;
                            if (c0qE3.A04()) {
                                A013 = C1uK.A00(c0qE3, c0q2, c1uK3, this, cls7).A00;
                            } else {
                                A013 = c0q2.A0A(this.A01, cls7);
                                C1uK A023 = c1uK3.A02(A013, cls7);
                                if (c1uK3 != A023) {
                                    this.A00 = A023;
                                }
                            }
                            c1uK3 = this.A00;
                        }
                        A013.serialize(obj4, c0qR, c0q2);
                    }
                }
            }
        } catch (Exception e2) {
            StdSerializer.A05(c0q2, list, e2, A05);
            throw null;
        }
    }

    /* JADX WARN: Incorrect types in method signature: (LX/0q2;LX/1Ab;)Lcom/fasterxml/jackson/databind/JsonSerializer<*>; */
    @Override // kotlin.C1CH
    public final JsonSerializer A2B(InterfaceC07081Ab interfaceC07081Ab, C0q2 c0q2) throws C0qC {
        JsonSerializer<Object> jsonSerializer;
        C0pk A3o;
        Object A0a;
        C1sJ c1sJ = this.A04;
        if (c1sJ != null) {
            c1sJ = c1sJ.A01(interfaceC07081Ab);
        }
        if (interfaceC07081Ab == null || (A3o = interfaceC07081Ab.A3o()) == null || (A0a = C1Ge.A0a(c0q2, A3o)) == null || (jsonSerializer = c0q2.A0C(A3o, A0a)) == null) {
            jsonSerializer = this.A03;
        }
        StdSerializer.A03(interfaceC07081Ab, c0q2);
        if (jsonSerializer == null) {
            C0qE c0qE = this.A02;
            if (c0qE != null && (this.A05 || ContainerSerializer.A01(interfaceC07081Ab, c0q2))) {
                jsonSerializer = c0q2.A09(interfaceC07081Ab, c0qE);
            }
        } else {
            jsonSerializer = C1Gd.A0K(interfaceC07081Ab, jsonSerializer, c0q2);
        }
        return (jsonSerializer == this.A03 && interfaceC07081Ab == this.A01 && c1sJ == c1sJ) ? this : this instanceof IterableSerializer ? new IterableSerializer(interfaceC07081Ab, jsonSerializer, c1sJ, (IterableSerializer) this) : this instanceof EnumSetSerializer ? new EnumSetSerializer(interfaceC07081Ab, jsonSerializer, c1sJ, (EnumSetSerializer) this) : this instanceof CollectionSerializer ? new CollectionSerializer(interfaceC07081Ab, jsonSerializer, c1sJ, (CollectionSerializer) this) : this instanceof IteratorSerializer ? new IteratorSerializer(interfaceC07081Ab, jsonSerializer, c1sJ, (IteratorSerializer) this) : new IndexedListSerializer(interfaceC07081Ab, jsonSerializer, c1sJ, (IndexedListSerializer) this);
    }

    @Override // com.fasterxml.jackson.databind.ser.std.StdSerializer, com.fasterxml.jackson.databind.JsonSerializer
    public final void acceptJsonFormatVisitor(InterfaceC08391rh interfaceC08391rh, C0qE c0qE) throws C0qC {
        if (interfaceC08391rh != null) {
            throw AnonymousClass001.A0O("expectArrayFormat");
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

    /* JADX WARN: Incorrect types in method signature: (Lcom/fasterxml/jackson/databind/ser/std/AsArraySerializerBase<*>;LX/1Ab;LX/1sJ;Lcom/fasterxml/jackson/databind/JsonSerializer<*>;)V */
    public AsArraySerializerBase(InterfaceC07081Ab interfaceC07081Ab, JsonSerializer jsonSerializer, C1sJ c1sJ, AsArraySerializerBase asArraySerializerBase) {
        super(asArraySerializerBase);
        this.A02 = asArraySerializerBase.A02;
        this.A05 = asArraySerializerBase.A05;
        this.A04 = c1sJ;
        this.A01 = interfaceC07081Ab;
        this.A03 = jsonSerializer;
        this.A00 = asArraySerializerBase.A00;
    }

    @Override // com.fasterxml.jackson.databind.JsonSerializer
    public final void serializeWithType(T t, C0qR c0qR, C0q2 c0q2, C1sJ c1sJ) throws IOException, C0qS {
        c1sJ.A03(c0qR, t);
        A04(t, c0qR, c0q2);
        c1sJ.A06(c0qR, t);
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/Class<*>;LX/0qE;ZLX/1sJ;LX/1Ab;Lcom/fasterxml/jackson/databind/JsonSerializer<Ljava/lang/Object;>;)V */
    public AsArraySerializerBase(InterfaceC07081Ab interfaceC07081Ab, C0qE c0qE, JsonSerializer jsonSerializer, C1sJ c1sJ, Class cls, boolean z) {
        super(cls, false);
        boolean z2 = false;
        this.A02 = c0qE;
        if (z || (c0qE != null && Modifier.isFinal(c0qE._class.getModifiers()))) {
            z2 = true;
        }
        this.A05 = z2;
        this.A04 = c1sJ;
        this.A01 = interfaceC07081Ab;
        this.A03 = jsonSerializer;
        this.A00 = C1vB.A00;
    }
}
