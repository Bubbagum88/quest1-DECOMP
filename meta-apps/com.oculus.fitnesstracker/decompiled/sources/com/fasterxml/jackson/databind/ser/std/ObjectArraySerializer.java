package com.fasterxml.jackson.databind.ser.std;

import X.AbstractC02170Ka;
import X.AbstractC03880Zc;
import X.AbstractC04080Zy;
import X.AnonymousClass000;
import X.AnonymousClass001;
import X.C03900Ze;
import X.C04750bJ;
import X.C0JM;
import X.C0K8;
import X.C0KZ;
import X.C0LC;
import X.C0LL;
import X.C0LQ;
import X.C0MM;
import X.InterfaceC04030Zr;
import com.fasterxml.jackson.databind.JsonSerializer;
import com.fasterxml.jackson.databind.annotation.JacksonStdImpl;
import com.fasterxml.jackson.databind.ser.ContainerSerializer;
import java.io.IOException;
import java.lang.reflect.InvocationTargetException;

@JacksonStdImpl
/* loaded from: classes.dex */
public final class ObjectArraySerializer extends ArraySerializerBase implements InterfaceC04030Zr {
    public JsonSerializer A00;
    public AbstractC03880Zc A01;
    public final C0LL A02;
    public final AbstractC04080Zy A03;
    public final boolean A04;

    @Override // com.fasterxml.jackson.databind.ser.ContainerSerializer, com.fasterxml.jackson.databind.JsonSerializer
    public final /* bridge */ /* synthetic */ boolean A0B(Object obj) {
        Object[] objArr = (Object[]) obj;
        return objArr == null || objArr.length == 0;
    }

    @Override // com.fasterxml.jackson.databind.ser.ContainerSerializer
    public final ContainerSerializer A0E(AbstractC04080Zy abstractC04080Zy) {
        return new ObjectArraySerializer(this.A02, this.A00, abstractC04080Zy, this.A04);
    }

    @Override // com.fasterxml.jackson.databind.ser.ContainerSerializer
    public final /* bridge */ /* synthetic */ boolean A0F(Object obj) {
        return AnonymousClass000.A1O(((Object[]) obj).length);
    }

    @Override // com.fasterxml.jackson.databind.ser.std.ArraySerializerBase
    public final /* bridge */ /* synthetic */ void A0G(C0MM c0mm, AbstractC02170Ka abstractC02170Ka, Object obj) {
        int i;
        Object obj2;
        AbstractC03880Zc A02;
        Object[] objArr = (Object[]) obj;
        int length = objArr.length;
        if (length != 0) {
            JsonSerializer jsonSerializer = this.A00;
            try {
                if (jsonSerializer != null) {
                    AbstractC04080Zy abstractC04080Zy = this.A03;
                    i = 0;
                    obj2 = null;
                    do {
                        try {
                            obj2 = objArr[i];
                            if (obj2 == null) {
                                abstractC02170Ka.A0D(c0mm);
                            } else if (abstractC04080Zy == null) {
                                jsonSerializer.A0D(c0mm, abstractC02170Ka, obj2);
                            } else {
                                jsonSerializer.A0A(c0mm, abstractC02170Ka, abstractC04080Zy, obj2);
                            }
                            i++;
                        } catch (Exception e) {
                            e = e;
                            while ((e instanceof InvocationTargetException) && e.getCause() != null) {
                                e = e.getCause();
                            }
                        }
                    } while (i < length);
                    return;
                }
                AbstractC04080Zy abstractC04080Zy2 = this.A03;
                i = 0;
                obj2 = null;
                if (abstractC04080Zy2 != null) {
                    try {
                        AbstractC03880Zc abstractC03880Zc = this.A01;
                        do {
                            obj2 = objArr[i];
                            if (obj2 == null) {
                                abstractC02170Ka.A0D(c0mm);
                            } else {
                                Class<?> cls = obj2.getClass();
                                JsonSerializer A00 = abstractC03880Zc.A00(cls);
                                if (A00 == null && abstractC03880Zc != (A02 = abstractC03880Zc.A02((A00 = abstractC02170Ka.A0A(((ArraySerializerBase) this).A00, cls)), cls))) {
                                    this.A01 = A02;
                                }
                                A00.A0A(c0mm, abstractC02170Ka, abstractC04080Zy2, obj2);
                            }
                            i++;
                        } while (i < length);
                        return;
                    } catch (Exception e2) {
                        e = e2;
                        while ((e instanceof InvocationTargetException) && e.getCause() != null) {
                            e = e.getCause();
                        }
                    }
                } else {
                    try {
                        AbstractC03880Zc abstractC03880Zc2 = this.A01;
                        do {
                            obj2 = objArr[i];
                            if (obj2 == null) {
                                abstractC02170Ka.A0D(c0mm);
                            } else {
                                Class<?> cls2 = obj2.getClass();
                                JsonSerializer A002 = abstractC03880Zc2.A00(cls2);
                                if (A002 == null) {
                                    C0LL c0ll = this.A02;
                                    if (c0ll.A0H()) {
                                        C03900Ze A01 = abstractC03880Zc2.A01(((ArraySerializerBase) this).A00, abstractC02170Ka.A04(c0ll, cls2), abstractC02170Ka);
                                        AbstractC03880Zc abstractC03880Zc3 = A01.A01;
                                        if (abstractC03880Zc2 != abstractC03880Zc3) {
                                            this.A01 = abstractC03880Zc3;
                                        }
                                        A002 = A01.A00;
                                    } else {
                                        A002 = abstractC02170Ka.A0A(((ArraySerializerBase) this).A00, cls2);
                                        AbstractC03880Zc A022 = abstractC03880Zc2.A02(A002, cls2);
                                        if (abstractC03880Zc2 != A022) {
                                            this.A01 = A022;
                                        }
                                    }
                                }
                                A002.A0D(c0mm, abstractC02170Ka, obj2);
                            }
                            i++;
                        } while (i < length);
                        return;
                    } catch (Exception e3) {
                        e = e3;
                        while ((e instanceof InvocationTargetException) && e.getCause() != null) {
                            e = e.getCause();
                        }
                    }
                }
                if (!(e instanceof Error)) {
                    throw C0LC.A02(new C04750bJ(obj2, i), e);
                }
                throw e;
            } catch (IOException e4) {
                throw e4;
            }
        }
    }

    @Override // X.InterfaceC04030Zr
    public final JsonSerializer A1y(C0LQ c0lq, AbstractC02170Ka abstractC02170Ka) {
        JsonSerializer jsonSerializer;
        C0K8 A3J;
        Object A01;
        AbstractC04080Zy abstractC04080Zy = this.A03;
        if (abstractC04080Zy != null) {
            abstractC04080Zy = abstractC04080Zy.A00(c0lq);
        }
        if (c0lq == null || (A3J = c0lq.A3J()) == null || (A01 = C0KZ.A01(abstractC02170Ka, A3J)) == null || (jsonSerializer = abstractC02170Ka.A0B(A3J, A01)) == null) {
            jsonSerializer = this.A00;
        }
        StdSerializer.A04(c0lq, abstractC02170Ka);
        if (jsonSerializer == null) {
            C0LL c0ll = this.A02;
            if (c0ll != null && (this.A04 || ContainerSerializer.A02(c0lq, abstractC02170Ka))) {
                jsonSerializer = abstractC02170Ka.A08(c0lq, c0ll);
            }
        } else {
            jsonSerializer = AnonymousClass001.A0B(c0lq, jsonSerializer, abstractC02170Ka, jsonSerializer instanceof InterfaceC04030Zr ? 1 : 0);
        }
        return (((ArraySerializerBase) this).A00 == c0lq && jsonSerializer == this.A00 && abstractC04080Zy == abstractC04080Zy) ? this : new ObjectArraySerializer(c0lq, jsonSerializer, abstractC04080Zy, this);
    }

    public ObjectArraySerializer(C0LQ c0lq, JsonSerializer jsonSerializer, AbstractC04080Zy abstractC04080Zy, ObjectArraySerializer objectArraySerializer) {
        super(c0lq, objectArraySerializer);
        this.A02 = objectArraySerializer.A02;
        this.A03 = abstractC04080Zy;
        this.A04 = objectArraySerializer.A04;
        this.A01 = objectArraySerializer.A01;
        this.A00 = jsonSerializer;
    }

    public ObjectArraySerializer(C0LL c0ll, JsonSerializer jsonSerializer, AbstractC04080Zy abstractC04080Zy, boolean z) {
        super((C0LQ) null, Object[].class);
        this.A02 = c0ll;
        this.A04 = z;
        this.A03 = abstractC04080Zy;
        this.A01 = C0JM.A00;
        this.A00 = jsonSerializer;
    }
}
