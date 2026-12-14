package com.fasterxml.jackson.databind.ser.std;

import X.AbstractC02170Ka;
import X.AbstractC03880Zc;
import X.AbstractC04080Zy;
import X.C03900Ze;
import X.C0LL;
import X.C0LQ;
import X.C0MM;
import com.fasterxml.jackson.databind.JsonSerializer;
import com.fasterxml.jackson.databind.ser.ContainerSerializer;
import java.util.Collection;
import java.util.Iterator;

/* loaded from: classes.dex */
public final class CollectionSerializer extends AsArraySerializerBase {
    @Override // com.fasterxml.jackson.databind.ser.ContainerSerializer, com.fasterxml.jackson.databind.JsonSerializer
    public final /* bridge */ /* synthetic */ boolean A0B(Object obj) {
        Collection collection = (Collection) obj;
        return collection == null || collection.isEmpty();
    }

    @Override // com.fasterxml.jackson.databind.ser.ContainerSerializer
    public final ContainerSerializer A0E(AbstractC04080Zy abstractC04080Zy) {
        return new CollectionSerializer(this.A01, this.A02, this.A03, abstractC04080Zy, this.A05);
    }

    @Override // com.fasterxml.jackson.databind.ser.ContainerSerializer
    public final /* bridge */ /* synthetic */ boolean A0F(Object obj) {
        Iterator it = ((Collection) obj).iterator();
        if (!it.hasNext()) {
            return false;
        }
        it.next();
        return !it.hasNext();
    }

    @Override // com.fasterxml.jackson.databind.ser.std.AsArraySerializerBase
    public final /* bridge */ /* synthetic */ AsArraySerializerBase A0G(C0LQ c0lq, JsonSerializer jsonSerializer, AbstractC04080Zy abstractC04080Zy) {
        return new CollectionSerializer(c0lq, jsonSerializer, abstractC04080Zy, this);
    }

    /* JADX WARN: Not initialized variable reg: 3, insn: 0x0094: INVOKE (r10v0 ?? I:X.0Ka), (r11v1 ?? I:java.lang.Object), (r0v0 ?? I:java.lang.Throwable), (r3 I:int) STATIC call: com.fasterxml.jackson.databind.ser.std.StdSerializer.A06(X.0Ka, java.lang.Object, java.lang.Throwable, int):void A[MD:(X.0Ka, java.lang.Object, java.lang.Throwable, int):void (m)] (LINE:148), block:B:49:0x0094 */
    @Override // com.fasterxml.jackson.databind.ser.std.AsArraySerializerBase
    public final /* bridge */ /* synthetic */ void A0H(C0MM c0mm, AbstractC02170Ka abstractC02170Ka, Object obj) {
        int A06;
        Collection collection = (Collection) obj;
        JsonSerializer jsonSerializer = this.A03;
        try {
            if (jsonSerializer != null) {
                Iterator it = collection.iterator();
                if (it.hasNext()) {
                    AbstractC04080Zy abstractC04080Zy = this.A04;
                    int i = 0;
                    do {
                        Object next = it.next();
                        if (next == null) {
                            abstractC02170Ka.A0D(c0mm);
                        } else if (abstractC04080Zy == null) {
                            jsonSerializer.A0D(c0mm, abstractC02170Ka, next);
                        } else {
                            jsonSerializer.A0A(c0mm, abstractC02170Ka, abstractC04080Zy, next);
                        }
                        i++;
                    } while (it.hasNext());
                    return;
                }
                return;
            }
            Iterator it2 = collection.iterator();
            if (it2.hasNext()) {
                AbstractC03880Zc abstractC03880Zc = ((AsArraySerializerBase) this).A00;
                AbstractC04080Zy abstractC04080Zy2 = this.A04;
                int i2 = 0;
                do {
                    Object next2 = it2.next();
                    if (next2 == null) {
                        abstractC02170Ka.A0D(c0mm);
                    } else {
                        Class<?> cls = next2.getClass();
                        JsonSerializer A00 = abstractC03880Zc.A00(cls);
                        if (A00 == null) {
                            C0LL c0ll = this.A02;
                            if (c0ll.A0H()) {
                                C03900Ze A01 = abstractC03880Zc.A01(this.A01, abstractC02170Ka.A04(c0ll, cls), abstractC02170Ka);
                                AbstractC03880Zc abstractC03880Zc2 = A01.A01;
                                if (abstractC03880Zc != abstractC03880Zc2) {
                                    ((AsArraySerializerBase) this).A00 = abstractC03880Zc2;
                                }
                                A00 = A01.A00;
                            } else {
                                A00 = abstractC02170Ka.A0A(this.A01, cls);
                                AbstractC03880Zc A02 = abstractC03880Zc.A02(A00, cls);
                                if (abstractC03880Zc != A02) {
                                    ((AsArraySerializerBase) this).A00 = A02;
                                }
                            }
                            abstractC03880Zc = ((AsArraySerializerBase) this).A00;
                        }
                        if (abstractC04080Zy2 == null) {
                            A00.A0D(c0mm, abstractC02170Ka, next2);
                        } else {
                            A00.A0A(c0mm, abstractC02170Ka, abstractC04080Zy2, next2);
                        }
                    }
                    i2++;
                } while (it2.hasNext());
            }
        } catch (Exception e) {
            StdSerializer.A06(abstractC02170Ka, collection, e, A06);
            throw null;
        }
    }

    public CollectionSerializer(C0LQ c0lq, JsonSerializer jsonSerializer, AbstractC04080Zy abstractC04080Zy, CollectionSerializer collectionSerializer) {
        super(c0lq, jsonSerializer, abstractC04080Zy, collectionSerializer);
    }

    public CollectionSerializer(C0LQ c0lq, C0LL c0ll, JsonSerializer jsonSerializer, AbstractC04080Zy abstractC04080Zy, boolean z) {
        super(c0lq, c0ll, jsonSerializer, abstractC04080Zy, Collection.class, z);
    }
}
