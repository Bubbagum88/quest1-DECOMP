package kotlin;

import java.util.HashMap;
import java.util.Map;

/* renamed from: X.2VV, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2VV {
    public final HashMap<String, C2Vn> A00 = AnonymousClass000.A0l();
    public final int A01;
    public final C2WR A02;
    public final C2Vn[] A03;
    public final Object[] A04;

    /* JADX WARN: Removed duplicated region for block: B:19:0x003a  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static kotlin.C2VV A00(kotlin.C2V8 r7, kotlin.C2WR r8, kotlin.C2Vn[] r9) throws kotlin.C2Mu {
        /*
            int r5 = r9.length
            X.2Vn[] r4 = new kotlin.C2Vn[r5]
            r3 = 0
            r2 = 0
        L5:
            if (r2 >= r5) goto L9f
            r6 = r9[r2]
            com.fasterxml.jackson.databind.JsonDeserializer<java.lang.Object> r1 = r6._valueDeserializer
            if (r1 == 0) goto L83
            com.fasterxml.jackson.databind.JsonDeserializer<java.lang.Object> r0 = kotlin.C2Vn.A01
            if (r1 == r0) goto L83
        L11:
            r4[r2] = r6
            com.fasterxml.jackson.databind.JsonDeserializer<java.lang.Object> r1 = r6._valueDeserializer
            com.fasterxml.jackson.databind.JsonDeserializer<java.lang.Object> r0 = kotlin.C2Vn.A01
            if (r1 == r0) goto L21
            if (r1 == 0) goto L21
            java.lang.Object r0 = r1.A0N()
            if (r0 != 0) goto L38
        L21:
            X.2WC r0 = r6._type
            java.lang.Class<?> r0 = r0._class
            boolean r0 = r0.isPrimitive()
            if (r0 == 0) goto L3e
            X.2WC r0 = r6._type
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
            X.2WC r0 = r6._type
            com.fasterxml.jackson.databind.JsonDeserializer r0 = r7.A04(r6, r0)
            X.2Vn r6 = r6.A01(r0)
            goto L11
        L8e:
            java.lang.String r2 = "Class "
            java.lang.String r1 = r1.getName()
            java.lang.String r0 = " is not a primitive type"
            java.lang.String r0 = kotlin.C003303x.A09(r2, r1, r0)
            java.lang.IllegalArgumentException r0 = kotlin.AnonymousClass000.A0H(r0)
            throw r0
        L9f:
            X.2VV r0 = new X.2VV
            r0.<init>(r8, r4, r3)
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C2VV.A00(X.2V8, X.2WR, X.2Vn[]):X.2VV");
    }

    public final C2Ww A01(C0OW c0ow, C2V8 c2v8, C2X7 c2x7) {
        C2Ww c2Ww = new C2Ww(c0ow, c2v8, c2x7, this.A01);
        C2Vn[] c2VnArr = this.A03;
        if (c2VnArr != null) {
            for (C2Vn c2Vn : c2VnArr) {
                if (c2Vn != null) {
                    throw AnonymousClass000.A0J(AnonymousClass000.A0U("]", AnonymousClass000.A0d(c2Vn instanceof C2WN ? ((C2WN) c2Vn)._injectableValueId : null, "No 'injectableValues' configured, can not inject value with id [")));
                }
            }
        }
        return c2Ww;
    }

    /* JADX WARN: Multi-variable type inference failed */
    public final Object A02(C2V8 c2v8, C2Ww c2Ww) throws Exception {
        Object c05400hN;
        Object obj;
        Object obj2;
        C2WR c2wr = this.A02;
        Object[] objArr = this.A04;
        if (objArr != null) {
            Object[] objArr2 = c2Ww.A05;
            int length = objArr2.length;
            for (int i = 0; i < length; i++) {
                if (objArr2[i] == null && (obj2 = objArr[i]) != null) {
                    objArr2[i] = obj2;
                }
            }
        }
        Object[] objArr3 = c2Ww.A05;
        if (c2wr instanceof C11532Vs) {
            C11532Vs c11532Vs = (C11532Vs) c2wr;
            AbstractC11592Wf abstractC11592Wf = c11532Vs._withArgsCreator;
            if (abstractC11592Wf == null) {
                throw AnonymousClass000.A0J(C003303x.A02("No with-args constructor for ", c11532Vs._valueTypeDesc));
            }
            try {
                c05400hN = abstractC11592Wf instanceof C2WA ? ((C2WA) abstractC11592Wf).A00.invoke(null, objArr3) : ((C2WL) abstractC11592Wf)._constructor.newInstance(objArr3);
            } catch (Exception | ExceptionInInitializerError e) {
                throw C11532Vs.A00(c11532Vs, e);
            }
        } else {
            if (!(c2wr instanceof C2Wb)) {
                throw C2Mu.A02("Can not instantiate value of type ", c2wr.A05(), " with arguments");
            }
            Object obj3 = objArr3[0];
            Object obj4 = objArr3[1];
            long jLongValue = obj4 == null ? 0L : ((Number) obj4).longValue();
            Object obj5 = objArr3[2];
            long jLongValue2 = obj5 == null ? 0L : ((Number) obj5).longValue();
            Object obj6 = objArr3[3];
            int iIntValue = obj6 == null ? 0 : ((Number) obj6).intValue();
            Object obj7 = objArr3[4];
            c05400hN = new C05400hN(obj3, iIntValue, obj7 == null ? 0 : ((Number) obj7).intValue(), jLongValue, jLongValue2);
        }
        C2X7 c2x7 = c2Ww.A04;
        if (c2x7 != null && (obj = c2Ww.A02) != null) {
            c2v8.A0B(c2x7.generator, obj).A00(c05400hN);
            C2Vn c2Vn = c2x7.idProperty;
            if (c2Vn != null) {
                c05400hN = c2Vn.A05(c05400hN, c2Ww.A02);
            }
        }
        for (C2YY c2yy = c2Ww.A01; c2yy != null; c2yy = c2yy.A00) {
            if (c2yy instanceof C2YZ) {
                C2YZ c2yz = (C2YZ) c2yy;
                c2yz.A00.A08(c05400hN, c2yz.A01);
            } else if (c2yy instanceof C2Ya) {
                C2Ya c2Ya = (C2Ya) c2yy;
                ((Map) c05400hN).put(c2Ya.A00, c2Ya.A01);
            } else {
                C2Yb c2Yb = (C2Yb) c2yy;
                c2Yb.A00.A01(c05400hN, ((C2YY) c2Yb).A01, c2Yb.A01);
            }
        }
        return c05400hN;
    }

    public C2VV(C2WR c2wr, C2Vn[] c2VnArr, Object[] objArr) {
        this.A02 = c2wr;
        int length = c2VnArr.length;
        this.A01 = length;
        C2Vn[] c2VnArr2 = null;
        for (int i = 0; i < length; i++) {
            C2Vn c2Vn = c2VnArr[i];
            this.A00.put(c2Vn._propName, c2Vn);
            if ((c2Vn instanceof C2WN) && ((C2WN) c2Vn)._injectableValueId != null) {
                c2VnArr2 = c2VnArr2 == null ? new C2Vn[length] : c2VnArr2;
                c2VnArr2[i] = c2Vn;
            }
        }
        this.A04 = objArr;
        this.A03 = c2VnArr2;
    }
}
