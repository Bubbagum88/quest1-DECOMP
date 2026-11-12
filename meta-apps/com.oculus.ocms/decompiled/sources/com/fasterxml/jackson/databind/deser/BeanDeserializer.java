package com.fasterxml.jackson.databind.deser;

import com.fasterxml.jackson.databind.JsonDeserializer;
import com.fasterxml.jackson.databind.deser.impl.BeanAsArrayDeserializer;
import java.io.IOException;
import java.io.Serializable;
import java.util.HashSet;
import java.util.Map;
import kotlin.AbstractC01040Ec;
import kotlin.AbstractC02470Tm;
import kotlin.AbstractC04750kv;
import kotlin.AnonymousClass000;
import kotlin.C01110Ft;
import kotlin.C01350Il;
import kotlin.C01980Qq;
import kotlin.C01990Qr;
import kotlin.C02440Ti;
import kotlin.C0C0;
import kotlin.C0DY;
import kotlin.C0RL;
import kotlin.C0TF;
import kotlin.C0Tv;
import kotlin.EnumC04600kS;

/* loaded from: classes.dex */
public class BeanDeserializer extends BeanDeserializerBase implements Serializable {
    public static final long serialVersionUID = 1;

    /* JADX WARN: Removed duplicated region for block: B:21:0x005e  */
    /* JADX WARN: Removed duplicated region for block: B:24:0x0069  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private final void A0H(java.lang.Object r12, kotlin.C0Tv r13, kotlin.AbstractC02470Tm r14) throws java.lang.Throwable {
        /*
            r11 = this;
            r6 = r14
            java.lang.Class r2 = com.fasterxml.jackson.databind.JsonDeserializer.A07(r14, r11)
            X.0Qo r0 = r11._externalTypeIdHandler
            X.0Qo r7 = new X.0Qo
            r7.<init>(r0)
        Lc:
            r5 = r13
            X.0kS r1 = r13.A0U()
            X.0kS r0 = kotlin.EnumC04600kS.END_OBJECT
            r8 = r12
            if (r1 == r0) goto L91
            java.lang.String r1 = r13.A0d()
            X.0Ec r4 = com.fasterxml.jackson.databind.JsonDeserializer.A03(r13, r11, r1)
            if (r4 == 0) goto L6e
            X.0kS r0 = r13.A0U()
            boolean r0 = r0.isScalarValue()
            if (r0 == 0) goto L56
            java.util.HashMap<java.lang.String, java.lang.Integer> r0 = r7.A00
            java.lang.Object r0 = r0.get(r1)
            java.lang.Integer r0 = (java.lang.Integer) r0
            if (r0 == 0) goto L56
            int r10 = r0.intValue()
            X.0Kr[] r0 = r7.A01
            r0 = r0[r10]
            java.lang.String r0 = r0.A02
            boolean r0 = r1.equals(r0)
            if (r0 == 0) goto L56
            java.lang.String r9 = r13.A0e()
            if (r12 == 0) goto L69
            X.0C0[] r3 = r7.A02
            r0 = r3[r10]
            if (r0 == 0) goto L69
            kotlin.C01970Qo.A00(r5, r6, r7, r8, r9, r10)
            r0 = 0
            r3[r10] = r0
        L56:
            if (r2 == 0) goto L65
            boolean r0 = r4.A0B(r2)
            if (r0 != 0) goto L65
        L5e:
            r13.A0T()
        L61:
            r13.A0V()
            goto Lc
        L65:
            r4.A09(r12, r13, r14)     // Catch: java.lang.Exception -> L8b
            goto L61
        L69:
            java.lang.String[] r0 = r7.A03
            r0[r10] = r9
            goto L56
        L6e:
            java.util.HashSet<java.lang.String> r0 = r11._ignorableProps
            if (r0 == 0) goto L79
            boolean r0 = r0.contains(r1)
            if (r0 == 0) goto L79
            goto L5e
        L79:
            boolean r0 = r7.A02(r13, r14, r12, r1)
            if (r0 != 0) goto L61
            X.0Ft r0 = r11._anySetter
            if (r0 == 0) goto L87
            com.fasterxml.jackson.databind.JsonDeserializer.A0C(r13, r14, r0, r12, r1)     // Catch: java.lang.Exception -> L8b
            goto L61
        L87:
            r11.A0e(r13, r14, r12, r1)
            goto L61
        L8b:
            r0 = move-exception
            r11.A0w(r14, r12, r1, r0)
            r0 = 0
            throw r0
        L91:
            r7.A01(r12, r13, r14)
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.databind.deser.BeanDeserializer.A0H(java.lang.Object, X.0Tv, X.0Tm):void");
    }

    private final Object A0F(C0Tv c0Tv, AbstractC02470Tm abstractC02470Tm) throws Throwable {
        Object objA05 = this._valueInstantiator.A05(abstractC02470Tm);
        while (c0Tv.A0U() != EnumC04600kS.END_OBJECT) {
            String strA0d = c0Tv.A0d();
            AbstractC01040Ec abstractC01040EcA03 = JsonDeserializer.A03(c0Tv, this, strA0d);
            if (abstractC01040EcA03 != null) {
                try {
                    abstractC01040EcA03.A09(objA05, c0Tv, abstractC02470Tm);
                } catch (Exception e) {
                    A0w(abstractC02470Tm, objA05, strA0d, e);
                    throw null;
                }
            } else {
                A0u(c0Tv, abstractC02470Tm, objA05, strA0d);
            }
            c0Tv.A0V();
        }
        return objA05;
    }

    @Override // com.fasterxml.jackson.databind.deser.BeanDeserializerBase
    public final BeanDeserializerBase A0g() {
        return new BeanAsArrayDeserializer(this, this._beanProperties.A04());
    }

    @Override // com.fasterxml.jackson.databind.deser.BeanDeserializerBase
    public final /* bridge */ /* synthetic */ BeanDeserializerBase A0h(C01980Qq c01980Qq) {
        return new BeanDeserializer(this, c01980Qq);
    }

    @Override // com.fasterxml.jackson.databind.deser.BeanDeserializerBase
    public final /* bridge */ /* synthetic */ BeanDeserializerBase A0i(HashSet hashSet) {
        return new BeanDeserializer(this, (HashSet<String>) hashSet);
    }

    @Override // com.fasterxml.jackson.databind.deser.BeanDeserializerBase
    public final Object A0r(C0Tv c0Tv, AbstractC02470Tm abstractC02470Tm) throws Throwable {
        C01990Qr c01990Qr = this._propertyBasedCreator;
        C0RL c0rlA01 = c01990Qr.A01(c0Tv, abstractC02470Tm, this._objectIdReader);
        EnumC04600kS enumC04600kSA0U = c0Tv.A0U();
        C0C0 c0c0A0B = null;
        while (enumC04600kSA0U == EnumC04600kS.FIELD_NAME) {
            String strA0d = c0Tv.A0d();
            c0Tv.A0V();
            AbstractC01040Ec abstractC01040EcA04 = JsonDeserializer.A04(c01990Qr, strA0d);
            if (abstractC01040EcA04 != null) {
                if (JsonDeserializer.A0E(c0Tv, abstractC02470Tm, abstractC01040EcA04, c0rlA01)) {
                    c0Tv.A0V();
                    try {
                        Object objA02 = c01990Qr.A02(abstractC02470Tm, c0rlA01);
                        if (objA02.getClass() != this._beanType._class) {
                            return A0s(c0Tv, abstractC02470Tm, c0c0A0B, objA02);
                        }
                        if (c0c0A0B != null) {
                            A0v(abstractC02470Tm, c0c0A0B, objA02);
                        }
                        A0P(c0Tv, abstractC02470Tm, objA02);
                        return objA02;
                    } catch (Exception e) {
                        A0w(abstractC02470Tm, this._beanType._class, strA0d, e);
                        throw null;
                    }
                }
            } else if (!c0rlA01.A02(strA0d)) {
                AbstractC01040Ec abstractC01040EcA00 = this._beanProperties.A00(strA0d);
                if (abstractC01040EcA00 != null) {
                    c0rlA01.A01(abstractC01040EcA00, abstractC01040EcA00.A05(c0Tv, abstractC02470Tm));
                } else {
                    HashSet<String> hashSet = this._ignorableProps;
                    if (hashSet == null || !hashSet.contains(strA0d)) {
                        C01110Ft c01110Ft = this._anySetter;
                        if (c01110Ft != null) {
                            c0rlA01.A00(c01110Ft, c01110Ft.A00(c0Tv, abstractC02470Tm), strA0d);
                        } else {
                            if (c0c0A0B == null) {
                                c0c0A0B = C0Tv.A0B(c0Tv);
                            }
                            c0c0A0B.A09(strA0d);
                            c0c0A0B.A08(c0Tv);
                        }
                    } else {
                        c0Tv.A0T();
                    }
                }
            }
            enumC04600kSA0U = c0Tv.A0V();
        }
        try {
            Object objA022 = c01990Qr.A02(abstractC02470Tm, c0rlA01);
            if (c0c0A0B == null) {
                return objA022;
            }
            if (objA022.getClass() != this._beanType._class) {
                return A0s(null, abstractC02470Tm, c0c0A0B, objA022);
            }
            A0v(abstractC02470Tm, c0c0A0B, objA022);
            return objA022;
        } catch (Exception e2) {
            A0x(abstractC02470Tm, e2);
            throw null;
        }
    }

    /* JADX WARN: Incorrect return type in method signature: (LX/0Tv;LX/0Tm;Ljava/lang/Object;Ljava/lang/Class<*>;)Ljava/lang/Object; */
    /* JADX WARN: Removed duplicated region for block: B:14:0x0026  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private final void A0G(kotlin.C0Tv r4, kotlin.AbstractC02470Tm r5, java.lang.Class r6, java.lang.Object r7) throws java.lang.Throwable {
        /*
            r3 = this;
            X.0kS r1 = r4.A0U()
        L4:
            X.0kS r0 = kotlin.EnumC04600kS.FIELD_NAME
            if (r1 != r0) goto L38
            java.lang.String r2 = r4.A0d()
            X.0Ec r1 = com.fasterxml.jackson.databind.JsonDeserializer.A03(r4, r3, r2)
            if (r1 == 0) goto L1c
            boolean r0 = r1.A0B(r6)
            if (r0 == 0) goto L26
            r1.A09(r7, r4, r5)     // Catch: java.lang.Exception -> L32
            goto L29
        L1c:
            java.util.HashSet<java.lang.String> r0 = r3._ignorableProps
            if (r0 == 0) goto L2e
            boolean r0 = r0.contains(r2)
            if (r0 == 0) goto L2e
        L26:
            r4.A0T()
        L29:
            X.0kS r1 = r4.A0V()
            goto L4
        L2e:
            com.fasterxml.jackson.databind.JsonDeserializer.A0B(r4, r5, r3, r7, r2)
            goto L29
        L32:
            r0 = move-exception
            r3.A0w(r5, r7, r2, r0)
            r0 = 0
            throw r0
        L38:
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.databind.deser.BeanDeserializer.A0G(X.0Tv, X.0Tm, java.lang.Class, java.lang.Object):void");
    }

    @Override // com.fasterxml.jackson.databind.deser.BeanDeserializerBase, com.fasterxml.jackson.databind.JsonDeserializer
    public JsonDeserializer<Object> A0M(AbstractC04750kv abstractC04750kv) {
        return getClass() != BeanDeserializer.class ? this : new BeanDeserializer(this, abstractC04750kv);
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final Object A0N(C0Tv c0Tv, AbstractC02470Tm abstractC02470Tm) throws IOException {
        EnumC04600kS enumC04600kSA0U = c0Tv.A0U();
        if (enumC04600kSA0U == EnumC04600kS.START_OBJECT) {
            if (this._vanillaProcessing) {
                c0Tv.A0V();
                return A0F(c0Tv, abstractC02470Tm);
            }
            c0Tv.A0V();
        } else {
            if (enumC04600kSA0U == null) {
                throw C02440Ti.A00(abstractC02470Tm.A00, AnonymousClass000.A0Q(this._beanType._class.getName(), AnonymousClass000.A0X("Unexpected end-of-input when trying to deserialize a ")));
            }
            switch (enumC04600kSA0U.ordinal()) {
                case 2:
                case 5:
                    if (this._vanillaProcessing) {
                        return A0F(c0Tv, abstractC02470Tm);
                    }
                    break;
                case 3:
                    return A0j(c0Tv, abstractC02470Tm);
                case 4:
                default:
                    throw abstractC02470Tm.A0A(this._beanType._class);
                case 6:
                    return c0Tv.A0b();
                case 7:
                    return A0n(c0Tv, abstractC02470Tm);
                case 8:
                    return A0m(c0Tv, abstractC02470Tm);
                case 9:
                    return A0l(c0Tv, abstractC02470Tm);
                case 10:
                case 11:
                    return A0k(c0Tv, abstractC02470Tm);
            }
        }
        return this._objectIdReader != null ? A0o(c0Tv, abstractC02470Tm) : A0q(c0Tv, abstractC02470Tm);
    }

    /* JADX WARN: Not initialized variable reg: 2, insn: 0x0097: INVOKE 
  (r5v0 ?? I:com.fasterxml.jackson.databind.deser.BeanDeserializerBase)
  (r7v0 ?? I:X.0Tm)
  (r8v0 ?? I:java.lang.Object)
  (r2 I:java.lang.String)
  (r0 I:java.lang.Throwable)
 VIRTUAL call: com.fasterxml.jackson.databind.deser.BeanDeserializerBase.A0w(X.0Tm, java.lang.Object, java.lang.String, java.lang.Throwable):void A[MD:(X.0Tm, java.lang.Object, java.lang.String, java.lang.Throwable):void throws java.lang.Throwable (m)] (LINE:151), block:B:46:0x0097 */
    /* JADX WARN: Removed duplicated region for block: B:12:0x0031  */
    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object A0P(kotlin.C0Tv r6, kotlin.AbstractC02470Tm r7, java.lang.Object r8) throws java.lang.Throwable {
        /*
            r5 = this;
            com.fasterxml.jackson.databind.JsonDeserializer.A0D(r5)
            X.0SE r0 = r5._unwrappedPropertyHandler
            if (r0 == 0) goto L56
            X.0kS r1 = com.fasterxml.jackson.databind.JsonDeserializer.A01(r6)
            X.0C0 r4 = kotlin.C0Tv.A0B(r6)
            r4.A07()
            java.lang.Class r3 = com.fasterxml.jackson.databind.JsonDeserializer.A07(r7, r5)
        L16:
            X.0kS r0 = kotlin.EnumC04600kS.FIELD_NAME
            if (r1 != r0) goto L9c
            java.lang.String r2 = r6.A0d()
            X.0Il r0 = r5._beanProperties
            X.0Ec r1 = r0.A00(r2)
            r6.A0V()
            if (r1 == 0) goto L3d
            if (r3 == 0) goto L39
            boolean r0 = r1.A0B(r3)
            if (r0 != 0) goto L39
        L31:
            r6.A0T()
        L34:
            X.0kS r1 = r6.A0V()
            goto L16
        L39:
            r1.A09(r8, r6, r7)     // Catch: java.lang.Exception -> L96
            goto L34
        L3d:
            java.util.HashSet<java.lang.String> r0 = r5._ignorableProps
            if (r0 == 0) goto L48
            boolean r0 = r0.contains(r2)
            if (r0 == 0) goto L48
            goto L31
        L48:
            r4.A09(r2)
            r4.A08(r6)
            X.0Ft r0 = r5._anySetter
            if (r0 == 0) goto L34
            com.fasterxml.jackson.databind.JsonDeserializer.A0C(r6, r7, r0, r8, r2)
            goto L34
        L56:
            X.0Qo r0 = r5._externalTypeIdHandler
            if (r0 == 0) goto L5e
            r5.A0H(r8, r6, r7)
            return r8
        L5e:
            X.0kS r1 = com.fasterxml.jackson.databind.JsonDeserializer.A01(r6)
            boolean r0 = r5._needViewProcesing
            if (r0 == 0) goto L6e
            java.lang.Class<?> r0 = r7._view
            if (r0 == 0) goto L6e
            r5.A0G(r6, r7, r0, r8)
            return r8
        L6e:
            X.0kS r0 = kotlin.EnumC04600kS.FIELD_NAME
            if (r1 != r0) goto La4
            java.lang.String r2 = r6.A0d()
            X.0Ec r0 = com.fasterxml.jackson.databind.JsonDeserializer.A03(r6, r5, r2)
            if (r0 == 0) goto L80
            r0.A09(r8, r6, r7)     // Catch: java.lang.Exception -> L96
            goto L8d
        L80:
            java.util.HashSet<java.lang.String> r0 = r5._ignorableProps
            if (r0 == 0) goto L92
            boolean r0 = r0.contains(r2)
            if (r0 == 0) goto L92
            r6.A0T()
        L8d:
            X.0kS r1 = r6.A0V()
            goto L6e
        L92:
            com.fasterxml.jackson.databind.JsonDeserializer.A0B(r6, r7, r5, r8, r2)
            goto L8d
        L96:
            r0 = move-exception
            r5.A0w(r7, r8, r2, r0)
            r0 = 0
            throw r0
        L9c:
            r4.A05()
            X.0SE r0 = r5._unwrappedPropertyHandler
            r0.A00(r7, r4, r8)
        La4:
            return r8
        */
        throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.databind.deser.BeanDeserializer.A0P(X.0Tv, X.0Tm, java.lang.Object):java.lang.Object");
    }

    /* JADX WARN: Incorrect types in method signature: (LX/0DY;Lcom/fasterxml/jackson/databind/BeanDescription;LX/0Il;Ljava/util/Map<Ljava/lang/String;LX/0Ec;>;Ljava/util/HashSet<Ljava/lang/String;>;ZZ)V */
    public BeanDeserializer(C0DY c0dy, C01350Il c01350Il, C0TF c0tf, HashSet hashSet, Map map, boolean z, boolean z2) {
        super(c0dy, c01350Il, c0tf, hashSet, map, z, z2);
    }

    /* JADX WARN: Code restructure failed: missing block: B:108:0x01dc, code lost:
    
        r0 = r14.A0V();
     */
    /* JADX WARN: Code restructure failed: missing block: B:123:0x021b, code lost:
    
        r2 = r5.A02(r15, r4);
     */
    /* JADX WARN: Code restructure failed: missing block: B:124:0x021f, code lost:
    
        if (r0 != r1) goto L200;
     */
    /* JADX WARN: Code restructure failed: missing block: B:125:0x0221, code lost:
    
        r14.A0V();
        r3.A08(r14);
        r0 = r14.A0V();
     */
    /* JADX WARN: Code restructure failed: missing block: B:126:0x022c, code lost:
    
        r2 = r5.A02(r15, r4);
     */
    /* JADX WARN: Code restructure failed: missing block: B:127:0x0231, code lost:
    
        r3.A05();
        r1 = r2.getClass();
        r2 = r2;
     */
    /* JADX WARN: Code restructure failed: missing block: B:128:0x023c, code lost:
    
        if (r1 != r13._beanType._class) goto L167;
     */
    /* JADX WARN: Code restructure failed: missing block: B:129:0x023e, code lost:
    
        r13._unwrappedPropertyHandler.A00(r15, r3, r2);
     */
    /* JADX WARN: Code restructure failed: missing block: B:130:0x0243, code lost:
    
        return r2;
     */
    /* JADX WARN: Code restructure failed: missing block: B:154:0x029b, code lost:
    
        r1 = move-exception;
     */
    /* JADX WARN: Code restructure failed: missing block: B:155:0x029c, code lost:
    
        A0w(r15, r13._beanType._class, r2, r1);
     */
    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:141:0x0272  */
    /* JADX WARN: Type inference failed for: r2v11, types: [java.lang.Object, java.lang.String] */
    /* JADX WARN: Type inference failed for: r2v13, types: [java.lang.Object] */
    /* JADX WARN: Type inference failed for: r2v17, types: [java.lang.Object, java.lang.String] */
    /* JADX WARN: Type inference failed for: r2v19, types: [java.lang.Object] */
    @Override // com.fasterxml.jackson.databind.deser.BeanDeserializerBase
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public java.lang.Object A0q(kotlin.C0Tv r14, kotlin.AbstractC02470Tm r15) throws java.lang.Throwable {
        /*
            Method dump skipped, instructions count: 759
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.databind.deser.BeanDeserializer.A0q(X.0Tv, X.0Tm):java.lang.Object");
    }

    public BeanDeserializer(BeanDeserializerBase beanDeserializerBase, C01980Qq c01980Qq) {
        super(beanDeserializerBase, c01980Qq);
    }

    public BeanDeserializer(BeanDeserializerBase beanDeserializerBase, AbstractC04750kv abstractC04750kv) {
        super(beanDeserializerBase, abstractC04750kv);
    }

    public BeanDeserializer(BeanDeserializerBase beanDeserializerBase, HashSet<String> hashSet) {
        super(beanDeserializerBase, hashSet);
    }

    public BeanDeserializer(BeanDeserializerBase beanDeserializerBase) {
        super(beanDeserializerBase, beanDeserializerBase._ignoreAllUnknown);
    }
}
