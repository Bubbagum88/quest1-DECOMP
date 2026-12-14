package X;

import com.facebook.redex.IDxWMemberShape12S0100000_1;
import com.fasterxml.jackson.databind.JsonSerializer;
import com.fasterxml.jackson.databind.ser.impl.UnwrappingBeanSerializer;
import java.lang.reflect.Field;
import java.lang.reflect.Method;
import java.util.HashMap;

/* renamed from: X.19u, reason: invalid class name */
/* loaded from: classes2.dex */
public class C19u implements InterfaceC138418r {
    public static final Object A0I = new Object();
    public C1AR A00;
    public JsonSerializer A01;
    public JsonSerializer A02;
    public C1CC A03;
    public C1CP A04;
    public HashMap A05;
    public final AnonymousClass162 A06;
    public final C1AR A07;
    public final C1AR A08;
    public final C1CX A09;
    public final Object A0A;
    public final Field A0B;
    public final Method A0C;
    public final boolean A0D;
    public final Class[] A0E;
    public final C1CI A0F;
    public final C1EY A0G;
    public final boolean A0H;

    public static JsonSerializer A00(C19l c19l, C19u c19u, Object obj) {
        Class cls;
        C1CP c1cp;
        C1DV c1dv;
        JsonSerializer jsonSerializer = c19u.A02;
        if (jsonSerializer != null || (jsonSerializer = (c1cp = c19u.A04).A00((cls = obj.getClass()))) != null) {
            return jsonSerializer;
        }
        if (c19u instanceof C1AN) {
            C1AN c1an = (C1AN) c19u;
            C1AR c1ar = ((C19u) c1an).A00;
            JsonSerializer A09 = c1ar != null ? c19l.A09(c1an, c19l.A04(c1ar, cls)) : c19l.A0A(c1an, cls);
            C1ED c1ed = c1an.A00;
            if (A09 instanceof UnwrappingBeanSerializer) {
                c1ed = new C14081Ch(c1ed, ((UnwrappingBeanSerializer) A09).A00);
            }
            JsonSerializer A06 = A09.A06(c1ed);
            c1an.A04 = c1an.A04.A02(A06, cls);
            return A06;
        }
        C1AR c1ar2 = c19u.A00;
        if (c1ar2 != null) {
            c1dv = c1cp.A01(c19u, c19l.A04(c1ar2, cls), c19l);
        } else {
            JsonSerializer A0A = c19l.A0A(c19u, cls);
            c1dv = new C1DV(A0A, c1cp.A02(A0A, cls));
        }
        C1CP c1cp2 = c1dv.A01;
        if (c1cp != c1cp2) {
            c19u.A04 = c1cp2;
        }
        return c1dv.A00;
    }

    public final C19u A01(C1ED c1ed) {
        if (this instanceof C1AN) {
            C1AN c1an = (C1AN) this;
            return new C1AN(new AnonymousClass162(c1ed.A00(c1an.A06._value)), c1an, new C14081Ch(c1ed, c1an.A00));
        }
        if (this instanceof C14011Bk) {
            C14011Bk c14011Bk = (C14011Bk) this;
            return new C14011Bk(c14011Bk.A00.A01(c1ed), c14011Bk.A01);
        }
        if (this instanceof C13991Bf) {
            C13991Bf c13991Bf = (C13991Bf) this;
            return new C13991Bf(c13991Bf.A00.A01(c1ed), c13991Bf.A01);
        }
        AnonymousClass162 anonymousClass162 = this.A06;
        String A00 = c1ed.A00(anonymousClass162._value);
        return A00.equals(anonymousClass162.toString()) ? this : new C19u(new AnonymousClass162(A00), this);
    }

    /* JADX WARN: Code restructure failed: missing block: B:41:0x0057, code lost:
    
        if ((X.C19u.A0I == r1 ? r2.A09(r3) : r1.equals(r3)) != false) goto L34;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A02(X.C16d r6, X.C19l r7, java.lang.Object r8) {
        /*
            r5 = this;
            boolean r0 = r5 instanceof X.C14011Bk
            if (r0 == 0) goto L1d
            X.1Bk r5 = (X.C14011Bk) r5
            java.lang.Class r1 = r7._serializationView
            if (r1 == 0) goto L6c
            java.lang.Class r0 = r5.A01
            boolean r0 = r0.isAssignableFrom(r1)
            if (r0 != 0) goto L6c
            X.19u r0 = r5.A00
        L14:
            com.fasterxml.jackson.databind.JsonSerializer r1 = r0.A01
        L16:
            if (r1 == 0) goto L68
            r0 = 0
            r1.A08(r6, r7, r0)
            return
        L1d:
            boolean r0 = r5 instanceof X.C13991Bf
            if (r0 == 0) goto L3d
            X.1Bf r5 = (X.C13991Bf) r5
            java.lang.Class r4 = r7._serializationView
            if (r4 == 0) goto L6f
            r3 = 0
            java.lang.Class[] r2 = r5.A01
            int r1 = r2.length
        L2b:
            if (r3 >= r1) goto L38
            r0 = r2[r3]
            boolean r0 = r0.isAssignableFrom(r4)
            if (r0 != 0) goto L38
            int r3 = r3 + 1
            goto L2b
        L38:
            if (r3 != r1) goto L6f
            X.19u r0 = r5.A00
            goto L14
        L3d:
            java.lang.reflect.Method r0 = r5.A0C
            if (r0 == 0) goto L61
            java.lang.Object r3 = X.C0S9.A0Y(r8, r0)
        L45:
            if (r3 == 0) goto L59
            com.fasterxml.jackson.databind.JsonSerializer r2 = A00(r7, r5, r3)
            java.lang.Object r1 = r5.A0A
            if (r1 == 0) goto L75
            java.lang.Object r0 = X.C19u.A0I
            if (r0 != r1) goto L5c
            boolean r0 = r2.A09(r3)
        L57:
            if (r0 == 0) goto L75
        L59:
            com.fasterxml.jackson.databind.JsonSerializer r1 = r5.A01
            goto L16
        L5c:
            boolean r0 = r1.equals(r3)
            goto L57
        L61:
            java.lang.reflect.Field r0 = r5.A0B
            java.lang.Object r3 = r0.get(r8)
            goto L45
        L68:
            r6.A0H()
            return
        L6c:
            X.19u r0 = r5.A00
            goto L71
        L6f:
            X.19u r0 = r5.A00
        L71:
            r0.A02(r6, r7, r8)
            return
        L75:
            if (r3 != r8) goto L86
            boolean r0 = r2 instanceof com.fasterxml.jackson.databind.ser.std.BeanSerializerBase
            if (r0 == 0) goto L92
            r0 = r2
            com.fasterxml.jackson.databind.ser.std.BeanSerializerBase r0 = (com.fasterxml.jackson.databind.ser.std.BeanSerializerBase) r0
            X.1Cb r0 = r0.A03
            boolean r0 = X.AnonymousClass000.A0l(r0)
            if (r0 == 0) goto L92
        L86:
            X.1CC r0 = r5.A03
            if (r0 != 0) goto L8e
            r2.A08(r6, r7, r3)
            return
        L8e:
            r2.A07(r6, r7, r0, r3)
            return
        L92:
            java.lang.String r1 = "Direct self-reference leading to cycle"
            X.138 r0 = new X.138
            r0.<init>(r1)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C19u.A02(X.16d, X.19l, java.lang.Object):void");
    }

    /* JADX WARN: Code restructure failed: missing block: B:24:0x00c9, code lost:
    
        if ((r2 instanceof com.fasterxml.jackson.databind.ser.impl.UnwrappingBeanSerializer) != false) goto L68;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A03(X.C16d r6, X.C19l r7, java.lang.Object r8) {
        /*
            Method dump skipped, instructions count: 231
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C19u.A03(X.16d, X.19l, java.lang.Object):void");
    }

    public final void A04(JsonSerializer jsonSerializer) {
        C19u c19u;
        if (this instanceof C14011Bk) {
            c19u = ((C14011Bk) this).A00;
        } else {
            if (!(this instanceof C13991Bf)) {
                JsonSerializer jsonSerializer2 = this.A01;
                if (jsonSerializer2 != null && jsonSerializer2 != jsonSerializer) {
                    throw AnonymousClass000.A0A("Can not override null serializer");
                }
                this.A01 = jsonSerializer;
                return;
            }
            c19u = ((C13991Bf) this).A00;
        }
        c19u.A04(jsonSerializer);
    }

    public void A05(JsonSerializer jsonSerializer) {
        JsonSerializer jsonSerializer2 = this.A02;
        if (jsonSerializer2 != null && jsonSerializer2 != jsonSerializer) {
            throw AnonymousClass000.A0A("Can not override serializer");
        }
        this.A02 = jsonSerializer;
    }

    public final String toString() {
        String name;
        StringBuilder sb = new StringBuilder(40);
        sb.append("property '");
        sb.append(this.A06._value);
        sb.append("' (");
        Method method = this.A0C;
        if (method != null) {
            sb.append("via method ");
            C0S9.A19(method.getDeclaringClass(), sb);
            sb.append("#");
            name = method.getName();
        } else {
            sb.append("field \"");
            Field field = this.A0B;
            C0S9.A19(field.getDeclaringClass(), sb);
            sb.append("#");
            name = field.getName();
        }
        sb.append(name);
        JsonSerializer jsonSerializer = this.A02;
        sb.append(jsonSerializer == null ? ", no static serializer" : AnonymousClass002.A02(", static serializer of type ", AnonymousClass000.A0C(jsonSerializer)));
        return AnonymousClass000.A0J(sb, ')');
    }

    public C19u(AnonymousClass162 anonymousClass162, C19u c19u) {
        this.A06 = anonymousClass162;
        this.A0F = c19u.A0F;
        this.A09 = c19u.A09;
        this.A0G = c19u.A0G;
        this.A08 = c19u.A08;
        this.A0C = c19u.A0C;
        this.A0B = c19u.A0B;
        this.A02 = c19u.A02;
        this.A01 = c19u.A01;
        HashMap hashMap = c19u.A05;
        if (hashMap != null) {
            this.A05 = new HashMap(hashMap);
        }
        this.A07 = c19u.A07;
        this.A04 = c19u.A04;
        this.A0D = c19u.A0D;
        this.A0A = c19u.A0A;
        this.A0E = c19u.A0E;
        this.A03 = c19u.A03;
        this.A00 = c19u.A00;
        this.A0H = c19u.A0H;
    }

    @Override // X.InterfaceC138418r
    public final C1CX A2o() {
        return this.A09;
    }

    @Override // X.InterfaceC138418r
    public final C1AR A3E() {
        return this.A08;
    }

    public C19u(C1AR c1ar, C1AR c1ar2, JsonSerializer jsonSerializer, C1CX c1cx, C1B5 c1b5, C1CC c1cc, C1EY c1ey, Object obj, boolean z) {
        C1Dr c1Dr;
        Class[] clsArr;
        this.A09 = c1cx;
        this.A0G = c1ey;
        this.A06 = new AnonymousClass162(c1b5.A0A());
        this.A0F = c1b5.A04();
        this.A08 = c1ar;
        this.A02 = jsonSerializer;
        if (jsonSerializer == null) {
            c1Dr = C1Dr.A00;
        } else {
            c1Dr = null;
        }
        this.A04 = c1Dr;
        this.A03 = c1cc;
        this.A07 = c1ar2;
        this.A0H = c1b5.A0C();
        if (c1cx instanceof C1AP) {
            this.A0C = null;
            this.A0B = (Field) c1cx.A0L();
        } else if (c1cx instanceof C1AC) {
            this.A0C = (Method) c1cx.A0L();
            this.A0B = null;
        } else {
            throw AnonymousClass000.A09(AnonymousClass002.A02("Can not pass member of type ", AnonymousClass000.A0C(c1cx)));
        }
        this.A0D = z;
        this.A0A = obj;
        if (c1b5 instanceof C19v) {
            C19v c19v = (C19v) c1b5;
            clsArr = (Class[]) C19v.A02(new IDxWMemberShape12S0100000_1(c19v, 0), c19v);
        } else {
            clsArr = null;
        }
        this.A0E = clsArr;
        this.A01 = null;
    }
}
