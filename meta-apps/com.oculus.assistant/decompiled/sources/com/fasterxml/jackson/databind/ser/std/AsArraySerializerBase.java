package com.fasterxml.jackson.databind.ser.std;

import X.C0S9;
import X.C16d;
import X.C19l;
import X.C1AR;
import X.C1CC;
import X.C1CP;
import X.C1CX;
import X.C1DV;
import X.C1Dn;
import X.C1Dr;
import X.InterfaceC138418r;
import com.fasterxml.jackson.databind.JsonSerializer;
import com.fasterxml.jackson.databind.ser.ContainerSerializer;
import com.fasterxml.jackson.databind.ser.impl.IndexedListSerializer;
import com.fasterxml.jackson.databind.ser.impl.IteratorSerializer;
import java.lang.reflect.Modifier;
import java.util.Collection;
import java.util.EnumSet;
import java.util.Iterator;
import java.util.List;

/* loaded from: classes2.dex */
public abstract class AsArraySerializerBase extends ContainerSerializer implements C1Dn {
    public C1CP A00;
    public final InterfaceC138418r A01;
    public final C1AR A02;
    public final JsonSerializer A03;
    public final C1CC A04;
    public final boolean A05;

    /* JADX WARN: Not initialized variable reg: 4, insn: 0x01fb: INVOKE (r10v0 ?? I:X.19l), (r11v3 ?? I:java.lang.Object), (r0v20 ?? I:java.lang.Throwable), (r4 I:int) STATIC call: com.fasterxml.jackson.databind.ser.std.StdSerializer.A04(X.19l, java.lang.Object, java.lang.Throwable, int):void A[MD:(X.19l, java.lang.Object, java.lang.Throwable, int):void (m)] (LINE:507), block:B:84:0x01fb */
    /* JADX WARN: Not initialized variable reg: 4, insn: 0x0201: INVOKE (r10v0 ?? I:X.19l), (r11v1 ?? I:java.lang.Object), (r0v4 ?? I:java.lang.Throwable), (r4 I:int) STATIC call: com.fasterxml.jackson.databind.ser.std.StdSerializer.A04(X.19l, java.lang.Object, java.lang.Throwable, int):void A[MD:(X.19l, java.lang.Object, java.lang.Throwable, int):void (m)] (LINE:513), block:B:180:0x0201 */
    public final void A0B(C16d c16d, C19l c19l, Object obj) {
        int A04;
        int A042;
        if (this instanceof IterableSerializer) {
            Iterator it = ((Iterable) obj).iterator();
            if (it.hasNext()) {
                C1CC c1cc = this.A04;
                Class<?> cls = null;
                JsonSerializer jsonSerializer = null;
                do {
                    Object next = it.next();
                    if (next == null) {
                        c19l.A0E(c16d);
                    } else {
                        Class<?> cls2 = next.getClass();
                        if (cls2 != cls) {
                            jsonSerializer = c19l.A0A(this.A01, cls2);
                            cls = cls2;
                        }
                        if (c1cc == null) {
                            jsonSerializer.A08(c16d, c19l, next);
                        } else {
                            jsonSerializer.A07(c16d, c19l, c1cc, next);
                        }
                    }
                } while (it.hasNext());
                return;
            }
            return;
        }
        if (this instanceof EnumSetSerializer) {
            JsonSerializer jsonSerializer2 = this.A03;
            Iterator it2 = ((EnumSet) obj).iterator();
            while (it2.hasNext()) {
                Enum r2 = (Enum) it2.next();
                if (jsonSerializer2 == null) {
                    jsonSerializer2 = c19l.A0A(this.A01, r2.getDeclaringClass());
                }
                jsonSerializer2.A08(c16d, c19l, r2);
            }
            return;
        }
        if (this instanceof CollectionSerializer) {
            Collection collection = (Collection) obj;
            JsonSerializer jsonSerializer3 = this.A03;
            try {
                if (jsonSerializer3 != null) {
                    Iterator it3 = collection.iterator();
                    if (it3.hasNext()) {
                        C1CC c1cc2 = this.A04;
                        int i = 0;
                        do {
                            Object next2 = it3.next();
                            if (next2 == null) {
                                c19l.A0E(c16d);
                            } else if (c1cc2 == null) {
                                jsonSerializer3.A08(c16d, c19l, next2);
                            } else {
                                jsonSerializer3.A07(c16d, c19l, c1cc2, next2);
                            }
                            i++;
                        } while (it3.hasNext());
                        return;
                    }
                    return;
                }
                Iterator it4 = collection.iterator();
                if (it4.hasNext()) {
                    C1CP c1cp = this.A00;
                    C1CC c1cc3 = this.A04;
                    int i2 = 0;
                    do {
                        Object next3 = it4.next();
                        if (next3 == null) {
                            c19l.A0E(c16d);
                        } else {
                            Class<?> cls3 = next3.getClass();
                            JsonSerializer A00 = c1cp.A00(cls3);
                            if (A00 == null) {
                                C1AR c1ar = this.A02;
                                if (c1ar.A0E()) {
                                    C1DV A01 = c1cp.A01(this.A01, c19l.A04(c1ar, cls3), c19l);
                                    C1CP c1cp2 = A01.A01;
                                    if (c1cp != c1cp2) {
                                        this.A00 = c1cp2;
                                    }
                                    A00 = A01.A00;
                                } else {
                                    A00 = c19l.A0A(this.A01, cls3);
                                    C1CP A02 = c1cp.A02(A00, cls3);
                                    if (c1cp != A02) {
                                        this.A00 = A02;
                                    }
                                }
                                c1cp = this.A00;
                            }
                            if (c1cc3 == null) {
                                A00.A08(c16d, c19l, next3);
                            } else {
                                A00.A07(c16d, c19l, c1cc3, next3);
                            }
                        }
                        i2++;
                    } while (it4.hasNext());
                    return;
                }
                return;
            } catch (Exception e) {
                StdSerializer.A04(c19l, collection, e, A042);
                throw null;
            }
        }
        if (this instanceof IteratorSerializer) {
            Iterator it5 = (Iterator) obj;
            if (it5.hasNext()) {
                C1CC c1cc4 = this.A04;
                Class<?> cls4 = null;
                JsonSerializer jsonSerializer4 = null;
                do {
                    Object next4 = it5.next();
                    if (next4 == null) {
                        c19l.A0E(c16d);
                    } else {
                        Class<?> cls5 = next4.getClass();
                        if (cls5 != cls4) {
                            jsonSerializer4 = c19l.A0A(this.A01, cls5);
                            cls4 = cls5;
                        }
                        if (c1cc4 == null) {
                            jsonSerializer4.A08(c16d, c19l, next4);
                        } else {
                            jsonSerializer4.A07(c16d, c19l, c1cc4, next4);
                        }
                    }
                } while (it5.hasNext());
                return;
            }
            return;
        }
        List list = (List) obj;
        JsonSerializer jsonSerializer5 = this.A03;
        try {
            if (jsonSerializer5 != null) {
                int size = list.size();
                if (size != 0) {
                    C1CC c1cc5 = this.A04;
                    for (int i3 = 0; i3 < size; i3++) {
                        Object obj2 = list.get(i3);
                        if (obj2 == null) {
                            c19l.A0E(c16d);
                        } else if (c1cc5 == null) {
                            jsonSerializer5.A08(c16d, c19l, obj2);
                        } else {
                            jsonSerializer5.A07(c16d, c19l, c1cc5, obj2);
                        }
                    }
                    return;
                }
                return;
            }
            C1CC c1cc6 = this.A04;
            int size2 = list.size();
            if (c1cc6 != null) {
                if (size2 != 0) {
                    C1CP c1cp3 = this.A00;
                    for (int i4 = 0; i4 < size2; i4++) {
                        Object obj3 = list.get(i4);
                        if (obj3 == null) {
                            c19l.A0E(c16d);
                        } else {
                            Class<?> cls6 = obj3.getClass();
                            JsonSerializer A002 = c1cp3.A00(cls6);
                            if (A002 == null) {
                                C1AR c1ar2 = this.A02;
                                if (c1ar2.A0E()) {
                                    C1DV A012 = c1cp3.A01(this.A01, c19l.A04(c1ar2, cls6), c19l);
                                    C1CP c1cp4 = A012.A01;
                                    if (c1cp3 != c1cp4) {
                                        this.A00 = c1cp4;
                                    }
                                    A002 = A012.A00;
                                } else {
                                    A002 = c19l.A0A(this.A01, cls6);
                                    C1CP A022 = c1cp3.A02(A002, cls6);
                                    if (c1cp3 != A022) {
                                        this.A00 = A022;
                                    }
                                }
                                c1cp3 = this.A00;
                            }
                            A002.A07(c16d, c19l, c1cc6, obj3);
                        }
                    }
                    return;
                }
                return;
            }
            if (size2 != 0) {
                C1CP c1cp5 = this.A00;
                for (int i5 = 0; i5 < size2; i5++) {
                    Object obj4 = list.get(i5);
                    if (obj4 == null) {
                        c19l.A0E(c16d);
                    } else {
                        Class<?> cls7 = obj4.getClass();
                        JsonSerializer A003 = c1cp5.A00(cls7);
                        if (A003 == null) {
                            C1AR c1ar3 = this.A02;
                            if (c1ar3.A0E()) {
                                C1DV A013 = c1cp5.A01(this.A01, c19l.A04(c1ar3, cls7), c19l);
                                C1CP c1cp6 = A013.A01;
                                if (c1cp5 != c1cp6) {
                                    this.A00 = c1cp6;
                                }
                                A003 = A013.A00;
                            } else {
                                A003 = c19l.A0A(this.A01, cls7);
                                C1CP A023 = c1cp5.A02(A003, cls7);
                                if (c1cp5 != A023) {
                                    this.A00 = A023;
                                }
                            }
                            c1cp5 = this.A00;
                        }
                        A003.A08(c16d, c19l, obj4);
                    }
                }
            }
        } catch (Exception e2) {
            StdSerializer.A04(c19l, list, e2, A04);
            throw null;
        }
    }

    @Override // X.C1Dn
    public final JsonSerializer A1j(InterfaceC138418r interfaceC138418r, C19l c19l) {
        JsonSerializer jsonSerializer;
        C1CX A2o;
        Object A01;
        C1CC c1cc = this.A04;
        if (c1cc != null) {
            c1cc = c1cc.A01(interfaceC138418r);
        }
        if (interfaceC138418r == null || (A2o = interfaceC138418r.A2o()) == null || (A01 = C19l.A01(c19l, A2o)) == null || (jsonSerializer = c19l.A0C(A01)) == null) {
            jsonSerializer = this.A03;
        }
        StdSerializer.A02(interfaceC138418r, c19l);
        if (jsonSerializer == null) {
            C1AR c1ar = this.A02;
            if (c1ar != null && (this.A05 || ContainerSerializer.A05(interfaceC138418r, c19l))) {
                jsonSerializer = c19l.A09(interfaceC138418r, c1ar);
            }
        } else {
            jsonSerializer = C0S9.A0O(interfaceC138418r, jsonSerializer, c19l);
        }
        return (jsonSerializer == this.A03 && interfaceC138418r == this.A01 && c1cc == c1cc) ? this : this instanceof IterableSerializer ? new IterableSerializer(interfaceC138418r, jsonSerializer, c1cc, (IterableSerializer) this) : this instanceof EnumSetSerializer ? new EnumSetSerializer(interfaceC138418r, jsonSerializer, c1cc, (EnumSetSerializer) this) : this instanceof CollectionSerializer ? new CollectionSerializer(interfaceC138418r, jsonSerializer, c1cc, (CollectionSerializer) this) : this instanceof IteratorSerializer ? new IteratorSerializer(interfaceC138418r, jsonSerializer, c1cc, (IteratorSerializer) this) : new IndexedListSerializer(interfaceC138418r, jsonSerializer, c1cc, (IndexedListSerializer) this);
    }

    public AsArraySerializerBase(InterfaceC138418r interfaceC138418r, JsonSerializer jsonSerializer, C1CC c1cc, AsArraySerializerBase asArraySerializerBase) {
        super(asArraySerializerBase);
        this.A02 = asArraySerializerBase.A02;
        this.A05 = asArraySerializerBase.A05;
        this.A04 = c1cc;
        this.A01 = interfaceC138418r;
        this.A03 = jsonSerializer;
        this.A00 = asArraySerializerBase.A00;
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public AsArraySerializerBase(InterfaceC138418r interfaceC138418r, C1AR c1ar, JsonSerializer jsonSerializer, C1CC c1cc, Class cls, boolean z) {
        super(cls, false);
        boolean z2 = false;
        this.A02 = c1ar;
        if (z || (c1ar != null && Modifier.isFinal(c1ar._class.getModifiers()))) {
            z2 = true;
        }
        this.A05 = z2;
        this.A04 = c1cc;
        this.A01 = interfaceC138418r;
        this.A03 = jsonSerializer;
        this.A00 = C1Dr.A00;
    }
}
