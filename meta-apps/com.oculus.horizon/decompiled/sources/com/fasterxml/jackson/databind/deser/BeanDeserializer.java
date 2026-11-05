package com.fasterxml.jackson.databind.deser;

import com.fasterxml.jackson.databind.deser.std.StdDeserializer;
import java.io.IOException;
import java.io.Serializable;
import java.util.HashSet;
import java.util.Map;
import kotlin.C003303x;
import kotlin.C05400hN;
import kotlin.C0OW;
import kotlin.C11522Vi;
import kotlin.C11542Vv;
import kotlin.C2Mu;
import kotlin.C2V8;
import kotlin.C2VW;
import kotlin.C2Vn;
import kotlin.C2X7;
import kotlin.C2Zn;
import kotlin.EnumC05350hH;

/* loaded from: classes2.dex */
public class BeanDeserializer extends BeanDeserializerBase implements Serializable {
    public static final long serialVersionUID = 1;

    /* JADX WARN: Removed duplicated region for block: B:21:0x005e  */
    /* JADX WARN: Removed duplicated region for block: B:24:0x0069  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final void A0M(kotlin.C0OW r11, kotlin.C2V8 r12, com.fasterxml.jackson.databind.deser.BeanDeserializer r13, java.lang.Object r14) throws java.io.IOException {
        /*
            r6 = r12
            java.lang.Class r2 = com.fasterxml.jackson.databind.deser.std.StdDeserializer.A09(r12, r13)
            X.2Vm r0 = r13._externalTypeIdHandler
            X.2Vm r7 = new X.2Vm
            r7.<init>(r0)
        Lc:
            r5 = r11
            X.0hH r1 = r11.A0W()
            X.0hH r0 = kotlin.EnumC05350hH.END_OBJECT
            r8 = r14
            if (r1 == r0) goto L91
            java.lang.String r1 = r11.A0Y()
            X.2Vn r4 = com.fasterxml.jackson.databind.deser.std.StdDeserializer.A05(r11, r13, r1)
            if (r4 == 0) goto L6e
            X.0hH r0 = r11.A0W()
            boolean r0 = r0.isScalarValue()
            if (r0 == 0) goto L56
            java.util.HashMap<java.lang.String, java.lang.Integer> r0 = r7.A00
            java.lang.Object r0 = r0.get(r1)
            java.lang.Integer r0 = (java.lang.Integer) r0
            if (r0 == 0) goto L56
            int r10 = r0.intValue()
            X.2YJ[] r0 = r7.A01
            r0 = r0[r10]
            java.lang.String r0 = r0.A02
            boolean r0 = r1.equals(r0)
            if (r0 == 0) goto L56
            java.lang.String r9 = r11.A0h()
            if (r14 == 0) goto L69
            X.2Tv[] r3 = r7.A02
            r0 = r3[r10]
            if (r0 == 0) goto L69
            kotlin.C2Vm.A00(r5, r6, r7, r8, r9, r10)
            r0 = 0
            r3[r10] = r0
        L56:
            if (r2 == 0) goto L65
            boolean r0 = r4.A09(r2)
            if (r0 != 0) goto L65
        L5e:
            r11.A0V()
        L61:
            r11.A0e()
            goto Lc
        L65:
            r4.A06(r11, r12, r14)     // Catch: java.lang.Exception -> L8b
            goto L61
        L69:
            java.lang.String[] r0 = r7.A03
            r0[r10] = r9
            goto L56
        L6e:
            java.util.HashSet<java.lang.String> r0 = r13._ignorableProps
            if (r0 == 0) goto L79
            boolean r0 = r0.contains(r1)
            if (r0 == 0) goto L79
            goto L5e
        L79:
            boolean r0 = r7.A02(r11, r12, r14, r1)
            if (r0 != 0) goto L61
            X.2Vz r0 = r13._anySetter
            if (r0 == 0) goto L87
            com.fasterxml.jackson.databind.deser.std.StdDeserializer.A0F(r11, r12, r0, r14, r1)     // Catch: java.lang.Exception -> L8b
            goto L61
        L87:
            r13.A0e(r11, r12, r14, r1)
            goto L61
        L8b:
            r0 = move-exception
            r13.A0v(r12, r14, r1, r0)
            r0 = 0
            throw r0
        L91:
            r7.A01(r11, r12, r14)
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.databind.deser.BeanDeserializer.A0M(X.0OW, X.2V8, com.fasterxml.jackson.databind.deser.BeanDeserializer, java.lang.Object):void");
    }

    private final Object A0J(C0OW c0ow, C2V8 c2v8) throws IOException {
        Object objA01 = this._valueInstantiator.A01();
        while (c0ow.A0W() != EnumC05350hH.END_OBJECT) {
            String strA0Y = c0ow.A0Y();
            C2Vn c2VnA05 = StdDeserializer.A05(c0ow, this, strA0Y);
            if (c2VnA05 != null) {
                try {
                    c2VnA05.A06(c0ow, c2v8, objA01);
                } catch (Exception e) {
                    A0v(c2v8, objA01, strA0Y, e);
                    throw null;
                }
            } else {
                A0t(c0ow, c2v8, objA01, strA0Y);
            }
            c0ow.A0e();
        }
        return objA01;
    }

    public BeanDeserializer(BeanDeserializerBase beanDeserializerBase, C2X7 c2x7) {
        super(beanDeserializerBase, c2x7);
    }

    /* JADX WARN: Incorrect return type in method signature: (LX/0OW;LX/2V8;Ljava/lang/Object;Ljava/lang/Class<*>;)Ljava/lang/Object; */
    /* JADX WARN: Removed duplicated region for block: B:14:0x0026  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final void A0L(kotlin.C0OW r3, kotlin.C2V8 r4, com.fasterxml.jackson.databind.deser.BeanDeserializer r5, java.lang.Class r6, java.lang.Object r7) throws java.io.IOException {
        /*
            X.0hH r1 = r3.A0W()
        L4:
            X.0hH r0 = kotlin.EnumC05350hH.FIELD_NAME
            if (r1 != r0) goto L38
            java.lang.String r2 = r3.A0Y()
            X.2Vn r1 = com.fasterxml.jackson.databind.deser.std.StdDeserializer.A05(r3, r5, r2)
            if (r1 == 0) goto L1c
            boolean r0 = r1.A09(r6)
            if (r0 == 0) goto L26
            r1.A06(r3, r4, r7)     // Catch: java.lang.Exception -> L32
            goto L29
        L1c:
            java.util.HashSet<java.lang.String> r0 = r5._ignorableProps
            if (r0 == 0) goto L2e
            boolean r0 = r0.contains(r2)
            if (r0 == 0) goto L2e
        L26:
            r3.A0V()
        L29:
            X.0hH r1 = r3.A0e()
            goto L4
        L2e:
            com.fasterxml.jackson.databind.deser.std.StdDeserializer.A0E(r3, r4, r5, r7, r2)
            goto L29
        L32:
            r0 = move-exception
            r5.A0v(r4, r7, r2, r0)
            r0 = 0
            throw r0
        L38:
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.databind.deser.BeanDeserializer.A0L(X.0OW, X.2V8, com.fasterxml.jackson.databind.deser.BeanDeserializer, java.lang.Class, java.lang.Object):void");
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final Object A0R(C0OW c0ow, C2V8 c2v8) throws IOException {
        EnumC05350hH enumC05350hHA0W = c0ow.A0W();
        if (enumC05350hHA0W == EnumC05350hH.START_OBJECT) {
            if (this._vanillaProcessing) {
                c0ow.A0e();
                return A0J(c0ow, c2v8);
            }
            c0ow.A0e();
        } else {
            if (enumC05350hHA0W == null) {
                throw new C2Mu((C05400hN) null, C003303x.A02("Unexpected end-of-input when trying to deserialize a ", this._beanType._class.getName()));
            }
            switch (enumC05350hHA0W.ordinal()) {
                case 2:
                case 5:
                    if (this._vanillaProcessing) {
                        return A0J(c0ow, c2v8);
                    }
                    break;
                case 3:
                    return A0k(c0ow, c2v8);
                case 4:
                default:
                    c2v8.A0D();
                    throw null;
                case 6:
                    return c0ow.A0Q();
                case 7:
                    return A0o(c0ow, c2v8);
                case 8:
                    return A0n(c0ow, c2v8);
                case 9:
                    return A0m(c0ow, c2v8);
                case 10:
                case 11:
                    return A0l(c0ow, c2v8);
            }
        }
        return this._objectIdReader != null ? A0p(c0ow, c2v8) : A0j(c0ow, c2v8);
    }

    /* JADX WARN: Incorrect types in method signature: (LX/2VW;Lcom/fasterxml/jackson/databind/BeanDescription;LX/2Vv;Ljava/util/Map<Ljava/lang/String;LX/2Vn;>;Ljava/util/HashSet<Ljava/lang/String;>;ZZ)V */
    public BeanDeserializer(C2VW c2vw, C11542Vv c11542Vv, C11522Vi c11522Vi, HashSet hashSet, Map map, boolean z, boolean z2) {
        super(c2vw, c11542Vv, c11522Vi, hashSet, map, z, z2);
    }

    public BeanDeserializer(BeanDeserializerBase beanDeserializerBase, C2Zn c2Zn) {
        super(beanDeserializerBase, c2Zn);
    }

    public BeanDeserializer(BeanDeserializerBase beanDeserializerBase, HashSet<String> hashSet) {
        super(beanDeserializerBase, hashSet);
    }

    public BeanDeserializer(BeanDeserializerBase beanDeserializerBase) {
        super(beanDeserializerBase, beanDeserializerBase._ignoreAllUnknown);
    }
}
