package com.fasterxml.jackson.databind.ser.std;

import X.AbstractC02170Ka;
import X.AbstractC04080Zy;
import X.AnonymousClass000;
import X.AnonymousClass001;
import X.C000200j;
import X.C005608e;
import X.C03860Za;
import X.C03910Zf;
import X.C04050Zt;
import X.C04070Zv;
import X.C04750bJ;
import X.C05260cY;
import X.C0K8;
import X.C0LC;
import X.C0LL;
import X.C0LR;
import X.C0MJ;
import X.C0MM;
import X.C0ZB;
import X.C0a5;
import X.EnumC05270cZ;
import X.InterfaceC03990Zn;
import X.InterfaceC04030Zr;
import X.InterfaceC04130a6;
import com.fasterxml.jackson.databind.JsonSerializer;
import com.fasterxml.jackson.databind.ser.ContainerSerializer;
import java.lang.reflect.Method;
import java.lang.reflect.Modifier;
import java.util.ArrayList;
import java.util.HashSet;
import java.util.Map;

/* loaded from: classes.dex */
public abstract class BeanSerializerBase extends StdSerializer implements InterfaceC04030Zr, InterfaceC03990Zn, InterfaceC04130a6, C0a5 {
    public static final C005608e[] A07 = new C005608e[0];
    public final EnumC05270cZ A00;
    public final C0K8 A01;
    public final C04070Zv A02;
    public final C03910Zf A03;
    public final Object A04;
    public final C005608e[] A05;
    public final C005608e[] A06;

    @Override // com.fasterxml.jackson.databind.ser.std.StdSerializer, com.fasterxml.jackson.databind.JsonSerializer
    public abstract void A0D(C0MM c0mm, AbstractC02170Ka abstractC02170Ka, Object obj);

    public abstract BeanSerializerBase A0E();

    public abstract BeanSerializerBase A0F(C03910Zf c03910Zf);

    public abstract BeanSerializerBase A0G(String[] strArr);

    @Override // com.fasterxml.jackson.databind.JsonSerializer
    public final boolean A08() {
        return AnonymousClass000.A1T(this.A03);
    }

    /* JADX WARN: Removed duplicated region for block: B:20:0x0037  */
    @Override // com.fasterxml.jackson.databind.JsonSerializer
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void A0A(X.C0MM r6, X.AbstractC02170Ka r7, X.AbstractC04080Zy r8, java.lang.Object r9) {
        /*
            r5 = this;
            X.0Zf r4 = r5.A03
            if (r4 == 0) goto L5c
            X.0c6 r0 = r4.A00
            X.0Za r3 = r7.A0C(r0, r9)
            java.lang.Object r1 = r3.A00
            if (r1 == 0) goto L1c
            boolean r0 = r3.A01
            if (r0 != 0) goto L16
            boolean r0 = r4.A04
            if (r0 == 0) goto L1c
        L16:
            com.fasterxml.jackson.databind.JsonSerializer r0 = r4.A03
            r0.A0D(r6, r7, r1)
            return
        L1c:
            X.0c6 r0 = r3.A02
            java.lang.Object r1 = r0.A01(r9)
            r3.A00 = r1
            boolean r0 = r4.A04
            if (r0 != 0) goto L16
            X.0K8 r0 = r5.A01
            if (r0 != 0) goto L42
            r1 = 0
        L2d:
            r8.A03(r6, r9)
        L30:
            X.0MJ r2 = r4.A01
            r0 = 1
            r3.A01 = r0
            if (r2 == 0) goto L64
            r6.A0R(r2)
            com.fasterxml.jackson.databind.JsonSerializer r2 = r4.A03
            java.lang.Object r0 = r3.A00
            r2.A0D(r6, r7, r0)
            goto L64
        L42:
            java.lang.Object r1 = r0.A0L(r9)
            if (r1 != 0) goto L50
            java.lang.String r1 = ""
        L4a:
            if (r1 == 0) goto L2d
            r8.A08(r6, r9, r1)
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
            X.0K8 r0 = r5.A01
            if (r0 != 0) goto L6d
            r1 = 0
        L61:
            r8.A03(r6, r9)
        L64:
            java.lang.Object r0 = r5.A04
            if (r0 == 0) goto L87
            r5.A0H()
            r0 = 0
            throw r0
        L6d:
            java.lang.Object r1 = r0.A0L(r9)
            if (r1 != 0) goto L7b
            java.lang.String r1 = ""
        L75:
            if (r1 == 0) goto L61
            r8.A08(r6, r9, r1)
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
            r5.A0I(r6, r7, r9)
            if (r1 != 0) goto L90
            r8.A06(r6, r9)
            return
        L90:
            r8.A09(r6, r9, r1)
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.databind.ser.std.BeanSerializerBase.A0A(X.0MM, X.0Ka, X.0Zy, java.lang.Object):void");
    }

    public final void A0H() {
        throw new C0LC(AnonymousClass000.A0P("'; no FilterProvider configured", AnonymousClass000.A0f(this.A04, "Can not resolve BeanPropertyFilter with id '")));
    }

    public final void A0I(C0MM c0mm, AbstractC02170Ka abstractC02170Ka, Object obj) {
        C0K8 c0k8;
        Object A0L;
        C005608e[] c005608eArr = this.A05;
        if (c005608eArr == null || abstractC02170Ka._serializationView == null) {
            c005608eArr = this.A06;
        }
        try {
            for (C005608e c005608e : c005608eArr) {
                if (c005608e != null) {
                    c005608e.A03(c0mm, abstractC02170Ka, obj);
                }
            }
            C04070Zv c04070Zv = this.A02;
            if (c04070Zv == null || (A0L = (c0k8 = c04070Zv.A02).A0L(obj)) == null) {
                return;
            }
            if (!(A0L instanceof Map)) {
                throw new C0LC(C000200j.A0J("Value returned by 'any-getter' (", c0k8.A0G(), "()) not java.util.Map but ", AnonymousClass000.A0K(A0L)));
            }
            c04070Zv.A00.A0G(c0mm, abstractC02170Ka, (Map) A0L);
        } catch (Exception e) {
            StdSerializer.A05(abstractC02170Ka, obj, 0 != c005608eArr.length ? c005608eArr[0].A06._value : "[anySetter]", e);
            throw null;
        } catch (StackOverflowError e2) {
            C0LC c0lc = new C0LC("Infinite recursion (StackOverflowError)", e2);
            c0lc.A05(new C04750bJ(obj, 0 != c005608eArr.length ? c005608eArr[0].A06._value : "[anySetter]"));
            throw c0lc;
        }
    }

    public final void A0J(C0MM c0mm, AbstractC02170Ka abstractC02170Ka, Object obj, boolean z) {
        C03910Zf c03910Zf = this.A03;
        C03860Za A0C = abstractC02170Ka.A0C(c03910Zf.A00, obj);
        Object obj2 = A0C.A00;
        if (obj2 == null || (!A0C.A01 && !c03910Zf.A04)) {
            obj2 = A0C.A02.A01(obj);
            A0C.A00 = obj2;
            if (!c03910Zf.A04) {
                if (z) {
                    c0mm.A0K();
                }
                C0MJ c0mj = c03910Zf.A01;
                A0C.A01 = true;
                if (c0mj != null) {
                    c0mm.A0R(c0mj);
                    c03910Zf.A03.A0D(c0mm, abstractC02170Ka, A0C.A00);
                }
                if (this.A04 != null) {
                    A0H();
                    throw null;
                }
                A0I(c0mm, abstractC02170Ka, obj);
                if (z) {
                    c0mm.A0H();
                    return;
                }
                return;
            }
        }
        c03910Zf.A03.A0D(c0mm, abstractC02170Ka, obj2);
    }

    /* JADX WARN: Code restructure failed: missing block: B:54:0x00fd, code lost:
    
        if (r11 != null) goto L13;
     */
    /* JADX WARN: Removed duplicated region for block: B:16:0x0061  */
    /* JADX WARN: Removed duplicated region for block: B:20:0x006a  */
    /* JADX WARN: Removed duplicated region for block: B:26:0x007a  */
    /* JADX WARN: Removed duplicated region for block: B:29:? A[RETURN, SYNTHETIC] */
    @Override // X.InterfaceC04030Zr
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final com.fasterxml.jackson.databind.JsonSerializer A1y(X.C0LQ r18, X.AbstractC02170Ka r19) {
        /*
            Method dump skipped, instructions count: 281
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.databind.ser.std.BeanSerializerBase.A1y(X.0LQ, X.0Ka):com.fasterxml.jackson.databind.JsonSerializer");
    }

    @Override // X.InterfaceC03990Zn
    public final void A7C(AbstractC02170Ka abstractC02170Ka) {
        C005608e c005608e;
        AbstractC04080Zy abstractC04080Zy;
        Object A0a;
        JsonSerializer jsonSerializer;
        C005608e c005608e2;
        C005608e[] c005608eArr = this.A05;
        int length = c005608eArr == null ? 0 : c005608eArr.length;
        C005608e[] c005608eArr2 = this.A06;
        int length2 = c005608eArr2.length;
        for (int i = 0; i < length2; i++) {
            C005608e c005608e3 = c005608eArr2[i];
            if (!c005608e3.A0C && c005608e3.A01 == null && (jsonSerializer = abstractC02170Ka._nullValueSerializer) != null) {
                c005608e3.A04(jsonSerializer);
                if (i < length && (c005608e2 = c005608eArr[i]) != null) {
                    c005608e2.A04(jsonSerializer);
                }
            }
            if (c005608e3.A02 == null) {
                C0LR A06 = abstractC02170Ka._config.A06();
                if (A06 != null && (A0a = A06.A0a(c005608e3.A09)) != null) {
                    abstractC02170Ka.A05(A0a);
                    throw AnonymousClass000.A0I("getOutputType");
                }
                C0LL c0ll = c005608e3.A07;
                if (c0ll == null) {
                    Method method = c005608e3.A0B;
                    c0ll = abstractC02170Ka.A07().A08(null, method != null ? method.getGenericReturnType() : c005608e3.A0A.getGenericType());
                    if (!Modifier.isFinal(c0ll._class.getModifiers())) {
                        if (c0ll.A0N() || c0ll.A03() > 0) {
                            c005608e3.A00 = c0ll;
                        }
                    }
                }
                JsonSerializer A08 = abstractC02170Ka.A08(c005608e3, c0ll);
                if (c0ll.A0N() && (abstractC04080Zy = (AbstractC04080Zy) c0ll.A04()._typeHandler) != null && (A08 instanceof ContainerSerializer)) {
                    A08 = ((ContainerSerializer) A08).A0E(abstractC04080Zy);
                }
                c005608e3.A05(A08);
                if (i < length && (c005608e = c005608eArr[i]) != null) {
                    c005608e.A05(A08);
                }
            }
        }
        C04070Zv c04070Zv = this.A02;
        if (c04070Zv != null) {
            c04070Zv.A00 = (MapSerializer) c04070Zv.A00.A1y(c04070Zv.A01, abstractC02170Ka);
        }
    }

    public BeanSerializerBase(C0LL c0ll, C04050Zt c04050Zt, C005608e[] c005608eArr, C005608e[] c005608eArr2) {
        super(c0ll);
        this.A06 = c005608eArr;
        this.A05 = c005608eArr2;
        EnumC05270cZ enumC05270cZ = null;
        if (c04050Zt == null) {
            this.A01 = null;
            this.A02 = null;
            this.A04 = null;
            this.A03 = null;
        } else {
            this.A01 = c04050Zt.A01;
            this.A02 = c04050Zt.A02;
            this.A04 = c04050Zt.A04;
            this.A03 = c04050Zt.A03;
            C05260cY A03 = c04050Zt.A07.A03();
            if (A03 != null) {
                enumC05270cZ = A03.A00;
            }
        }
        this.A00 = enumC05270cZ;
    }

    public BeanSerializerBase(BeanSerializerBase beanSerializerBase, String[] strArr) {
        super(((StdSerializer) beanSerializerBase).A00);
        ArrayList A0Q;
        HashSet A0R = AnonymousClass001.A0R();
        if (strArr != null) {
            for (String str : strArr) {
                A0R.add(str);
            }
        }
        C005608e[] c005608eArr = beanSerializerBase.A06;
        C005608e[] c005608eArr2 = beanSerializerBase.A05;
        int length = c005608eArr.length;
        ArrayList A0Q2 = AnonymousClass001.A0Q(length);
        if (c005608eArr2 == null) {
            A0Q = null;
        } else {
            A0Q = AnonymousClass001.A0Q(length);
        }
        for (int i = 0; i < length; i++) {
            C005608e c005608e = c005608eArr[i];
            if (!A0R.contains(c005608e.A06._value)) {
                A0Q2.add(c005608e);
                if (c005608eArr2 != null) {
                    A0Q.add(c005608eArr2[i]);
                }
            }
        }
        this.A06 = (C005608e[]) A0Q2.toArray(new C005608e[A0Q2.size()]);
        this.A05 = A0Q != null ? (C005608e[]) A0Q.toArray(new C005608e[A0Q.size()]) : null;
        this.A01 = beanSerializerBase.A01;
        this.A02 = beanSerializerBase.A02;
        this.A03 = beanSerializerBase.A03;
        this.A04 = beanSerializerBase.A04;
        this.A00 = beanSerializerBase.A00;
    }

    public BeanSerializerBase(C03910Zf c03910Zf, BeanSerializerBase beanSerializerBase) {
        super(((StdSerializer) beanSerializerBase).A00);
        this.A06 = beanSerializerBase.A06;
        this.A05 = beanSerializerBase.A05;
        this.A01 = beanSerializerBase.A01;
        this.A02 = beanSerializerBase.A02;
        this.A03 = c03910Zf;
        this.A04 = beanSerializerBase.A04;
        this.A00 = beanSerializerBase.A00;
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public BeanSerializerBase(BeanSerializerBase beanSerializerBase, C0ZB c0zb) {
        super(((StdSerializer) beanSerializerBase).A00);
        int length;
        int length2;
        C005608e[] c005608eArr = beanSerializerBase.A06;
        if (c005608eArr != null && (length2 = c005608eArr.length) != 0 && c0zb != null && c0zb != C0ZB.A00) {
            C005608e[] c005608eArr2 = new C005608e[length2];
            int i = 0;
            do {
                C005608e c005608e = c005608eArr[i];
                if (c005608e != null) {
                    c005608eArr2[i] = c005608e.A01(c0zb);
                }
                i++;
            } while (i < length2);
            c005608eArr = c005608eArr2;
        }
        C005608e[] c005608eArr3 = beanSerializerBase.A05;
        if (c005608eArr3 != null && (length = c005608eArr3.length) != 0 && c0zb != null && c0zb != C0ZB.A00) {
            C005608e[] c005608eArr4 = new C005608e[length];
            int i2 = 0;
            do {
                C005608e c005608e2 = c005608eArr3[i2];
                if (c005608e2 != null) {
                    c005608eArr4[i2] = c005608e2.A01(c0zb);
                }
                i2++;
            } while (i2 < length);
            c005608eArr3 = c005608eArr4;
        }
        this.A06 = c005608eArr;
        this.A05 = c005608eArr3;
        this.A01 = beanSerializerBase.A01;
        this.A02 = beanSerializerBase.A02;
        this.A03 = beanSerializerBase.A03;
        this.A04 = beanSerializerBase.A04;
        this.A00 = beanSerializerBase.A00;
    }
}
