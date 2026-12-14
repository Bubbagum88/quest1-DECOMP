package X;

import com.fasterxml.jackson.databind.JsonSerializer;
import java.lang.reflect.Field;
import java.lang.reflect.Method;
import java.util.HashMap;

/* renamed from: X.08e, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public class C005608e implements C0LQ {
    public static final Object A0I = AnonymousClass001.A0F();
    public C0LL A00;
    public JsonSerializer A01;
    public JsonSerializer A02;
    public AbstractC04080Zy A03;
    public AbstractC03880Zc A04;
    public HashMap A05;
    public final C0MJ A06;
    public final C0LL A07;
    public final C0LL A08;
    public final C0K8 A09;
    public final Field A0A;
    public final Method A0B;
    public final boolean A0C;
    public final Class[] A0D;
    public final C04730bG A0E;
    public final C0ZN A0F;
    public final Object A0G;
    public final boolean A0H;

    public JsonSerializer A00(AbstractC02170Ka abstractC02170Ka, AbstractC03880Zc abstractC03880Zc, Class cls) {
        C03900Ze c03900Ze;
        C0LL c0ll = this.A00;
        if (c0ll != null) {
            c03900Ze = abstractC03880Zc.A01(this, abstractC02170Ka.A04(c0ll, cls), abstractC02170Ka);
        } else {
            JsonSerializer A0A = abstractC02170Ka.A0A(this, cls);
            c03900Ze = new C03900Ze(A0A, abstractC03880Zc.A02(A0A, cls));
        }
        AbstractC03880Zc abstractC03880Zc2 = c03900Ze.A01;
        if (abstractC03880Zc != abstractC03880Zc2) {
            this.A04 = abstractC03880Zc2;
        }
        return c03900Ze.A00;
    }

    public C005608e A01(C0ZB c0zb) {
        C0MJ c0mj = this.A06;
        String A00 = c0zb.A00(c0mj._value);
        return A00.equals(c0mj.toString()) ? this : new C005608e(new C0MJ(A00), this);
    }

    /* JADX WARN: Code restructure failed: missing block: B:15:0x002a, code lost:
    
        if ((X.C005608e.A0I == r1 ? r2.A0B(r3) : r1.equals(r3)) != false) goto L17;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void A02(X.C0MM r5, X.AbstractC02170Ka r6, java.lang.Object r7) {
        /*
            r4 = this;
            java.lang.reflect.Method r0 = r4.A0B
            if (r0 == 0) goto L3a
            java.lang.Object r3 = X.AnonymousClass001.A0G(r7, r0)
        L8:
            if (r3 == 0) goto L2c
            com.fasterxml.jackson.databind.JsonSerializer r2 = r4.A02
            if (r2 != 0) goto L1e
            java.lang.Class r1 = r3.getClass()
            X.0Zc r0 = r4.A04
            com.fasterxml.jackson.databind.JsonSerializer r2 = r0.A00(r1)
            if (r2 != 0) goto L1e
            com.fasterxml.jackson.databind.JsonSerializer r2 = r4.A00(r6, r0, r1)
        L1e:
            java.lang.Object r1 = r4.A0G
            if (r1 == 0) goto L45
            java.lang.Object r0 = X.C005608e.A0I
            if (r0 != r1) goto L35
            boolean r0 = r2.A0B(r3)
        L2a:
            if (r0 == 0) goto L45
        L2c:
            com.fasterxml.jackson.databind.JsonSerializer r1 = r4.A01
            if (r1 == 0) goto L41
            r0 = 0
            r1.A0D(r5, r6, r0)
            return
        L35:
            boolean r0 = r1.equals(r3)
            goto L2a
        L3a:
            java.lang.reflect.Field r0 = r4.A0A
            java.lang.Object r3 = r0.get(r7)
            goto L8
        L41:
            r5.A0I()
            return
        L45:
            if (r3 != r7) goto L55
            boolean r0 = r2.A08()
            if (r0 != 0) goto L55
            java.lang.String r1 = "Direct self-reference leading to cycle"
            X.0LC r0 = new X.0LC
            r0.<init>(r1)
            throw r0
        L55:
            X.0Zy r0 = r4.A03
            if (r0 != 0) goto L5d
            r2.A0D(r5, r6, r3)
            return
        L5d:
            r2.A0A(r5, r6, r0, r3)
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C005608e.A02(X.0MM, X.0Ka, java.lang.Object):void");
    }

    public void A03(C0MM c0mm, AbstractC02170Ka abstractC02170Ka, Object obj) {
        Class<?> cls;
        AbstractC03880Zc abstractC03880Zc;
        Method method = this.A0B;
        Object A0G = method != null ? AnonymousClass001.A0G(obj, method) : this.A0A.get(obj);
        if (A0G == null) {
            if (this.A01 != null) {
                c0mm.A0R(this.A06);
                this.A01.A0D(c0mm, abstractC02170Ka, null);
                return;
            }
            return;
        }
        JsonSerializer jsonSerializer = this.A02;
        if (jsonSerializer == null && (jsonSerializer = (abstractC03880Zc = this.A04).A00((cls = A0G.getClass()))) == null) {
            jsonSerializer = A00(abstractC02170Ka, abstractC03880Zc, cls);
        }
        Object obj2 = this.A0G;
        if (obj2 != null) {
            if (A0I == obj2 ? jsonSerializer.A0B(A0G) : obj2.equals(A0G)) {
                return;
            }
        }
        if (A0G == obj && !jsonSerializer.A08()) {
            throw new C0LC("Direct self-reference leading to cycle");
        }
        c0mm.A0R(this.A06);
        AbstractC04080Zy abstractC04080Zy = this.A03;
        if (abstractC04080Zy == null) {
            jsonSerializer.A0D(c0mm, abstractC02170Ka, A0G);
        } else {
            jsonSerializer.A0A(c0mm, abstractC02170Ka, abstractC04080Zy, A0G);
        }
    }

    public void A04(JsonSerializer jsonSerializer) {
        JsonSerializer jsonSerializer2 = this.A01;
        if (jsonSerializer2 != null && jsonSerializer2 != jsonSerializer) {
            throw AnonymousClass000.A0G("Can not override null serializer");
        }
        this.A01 = jsonSerializer;
    }

    public void A05(JsonSerializer jsonSerializer) {
        JsonSerializer jsonSerializer2 = this.A02;
        if (jsonSerializer2 != null && jsonSerializer2 != jsonSerializer) {
            throw AnonymousClass000.A0G("Can not override serializer");
        }
        this.A02 = jsonSerializer;
    }

    @Override // X.C0LQ
    public final C0K8 A3J() {
        return this.A09;
    }

    @Override // X.C0LQ
    public final C0LL A3x() {
        return this.A08;
    }

    public final String toString() {
        String name;
        StringBuilder A0N = AnonymousClass001.A0N(40);
        A0N.append("property '");
        A0N.append(this.A06._value);
        A0N.append("' (");
        Method method = this.A0B;
        if (method != null) {
            A0N.append("via method ");
            AnonymousClass000.A13(method.getDeclaringClass(), A0N);
            A0N.append("#");
            name = method.getName();
        } else {
            A0N.append("field \"");
            Field field = this.A0A;
            AnonymousClass000.A13(field.getDeclaringClass(), A0N);
            A0N.append("#");
            name = field.getName();
        }
        A0N.append(name);
        JsonSerializer jsonSerializer = this.A02;
        A0N.append(jsonSerializer == null ? ", no static serializer" : AnonymousClass000.A0P(AnonymousClass000.A0K(jsonSerializer), AnonymousClass000.A0g(", static serializer of type ")));
        A0N.append(')');
        return A0N.toString();
    }

    public C005608e(C0MJ c0mj, C005608e c005608e) {
        this.A06 = c0mj;
        this.A0E = c005608e.A0E;
        this.A09 = c005608e.A09;
        this.A0F = c005608e.A0F;
        this.A08 = c005608e.A08;
        this.A0B = c005608e.A0B;
        this.A0A = c005608e.A0A;
        this.A02 = c005608e.A02;
        this.A01 = c005608e.A01;
        HashMap hashMap = c005608e.A05;
        if (hashMap != null) {
            this.A05 = new HashMap(hashMap);
        }
        this.A07 = c005608e.A07;
        this.A04 = c005608e.A04;
        this.A0C = c005608e.A0C;
        this.A0G = c005608e.A0G;
        this.A0D = c005608e.A0D;
        this.A03 = c005608e.A03;
        this.A00 = c005608e.A00;
        this.A0H = c005608e.A0H;
    }

    public C005608e(C0LL c0ll, C0LL c0ll2, JsonSerializer jsonSerializer, C0K8 c0k8, C0K2 c0k2, AbstractC04080Zy abstractC04080Zy, C0ZN c0zn, Object obj, boolean z) {
        C0JM c0jm;
        this.A09 = c0k8;
        this.A0F = c0zn;
        this.A06 = new C0MJ(c0k2.A0B());
        this.A0E = c0k2.A05();
        this.A08 = c0ll;
        this.A02 = jsonSerializer;
        if (jsonSerializer == null) {
            c0jm = C0JM.A00;
        } else {
            c0jm = null;
        }
        this.A04 = c0jm;
        this.A03 = abstractC04080Zy;
        this.A07 = c0ll2;
        this.A0H = c0k2.A0C();
        if (c0k8 instanceof AnonymousClass090) {
            this.A0B = null;
            this.A0A = (Field) c0k8.A0M();
        } else if (c0k8 instanceof C05S) {
            this.A0B = (Method) c0k8.A0M();
            this.A0A = null;
        } else {
            throw C000200j.A05("Can not pass member of type ", AnonymousClass000.A0K(c0k8));
        }
        this.A0C = z;
        this.A0G = obj;
        this.A0D = c0k2.A0J();
        this.A01 = null;
    }
}
