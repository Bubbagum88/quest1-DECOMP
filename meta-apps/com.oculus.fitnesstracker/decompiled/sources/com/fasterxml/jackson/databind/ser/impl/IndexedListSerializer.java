package com.fasterxml.jackson.databind.ser.impl;

import X.AbstractC02170Ka;
import X.AbstractC03880Zc;
import X.AbstractC04080Zy;
import X.AnonymousClass000;
import X.C03900Ze;
import X.C0LL;
import X.C0LQ;
import X.C0MM;
import com.fasterxml.jackson.databind.JsonSerializer;
import com.fasterxml.jackson.databind.annotation.JacksonStdImpl;
import com.fasterxml.jackson.databind.ser.ContainerSerializer;
import com.fasterxml.jackson.databind.ser.std.AsArraySerializerBase;
import com.fasterxml.jackson.databind.ser.std.StdSerializer;
import java.util.List;

@JacksonStdImpl
/* loaded from: classes.dex */
public final class IndexedListSerializer extends AsArraySerializerBase {
    @Override // com.fasterxml.jackson.databind.ser.ContainerSerializer, com.fasterxml.jackson.databind.JsonSerializer
    public final /* bridge */ /* synthetic */ boolean A0B(Object obj) {
        List list = (List) obj;
        return list == null || list.isEmpty();
    }

    @Override // com.fasterxml.jackson.databind.ser.ContainerSerializer
    public final ContainerSerializer A0E(AbstractC04080Zy abstractC04080Zy) {
        return new IndexedListSerializer(this.A01, this.A02, this.A03, abstractC04080Zy, this.A05);
    }

    @Override // com.fasterxml.jackson.databind.ser.ContainerSerializer
    public final /* bridge */ /* synthetic */ boolean A0F(Object obj) {
        return AnonymousClass000.A1O(((List) obj).size());
    }

    @Override // com.fasterxml.jackson.databind.ser.std.AsArraySerializerBase
    public final /* bridge */ /* synthetic */ AsArraySerializerBase A0G(C0LQ c0lq, JsonSerializer jsonSerializer, AbstractC04080Zy abstractC04080Zy) {
        return new IndexedListSerializer(c0lq, jsonSerializer, abstractC04080Zy, this);
    }

    /* JADX WARN: Not initialized variable reg: 4, insn: 0x00ca: INVOKE (r10v0 ?? I:X.0Ka), (r11v1 ?? I:java.lang.Object), (r0v0 ?? I:java.lang.Throwable), (r4 I:int) STATIC call: com.fasterxml.jackson.databind.ser.std.StdSerializer.A06(X.0Ka, java.lang.Object, java.lang.Throwable, int):void A[MD:(X.0Ka, java.lang.Object, java.lang.Throwable, int):void (m)] (LINE:202), block:B:76:0x00ca */
    @Override // com.fasterxml.jackson.databind.ser.std.AsArraySerializerBase
    public final /* bridge */ /* synthetic */ void A0H(C0MM c0mm, AbstractC02170Ka abstractC02170Ka, Object obj) {
        int A06;
        List list = (List) obj;
        JsonSerializer jsonSerializer = this.A03;
        try {
            if (jsonSerializer != null) {
                int size = list.size();
                if (size != 0) {
                    AbstractC04080Zy abstractC04080Zy = this.A04;
                    for (int i = 0; i < size; i++) {
                        Object obj2 = list.get(i);
                        if (obj2 == null) {
                            abstractC02170Ka.A0D(c0mm);
                        } else if (abstractC04080Zy == null) {
                            jsonSerializer.A0D(c0mm, abstractC02170Ka, obj2);
                        } else {
                            jsonSerializer.A0A(c0mm, abstractC02170Ka, abstractC04080Zy, obj2);
                        }
                    }
                    return;
                }
                return;
            }
            AbstractC04080Zy abstractC04080Zy2 = this.A04;
            int size2 = list.size();
            if (abstractC04080Zy2 != null) {
                if (size2 != 0) {
                    AbstractC03880Zc abstractC03880Zc = ((AsArraySerializerBase) this).A00;
                    for (int i2 = 0; i2 < size2; i2++) {
                        Object obj3 = list.get(i2);
                        if (obj3 == null) {
                            abstractC02170Ka.A0D(c0mm);
                        } else {
                            Class<?> cls = obj3.getClass();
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
                            A00.A0A(c0mm, abstractC02170Ka, abstractC04080Zy2, obj3);
                        }
                    }
                    return;
                }
                return;
            }
            if (size2 != 0) {
                AbstractC03880Zc abstractC03880Zc3 = ((AsArraySerializerBase) this).A00;
                for (int i3 = 0; i3 < size2; i3++) {
                    Object obj4 = list.get(i3);
                    if (obj4 == null) {
                        abstractC02170Ka.A0D(c0mm);
                    } else {
                        Class<?> cls2 = obj4.getClass();
                        JsonSerializer A002 = abstractC03880Zc3.A00(cls2);
                        if (A002 == null) {
                            C0LL c0ll2 = this.A02;
                            if (c0ll2.A0H()) {
                                C03900Ze A012 = abstractC03880Zc3.A01(this.A01, abstractC02170Ka.A04(c0ll2, cls2), abstractC02170Ka);
                                AbstractC03880Zc abstractC03880Zc4 = A012.A01;
                                if (abstractC03880Zc3 != abstractC03880Zc4) {
                                    ((AsArraySerializerBase) this).A00 = abstractC03880Zc4;
                                }
                                A002 = A012.A00;
                            } else {
                                A002 = abstractC02170Ka.A0A(this.A01, cls2);
                                AbstractC03880Zc A022 = abstractC03880Zc3.A02(A002, cls2);
                                if (abstractC03880Zc3 != A022) {
                                    ((AsArraySerializerBase) this).A00 = A022;
                                }
                            }
                            abstractC03880Zc3 = ((AsArraySerializerBase) this).A00;
                        }
                        A002.A0D(c0mm, abstractC02170Ka, obj4);
                    }
                }
            }
        } catch (Exception e) {
            StdSerializer.A06(abstractC02170Ka, list, e, A06);
            throw null;
        }
    }

    public IndexedListSerializer(C0LQ c0lq, JsonSerializer jsonSerializer, AbstractC04080Zy abstractC04080Zy, IndexedListSerializer indexedListSerializer) {
        super(c0lq, jsonSerializer, abstractC04080Zy, indexedListSerializer);
    }

    public IndexedListSerializer(C0LQ c0lq, C0LL c0ll, JsonSerializer jsonSerializer, AbstractC04080Zy abstractC04080Zy, boolean z) {
        super(c0lq, c0ll, jsonSerializer, abstractC04080Zy, List.class, z);
    }
}
