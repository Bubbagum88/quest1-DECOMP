package kotlin;

import java.io.IOException;
import java.util.HashMap;

/* renamed from: X.0Qr, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C01990Qr {
    public final HashMap<String, AbstractC01040Ec> A00 = AnonymousClass000.A0e();
    public final int A01;
    public final C0HA A02;
    public final AbstractC01040Ec[] A03;
    public final Object[] A04;

    /* JADX WARN: Removed duplicated region for block: B:19:0x003a  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static kotlin.C01990Qr A00(kotlin.AbstractC02470Tm r7, kotlin.C0HA r8, kotlin.AbstractC01040Ec[] r9) throws kotlin.C02440Ti {
        /*
            int r5 = r9.length
            X.0Ec[] r4 = new kotlin.AbstractC01040Ec[r5]
            r3 = 0
            r2 = 0
        L5:
            if (r2 >= r5) goto L9f
            r6 = r9[r2]
            com.fasterxml.jackson.databind.JsonDeserializer<java.lang.Object> r1 = r6._valueDeserializer
            if (r1 == 0) goto L83
            com.fasterxml.jackson.databind.JsonDeserializer<java.lang.Object> r0 = kotlin.AbstractC01040Ec.A01
            if (r1 == r0) goto L83
        L11:
            r4[r2] = r6
            com.fasterxml.jackson.databind.JsonDeserializer<java.lang.Object> r1 = r6._valueDeserializer
            com.fasterxml.jackson.databind.JsonDeserializer<java.lang.Object> r0 = kotlin.AbstractC01040Ec.A01
            if (r1 == r0) goto L21
            if (r1 == 0) goto L21
            java.lang.Object r0 = r1.A0L()
            if (r0 != 0) goto L38
        L21:
            X.0Tk r0 = r6._type
            java.lang.Class<?> r0 = r0._class
            boolean r0 = r0.isPrimitive()
            if (r0 == 0) goto L3e
            X.0Tk r0 = r6._type
            java.lang.Class<?> r1 = r0._class
            java.lang.Class r0 = java.lang.Integer.TYPE
            r6 = 0
            if (r1 != r0) goto L41
            java.lang.Integer r0 = java.lang.Integer.valueOf(r6)
        L38:
            if (r3 != 0) goto L3c
            java.lang.Object[] r3 = new java.lang.Object[r5]
        L3c:
            r3[r2] = r0
        L3e:
            int r2 = r2 + 1
            goto L5
        L41:
            java.lang.Class r0 = java.lang.Long.TYPE
            if (r1 != r0) goto L4c
            r0 = 0
            java.lang.Long r0 = java.lang.Long.valueOf(r0)
            goto L38
        L4c:
            java.lang.Class r0 = java.lang.Boolean.TYPE
            if (r1 != r0) goto L53
            java.lang.Boolean r0 = java.lang.Boolean.FALSE
            goto L38
        L53:
            java.lang.Class r0 = java.lang.Double.TYPE
            if (r1 != r0) goto L5e
            r0 = 0
            java.lang.Double r0 = java.lang.Double.valueOf(r0)
            goto L38
        L5e:
            java.lang.Class r0 = java.lang.Float.TYPE
            if (r1 != r0) goto L68
            r0 = 0
            java.lang.Float r0 = java.lang.Float.valueOf(r0)
            goto L38
        L68:
            java.lang.Class r0 = java.lang.Byte.TYPE
            if (r1 != r0) goto L71
            java.lang.Byte r0 = java.lang.Byte.valueOf(r6)
            goto L38
        L71:
            java.lang.Class r0 = java.lang.Short.TYPE
            if (r1 != r0) goto L7a
            java.lang.Short r0 = java.lang.Short.valueOf(r6)
            goto L38
        L7a:
            java.lang.Class r0 = java.lang.Character.TYPE
            if (r1 != r0) goto L8e
            java.lang.Character r0 = java.lang.Character.valueOf(r6)
            goto L38
        L83:
            X.0Tk r0 = r6._type
            com.fasterxml.jackson.databind.JsonDeserializer r0 = r7.A06(r6, r0)
            X.0Ec r6 = r6.A02(r0)
            goto L11
        L8e:
            java.lang.String r2 = "Class "
            java.lang.String r1 = r1.getName()
            java.lang.String r0 = " is not a primitive type"
            java.lang.String r0 = kotlin.AnonymousClass008.A0C(r2, r1, r0)
            java.lang.IllegalArgumentException r0 = kotlin.AnonymousClass000.A0G(r0)
            throw r0
        L9f:
            X.0Qr r0 = new X.0Qr
            r0.<init>(r8, r4, r3)
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C01990Qr.A00(X.0Tm, X.0HA, X.0Ec[]):X.0Qr");
    }

    public final C0RL A01(C0Tv c0Tv, AbstractC02470Tm abstractC02470Tm, C01980Qq c01980Qq) {
        C0RL c0rl = new C0RL(c0Tv, abstractC02470Tm, c01980Qq, this.A01);
        AbstractC01040Ec[] abstractC01040EcArr = this.A03;
        if (abstractC01040EcArr != null) {
            for (AbstractC01040Ec abstractC01040Ec : abstractC01040EcArr) {
                if (abstractC01040Ec != null) {
                    throw AnonymousClass000.A0H(AnonymousClass000.A0Q("]", AnonymousClass000.A0W(abstractC01040Ec.A04(), "No 'injectableValues' configured, can not inject value with id [")));
                }
            }
        }
        return c0rl;
    }

    /* JADX WARN: Multi-variable type inference failed */
    public final Object A02(AbstractC02470Tm abstractC02470Tm, C0RL c0rl) throws IOException {
        Object obj;
        Object obj2;
        C0HA c0ha = this.A02;
        Object[] objArr = this.A04;
        if (objArr != null) {
            Object[] objArr2 = c0rl.A05;
            int length = objArr2.length;
            for (int i = 0; i < length; i++) {
                if (objArr2[i] == null && (obj2 = objArr[i]) != null) {
                    objArr2[i] = obj2;
                }
            }
        }
        Object objA0C = c0ha.A0C(abstractC02470Tm, c0rl.A05);
        C01980Qq c01980Qq = c0rl.A04;
        if (c01980Qq != null && (obj = c0rl.A02) != null) {
            abstractC02470Tm.A0H(c01980Qq.generator, obj).A00(objA0C);
            AbstractC01040Ec abstractC01040Ec = c01980Qq.idProperty;
            if (abstractC01040Ec != null) {
                objA0C = abstractC01040Ec.A07(objA0C, c0rl.A02);
            }
        }
        for (C0RI c0ri = c0rl.A01; c0ri != null; c0ri = c0ri.A00) {
            c0ri.A00(objA0C);
        }
        return objA0C;
    }

    public C01990Qr(C0HA c0ha, AbstractC01040Ec[] abstractC01040EcArr, Object[] objArr) {
        this.A02 = c0ha;
        int length = abstractC01040EcArr.length;
        this.A01 = length;
        AbstractC01040Ec[] abstractC01040EcArr2 = null;
        for (int i = 0; i < length; i++) {
            AbstractC01040Ec abstractC01040Ec = abstractC01040EcArr[i];
            this.A00.put(abstractC01040Ec._propName, abstractC01040Ec);
            if (abstractC01040Ec.A04() != null) {
                abstractC01040EcArr2 = abstractC01040EcArr2 == null ? new AbstractC01040Ec[length] : abstractC01040EcArr2;
                abstractC01040EcArr2[i] = abstractC01040Ec;
            }
        }
        this.A04 = objArr;
        this.A03 = abstractC01040EcArr2;
    }
}
