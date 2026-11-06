package com.fasterxml.jackson.databind.deser;

import com.fasterxml.jackson.databind.JsonDeserializer;
import com.fasterxml.jackson.databind.deser.impl.BeanAsArrayBuilderDeserializer;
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
import kotlin.C08B;
import kotlin.C0C0;
import kotlin.C0DY;
import kotlin.C0RL;
import kotlin.C0TF;
import kotlin.C0Tv;
import kotlin.EnumC04600kS;

/* loaded from: classes.dex */
public class BuilderBasedDeserializer extends BeanDeserializerBase {
    public static final long serialVersionUID = 1;
    public final C08B _buildMethod;

    @Override // com.fasterxml.jackson.databind.deser.BeanDeserializerBase, com.fasterxml.jackson.databind.JsonDeserializer
    public final JsonDeserializer<Object> A0M(AbstractC04750kv abstractC04750kv) {
        return new BuilderBasedDeserializer(this, abstractC04750kv);
    }

    @Override // com.fasterxml.jackson.databind.deser.BeanDeserializerBase
    public final /* bridge */ /* synthetic */ BeanDeserializerBase A0g() {
        return new BeanAsArrayBuilderDeserializer(this, this._buildMethod, this._beanProperties.A04());
    }

    @Override // com.fasterxml.jackson.databind.deser.BeanDeserializerBase
    public final /* bridge */ /* synthetic */ BeanDeserializerBase A0h(C01980Qq c01980Qq) {
        return new BuilderBasedDeserializer(this, c01980Qq);
    }

    @Override // com.fasterxml.jackson.databind.deser.BeanDeserializerBase
    public final /* bridge */ /* synthetic */ BeanDeserializerBase A0i(HashSet hashSet) {
        return new BuilderBasedDeserializer(this, (HashSet<String>) hashSet);
    }

    /* JADX WARN: Code restructure failed: missing block: B:19:0x003f, code lost:
    
        r0 = r7.A0V();
     */
    /* JADX WARN: Code restructure failed: missing block: B:34:0x007e, code lost:
    
        r5 = r5.A02(r8, r4);
     */
    /* JADX WARN: Code restructure failed: missing block: B:35:0x0082, code lost:
    
        if (r0 != r1) goto L122;
     */
    /* JADX WARN: Code restructure failed: missing block: B:36:0x0084, code lost:
    
        r7.A0V();
        r2.A08(r7);
        r0 = r7.A0V();
     */
    /* JADX WARN: Code restructure failed: missing block: B:37:0x008f, code lost:
    
        r2.A05();
     */
    /* JADX WARN: Code restructure failed: missing block: B:38:0x009a, code lost:
    
        if (r5.getClass() == r6._beanType._class) goto L44;
     */
    /* JADX WARN: Code restructure failed: missing block: B:40:0x00a2, code lost:
    
        throw kotlin.C04H.A00(r8, "Can not create polymorphic instances with unwrapped values");
     */
    /* JADX WARN: Code restructure failed: missing block: B:41:0x00a3, code lost:
    
        r1 = move-exception;
     */
    /* JADX WARN: Code restructure failed: missing block: B:42:0x00a4, code lost:
    
        A0w(r8, r6._beanType._class, r3, r1);
     */
    /* JADX WARN: Code restructure failed: missing block: B:43:0x00ad, code lost:
    
        r5 = r5.A02(r8, r4);
     */
    /* JADX WARN: Removed duplicated region for block: B:54:0x00e0  */
    @Override // com.fasterxml.jackson.databind.deser.BeanDeserializerBase
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object A0q(kotlin.C0Tv r7, kotlin.AbstractC02470Tm r8) throws java.lang.Throwable {
        /*
            Method dump skipped, instructions count: 387
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.databind.deser.BuilderBasedDeserializer.A0q(X.0Tv, X.0Tm):java.lang.Object");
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
                        return A0G(c0Tv, abstractC02470Tm, objA02);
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

    /* JADX WARN: Incorrect types in method signature: (LX/0DY;Lcom/fasterxml/jackson/databind/BeanDescription;LX/0Il;Ljava/util/Map<Ljava/lang/String;LX/0Ec;>;Ljava/util/HashSet<Ljava/lang/String;>;ZZ)V */
    public BuilderBasedDeserializer(C0DY c0dy, C01350Il c01350Il, C0TF c0tf, HashSet hashSet, Map map, boolean z, boolean z2) {
        super(c0dy, c01350Il, c0tf, hashSet, map, z, z2);
        this._buildMethod = c0dy.A04;
        if (this._objectIdReader == null) {
            return;
        }
        StringBuilder sbA0Y = AnonymousClass000.A0Y("Can not use Object Id with Builder-based deserialization (type ");
        sbA0Y.append(c0tf.A07);
        throw AnonymousClass000.A0G(AnonymousClass000.A0Q(")", sbA0Y));
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:14:0x0027  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private final java.lang.Object A0F(kotlin.C0Tv r4, kotlin.AbstractC02470Tm r5, java.lang.Object r6, java.lang.Class<?> r7) throws java.lang.Throwable {
        /*
            r3 = this;
            X.0kS r1 = r4.A0U()
        L4:
            X.0kS r0 = kotlin.EnumC04600kS.FIELD_NAME
            if (r1 != r0) goto L39
            java.lang.String r2 = r4.A0d()
            X.0Ec r1 = com.fasterxml.jackson.databind.JsonDeserializer.A03(r4, r3, r2)
            if (r1 == 0) goto L1d
            boolean r0 = r1.A0B(r6)
            if (r0 == 0) goto L27
            java.lang.Object r7 = r1.A06(r4, r5, r7)     // Catch: java.lang.Exception -> L33
            goto L2a
        L1d:
            java.util.HashSet<java.lang.String> r0 = r3._ignorableProps
            if (r0 == 0) goto L2f
            boolean r0 = r0.contains(r2)
            if (r0 == 0) goto L2f
        L27:
            r4.A0T()
        L2a:
            X.0kS r1 = r4.A0V()
            goto L4
        L2f:
            com.fasterxml.jackson.databind.JsonDeserializer.A0B(r4, r5, r3, r7, r2)
            goto L2a
        L33:
            r0 = move-exception
            r3.A0w(r5, r7, r2, r0)
            r0 = 0
            throw r0
        L39:
            return r7
        */
        throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.databind.deser.BuilderBasedDeserializer.A0F(X.0Tv, X.0Tm, java.lang.Class, java.lang.Object):java.lang.Object");
    }

    /* JADX WARN: Removed duplicated region for block: B:12:0x0031  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private final java.lang.Object A0G(kotlin.C0Tv r6, kotlin.AbstractC02470Tm r7, java.lang.Object r8) throws java.lang.Throwable {
        /*
            r5 = this;
            com.fasterxml.jackson.databind.JsonDeserializer.A0D(r5)
            X.0SE r0 = r5._unwrappedPropertyHandler
            if (r0 == 0) goto L5c
            X.0kS r1 = com.fasterxml.jackson.databind.JsonDeserializer.A01(r6)
            X.0C0 r4 = kotlin.C0Tv.A0B(r6)
            r4.A07()
            java.lang.Class r3 = com.fasterxml.jackson.databind.JsonDeserializer.A07(r7, r5)
        L16:
            X.0kS r0 = kotlin.EnumC04600kS.FIELD_NAME
            if (r1 != r0) goto La9
            java.lang.String r2 = r6.A0d()
            X.0Il r0 = r5._beanProperties
            X.0Ec r1 = r0.A00(r2)
            r6.A0V()
            if (r1 == 0) goto L3e
            if (r3 == 0) goto L39
            boolean r0 = r1.A0B(r3)
            if (r0 != 0) goto L39
        L31:
            r6.A0T()
        L34:
            X.0kS r1 = r6.A0V()
            goto L16
        L39:
            java.lang.Object r8 = r1.A06(r6, r7, r8)     // Catch: java.lang.Exception -> L57
            goto L34
        L3e:
            java.util.HashSet<java.lang.String> r0 = r5._ignorableProps
            if (r0 == 0) goto L49
            boolean r0 = r0.contains(r2)
            if (r0 == 0) goto L49
            goto L31
        L49:
            r4.A09(r2)
            r4.A08(r6)
            X.0Ft r0 = r5._anySetter
            if (r0 == 0) goto L34
            com.fasterxml.jackson.databind.JsonDeserializer.A0C(r6, r7, r0, r8, r2)
            goto L34
        L57:
            r0 = move-exception
            r5.A0w(r7, r8, r2, r0)
            goto La7
        L5c:
            X.0Qo r0 = r5._externalTypeIdHandler
            if (r0 == 0) goto L65
            java.lang.Object r8 = r5.A0H(r6, r7, r8)
            return r8
        L65:
            boolean r0 = r5._needViewProcesing
            if (r0 == 0) goto L72
            java.lang.Class<?> r0 = r7._view
            if (r0 == 0) goto L72
            java.lang.Object r8 = r5.A0F(r6, r7, r0, r8)
            return r8
        L72:
            X.0kS r1 = r6.A0U()
            X.0kS r0 = kotlin.EnumC04600kS.START_OBJECT
            if (r1 != r0) goto L7e
        L7a:
            X.0kS r1 = r6.A0V()
        L7e:
            X.0kS r0 = kotlin.EnumC04600kS.FIELD_NAME
            if (r1 != r0) goto Lb1
            java.lang.String r1 = r6.A0d()
            X.0Ec r0 = com.fasterxml.jackson.databind.JsonDeserializer.A03(r6, r5, r1)
            if (r0 == 0) goto L91
            java.lang.Object r8 = r0.A06(r6, r7, r8)     // Catch: java.lang.Exception -> La3
            goto L7a
        L91:
            java.util.HashSet<java.lang.String> r0 = r5._ignorableProps
            if (r0 == 0) goto L9f
            boolean r0 = r0.contains(r1)
            if (r0 == 0) goto L9f
            r6.A0T()
            goto L7a
        L9f:
            com.fasterxml.jackson.databind.JsonDeserializer.A0B(r6, r7, r5, r8, r1)
            goto L7a
        La3:
            r0 = move-exception
            r5.A0w(r7, r8, r1, r0)
        La7:
            r0 = 0
            throw r0
        La9:
            r4.A05()
            X.0SE r0 = r5._unwrappedPropertyHandler
            r0.A00(r7, r4, r8)
        Lb1:
            return r8
        */
        throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.databind.deser.BuilderBasedDeserializer.A0G(X.0Tv, X.0Tm, java.lang.Object):java.lang.Object");
    }

    /* JADX WARN: Removed duplicated region for block: B:10:0x0025  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private final java.lang.Object A0H(kotlin.C0Tv r6, kotlin.AbstractC02470Tm r7, java.lang.Object r8) throws java.lang.Throwable {
        /*
            r5 = this;
            java.lang.Class r4 = com.fasterxml.jackson.databind.JsonDeserializer.A07(r7, r5)
            X.0Qo r0 = r5._externalTypeIdHandler
            X.0Qo r3 = new X.0Qo
            r3.<init>(r0)
        Lb:
            X.0kS r1 = r6.A0U()
            X.0kS r0 = kotlin.EnumC04600kS.END_OBJECT
            if (r1 == r0) goto L54
            java.lang.String r2 = r6.A0d()
            X.0Ec r1 = com.fasterxml.jackson.databind.JsonDeserializer.A03(r6, r5, r2)
            if (r1 == 0) goto L31
            if (r4 == 0) goto L2c
            boolean r0 = r1.A0B(r4)
            if (r0 != 0) goto L2c
        L25:
            r6.A0T()
        L28:
            r6.A0V()
            goto Lb
        L2c:
            java.lang.Object r8 = r1.A06(r6, r7, r8)     // Catch: java.lang.Exception -> L4e
            goto L28
        L31:
            java.util.HashSet<java.lang.String> r0 = r5._ignorableProps
            if (r0 == 0) goto L3c
            boolean r0 = r0.contains(r2)
            if (r0 == 0) goto L3c
            goto L25
        L3c:
            boolean r0 = r3.A02(r6, r7, r8, r2)
            if (r0 != 0) goto L28
            X.0Ft r0 = r5._anySetter
            if (r0 == 0) goto L4a
            com.fasterxml.jackson.databind.JsonDeserializer.A0C(r6, r7, r0, r8, r2)     // Catch: java.lang.Exception -> L4e
            goto L28
        L4a:
            r5.A0e(r6, r7, r8, r2)
            goto L28
        L4e:
            r0 = move-exception
            r5.A0w(r7, r8, r2, r0)
            r0 = 0
            throw r0
        L54:
            r3.A01(r8, r6, r7)
            return r8
        */
        throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.databind.deser.BuilderBasedDeserializer.A0H(X.0Tv, X.0Tm, java.lang.Object):java.lang.Object");
    }

    /* JADX WARN: Removed duplicated region for block: B:20:0x0048  */
    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object A0N(kotlin.C0Tv r4, kotlin.AbstractC02470Tm r5) throws java.lang.Throwable {
        /*
            r3 = this;
            X.0kS r1 = r4.A0U()
            X.0kS r0 = kotlin.EnumC04600kS.START_OBJECT
            if (r1 != r0) goto L38
            r4.A0V()
            boolean r0 = r3._vanillaProcessing
            if (r0 == 0) goto L48
            X.0HA r0 = r3._valueInstantiator
            java.lang.Object r2 = r0.A05(r5)
        L15:
            X.0kS r1 = r4.A0U()
            X.0kS r0 = kotlin.EnumC04600kS.END_OBJECT
            if (r1 == r0) goto L65
            java.lang.String r1 = r4.A0d()
            X.0Ec r0 = com.fasterxml.jackson.databind.JsonDeserializer.A03(r4, r3, r1)
            if (r0 == 0) goto L2c
            java.lang.Object r2 = r0.A06(r4, r5, r2)     // Catch: java.lang.Exception -> L33
            goto L2f
        L2c:
            r3.A0u(r4, r5, r2, r1)
        L2f:
            r4.A0V()
            goto L15
        L33:
            r0 = move-exception
            r3.A0w(r5, r2, r1, r0)
            goto L75
        L38:
            int r0 = r1.ordinal()
            switch(r0) {
                case 2: goto L48;
                case 3: goto L4d;
                case 4: goto L3f;
                case 5: goto L48;
                case 6: goto L77;
                case 7: goto L61;
                case 8: goto L5c;
                case 9: goto L57;
                case 10: goto L52;
                case 11: goto L52;
                default: goto L3f;
            }
        L3f:
            X.0Tk r0 = r3._beanType
            java.lang.Class<?> r0 = r0._class
            X.0Ti r0 = r5.A0A(r0)
            throw r0
        L48:
            java.lang.Object r2 = r3.A0q(r4, r5)
            goto L65
        L4d:
            java.lang.Object r2 = r3.A0j(r4, r5)
            goto L65
        L52:
            java.lang.Object r2 = r3.A0k(r4, r5)
            goto L65
        L57:
            java.lang.Object r2 = r3.A0l(r4, r5)
            goto L65
        L5c:
            java.lang.Object r2 = r3.A0m(r4, r5)
            goto L65
        L61:
            java.lang.Object r2 = r3.A0n(r4, r5)
        L65:
            X.08B r0 = r3._buildMethod     // Catch: java.lang.Exception -> L71
            java.lang.reflect.Method r1 = r0.A00     // Catch: java.lang.Exception -> L71
            r0 = 0
            java.lang.Object[] r0 = new java.lang.Object[r0]     // Catch: java.lang.Exception -> L71
            java.lang.Object r0 = r1.invoke(r2, r0)     // Catch: java.lang.Exception -> L71
            return r0
        L71:
            r0 = move-exception
            r3.A0x(r5, r0)
        L75:
            r0 = 0
            throw r0
        L77:
            java.lang.Object r0 = r4.A0b()
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.databind.deser.BuilderBasedDeserializer.A0N(X.0Tv, X.0Tm):java.lang.Object");
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final Object A0P(C0Tv c0Tv, AbstractC02470Tm abstractC02470Tm, Object obj) throws Throwable {
        try {
            return this._buildMethod.A00.invoke(A0G(c0Tv, abstractC02470Tm, obj), new Object[0]);
        } catch (Exception e) {
            A0x(abstractC02470Tm, e);
            throw null;
        }
    }

    public BuilderBasedDeserializer(BuilderBasedDeserializer builderBasedDeserializer, C01980Qq c01980Qq) {
        super(builderBasedDeserializer, c01980Qq);
        this._buildMethod = builderBasedDeserializer._buildMethod;
    }

    public BuilderBasedDeserializer(BuilderBasedDeserializer builderBasedDeserializer, AbstractC04750kv abstractC04750kv) {
        super(builderBasedDeserializer, abstractC04750kv);
        this._buildMethod = builderBasedDeserializer._buildMethod;
    }

    public BuilderBasedDeserializer(BuilderBasedDeserializer builderBasedDeserializer, HashSet<String> hashSet) {
        super(builderBasedDeserializer, hashSet);
        this._buildMethod = builderBasedDeserializer._buildMethod;
    }
}
