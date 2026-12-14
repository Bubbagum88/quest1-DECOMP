package kotlin;

import com.fasterxml.jackson.databind.JsonSerializer;
import java.lang.reflect.Field;
import java.lang.reflect.Method;
import java.util.HashMap;

/* renamed from: X.1tl, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public class C08431tl implements InterfaceC07081Ab {
    public static final Object A0I = C1Gd.A0e();
    public C0qE A00;
    public JsonSerializer<Object> A01;
    public JsonSerializer<Object> A02;
    public C1uK A03;
    public C1sJ A04;
    public HashMap<Object, Object> A05;
    public final C0qO A06;
    public final C0qE A07;
    public final C0qE A08;
    public final C0pk A09;
    public final Field A0A;
    public final Method A0B;
    public final boolean A0C;
    public final boolean A0D;
    public final Class<?>[] A0E;
    public final C07111Ao A0F;
    public final C1vU A0G;
    public final Object A0H;

    public final C08431tl A01(C59N c59n) {
        if (this instanceof C08441tw) {
            C08441tw c08441tw = (C08441tw) this;
            return new C08441tw(new C0qO(c59n.A01(c08441tw.A06._value)), c08441tw, new C1vH(c59n, c08441tw.A00));
        }
        if (this instanceof C1uA) {
            C1uA c1uA = (C1uA) this;
            return new C1uA(c1uA.A00.A01(c59n), c1uA.A01);
        }
        if (this instanceof C1u9) {
            C1u9 c1u9 = (C1u9) this;
            return new C1u9(c1u9.A00.A01(c59n), c1u9.A01);
        }
        C0qO c0qO = this.A06;
        String A01 = c59n.A01(c0qO._value);
        return A01.equals(c0qO.toString()) ? this : new C08431tl(new C0qO(A01), this);
    }

    public final Object A02(Object obj) throws Exception {
        Method method = this.A0B;
        return method != null ? C1Gf.A0F(obj, method) : this.A0A.get(obj);
    }

    public final void A03(JsonSerializer<Object> jsonSerializer) {
        C08431tl c08431tl;
        if (this instanceof C1uA) {
            c08431tl = ((C1uA) this).A00;
        } else {
            if (!(this instanceof C1u9)) {
                JsonSerializer<Object> jsonSerializer2 = this.A01;
                if (jsonSerializer2 != null && jsonSerializer2 != jsonSerializer) {
                    throw AnonymousClass001.A0N("Can not override null serializer");
                }
                this.A01 = jsonSerializer;
                return;
            }
            c08431tl = ((C1u9) this).A00;
        }
        c08431tl.A03(jsonSerializer);
    }

    /* JADX WARN: Code restructure failed: missing block: B:39:0x0055, code lost:
    
        if ((kotlin.C08431tl.A0I == r1 ? r2.isEmpty(r3) : r1.equals(r3)) != false) goto L32;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A04(java.lang.Object r7, kotlin.C0qR r8, kotlin.C0q2 r9) throws java.lang.Exception {
        /*
            r6 = this;
            boolean r0 = r6 instanceof kotlin.C1uA
            if (r0 == 0) goto L1e
            r2 = r6
            X.1uA r2 = (kotlin.C1uA) r2
            java.lang.Class<?> r1 = r9._serializationView
            if (r1 == 0) goto L63
            java.lang.Class<?> r0 = r2.A01
            boolean r0 = r0.isAssignableFrom(r1)
            if (r0 != 0) goto L63
            X.1tl r0 = r2.A00
        L15:
            com.fasterxml.jackson.databind.JsonSerializer<java.lang.Object> r1 = r0.A01
        L17:
            if (r1 == 0) goto L5f
            r0 = 0
            r1.serialize(r0, r8, r9)
            return
        L1e:
            boolean r0 = r6 instanceof kotlin.C1u9
            if (r0 == 0) goto L3f
            r5 = r6
            X.1u9 r5 = (kotlin.C1u9) r5
            java.lang.Class<?> r4 = r9._serializationView
            if (r4 == 0) goto L66
            r3 = 0
            java.lang.Class<?>[] r2 = r5.A01
            int r1 = r2.length
        L2d:
            if (r3 >= r1) goto L3a
            r0 = r2[r3]
            boolean r0 = r0.isAssignableFrom(r4)
            if (r0 != 0) goto L3a
            int r3 = r3 + 1
            goto L2d
        L3a:
            if (r3 != r1) goto L66
            X.1tl r0 = r5.A00
            goto L15
        L3f:
            java.lang.Object r3 = r6.A02(r7)
            if (r3 == 0) goto L57
            com.fasterxml.jackson.databind.JsonSerializer r2 = kotlin.C08441tw.A00(r9, r6, r3)
            java.lang.Object r1 = r6.A0H
            if (r1 == 0) goto L6c
            java.lang.Object r0 = kotlin.C08431tl.A0I
            if (r0 != r1) goto L5a
            boolean r0 = r2.isEmpty(r3)
        L55:
            if (r0 == 0) goto L6c
        L57:
            com.fasterxml.jackson.databind.JsonSerializer<java.lang.Object> r1 = r6.A01
            goto L17
        L5a:
            boolean r0 = r1.equals(r3)
            goto L55
        L5f:
            r8.A0K()
            return
        L63:
            X.1tl r0 = r2.A00
            goto L68
        L66:
            X.1tl r0 = r5.A00
        L68:
            r0.A04(r7, r8, r9)
            return
        L6c:
            if (r3 != r7) goto L7c
            boolean r0 = r2.usesObjectId()
            if (r0 != 0) goto L7c
            java.lang.String r1 = "Direct self-reference leading to cycle"
            X.0qC r0 = new X.0qC
            r0.<init>(r1)
            throw r0
        L7c:
            X.1sJ r0 = r6.A04
            if (r0 != 0) goto L84
            r2.serialize(r3, r8, r9)
            return
        L84:
            r2.serializeWithType(r3, r8, r9, r0)
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C08431tl.A04(java.lang.Object, X.0qR, X.0q2):void");
    }

    public void A05(JsonSerializer<Object> jsonSerializer) {
        JsonSerializer<Object> jsonSerializer2 = this.A02;
        if (jsonSerializer2 != null && jsonSerializer2 != jsonSerializer) {
            throw AnonymousClass001.A0N("Can not override serializer");
        }
        this.A02 = jsonSerializer;
    }

    @Override // kotlin.InterfaceC07081Ab
    public final C0pk A3o() {
        return this.A09;
    }

    @Override // kotlin.InterfaceC07081Ab
    public final C0qE A4b() {
        return this.A08;
    }

    public final String toString() {
        String name;
        StringBuilder A06 = AnonymousClass002.A06(40);
        A06.append("property '");
        A06.append(this.A06._value);
        A06.append("' (");
        Method method = this.A0B;
        if (method != null) {
            A06.append("via method ");
            AnonymousClass001.A1C(method.getDeclaringClass(), A06);
            A06.append("#");
            name = method.getName();
        } else {
            A06.append("field \"");
            Field field = this.A0A;
            AnonymousClass001.A1C(field.getDeclaringClass(), A06);
            A06.append("#");
            name = field.getName();
        }
        A06.append(name);
        JsonSerializer<Object> jsonSerializer = this.A02;
        A06.append(jsonSerializer == null ? ", no static serializer" : C03K.A05(", static serializer of type ", AnonymousClass001.A0U(jsonSerializer)));
        return C1Gc.A0x(A06);
    }

    public C08431tl(C0qO c0qO, C08431tl c08431tl) {
        this.A06 = c0qO;
        this.A0F = c08431tl.A0F;
        this.A09 = c08431tl.A09;
        this.A0G = c08431tl.A0G;
        this.A08 = c08431tl.A08;
        this.A0B = c08431tl.A0B;
        this.A0A = c08431tl.A0A;
        this.A02 = c08431tl.A02;
        this.A01 = c08431tl.A01;
        HashMap<Object, Object> hashMap = c08431tl.A05;
        if (hashMap != null) {
            this.A05 = new HashMap<>(hashMap);
        }
        this.A07 = c08431tl.A07;
        this.A03 = c08431tl.A03;
        this.A0D = c08431tl.A0D;
        this.A0H = c08431tl.A0H;
        this.A0E = c08431tl.A0E;
        this.A04 = c08431tl.A04;
        this.A00 = c08431tl.A00;
        this.A0C = c08431tl.A0C;
    }

    public void A06(Object obj, C0qR c0qR, C0q2 c0q2) throws Exception {
        Object A02 = A02(obj);
        if (A02 == null) {
            if (this.A01 != null) {
                c0qR.A0T(this.A06);
                this.A01.serialize(null, c0qR, c0q2);
                return;
            }
            return;
        }
        JsonSerializer A00 = C08441tw.A00(c0q2, this, A02);
        Object obj2 = this.A0H;
        if (obj2 != null) {
            if (A0I == obj2 ? A00.isEmpty(A02) : obj2.equals(A02)) {
                return;
            }
        }
        if (A02 == obj && !A00.usesObjectId()) {
            throw new C0qC("Direct self-reference leading to cycle");
        }
        c0qR.A0T(this.A06);
        C1sJ c1sJ = this.A04;
        if (c1sJ == null) {
            A00.serialize(A02, c0qR, c0q2);
        } else {
            A00.serializeWithType(A02, c0qR, c0q2, c1sJ);
        }
    }

    /* JADX WARN: Incorrect types in method signature: (LX/1Bx;LX/0pk;LX/1vU;LX/0qE;Lcom/fasterxml/jackson/databind/JsonSerializer<*>;LX/1sJ;LX/0qE;ZLjava/lang/Object;)V */
    public C08431tl(C0qE c0qE, C0qE c0qE2, JsonSerializer jsonSerializer, C0pk c0pk, AbstractC07291Bx abstractC07291Bx, C1sJ c1sJ, C1vU c1vU, Object obj, boolean z) {
        C1vB c1vB;
        this.A09 = c0pk;
        this.A0G = c1vU;
        this.A06 = new C0qO(abstractC07291Bx.A0D());
        this.A0F = abstractC07291Bx.A06();
        this.A08 = c0qE;
        this.A02 = jsonSerializer;
        if (jsonSerializer == null) {
            c1vB = C1vB.A00;
        } else {
            c1vB = null;
        }
        this.A03 = c1vB;
        this.A04 = c1sJ;
        this.A07 = c0qE2;
        this.A0C = abstractC07291Bx.A0E();
        if (c0pk instanceof C0Gg) {
            this.A0B = null;
            this.A0A = (Field) c0pk.A0N();
        } else if (c0pk instanceof AnonymousClass078) {
            this.A0B = (Method) c0pk.A0N();
            this.A0A = null;
        } else {
            throw AnonymousClass001.A0M(C03K.A05("Can not pass member of type ", AnonymousClass001.A0U(c0pk)));
        }
        this.A0D = z;
        this.A0H = obj;
        this.A0E = abstractC07291Bx.A0L();
        this.A01 = null;
    }
}
