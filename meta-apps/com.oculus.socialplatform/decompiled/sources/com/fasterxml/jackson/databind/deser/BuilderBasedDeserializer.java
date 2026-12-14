package com.fasterxml.jackson.databind.deser;

import com.fasterxml.jackson.databind.JsonDeserializer;
import com.fasterxml.jackson.databind.deser.impl.BeanAsArrayBuilderDeserializer;
import java.io.IOException;
import java.util.HashSet;
import java.util.Map;
import kotlin.AnonymousClass001;
import kotlin.AnonymousClass078;
import kotlin.C05210pj;
import kotlin.C07171Bb;
import kotlin.C0pw;
import kotlin.C0qG;
import kotlin.C0qP;
import kotlin.C19n;
import kotlin.C19p;
import kotlin.C1BB;
import kotlin.C1BN;
import kotlin.C1BS;
import kotlin.C1BW;
import kotlin.C1BY;
import kotlin.C1BZ;
import kotlin.C1sM;
import kotlin.C59N;

/* loaded from: classes.dex */
public class BuilderBasedDeserializer extends BeanDeserializerBase {
    public static final long serialVersionUID = 1;
    public final AnonymousClass078 _buildMethod;

    /* JADX WARN: Code restructure failed: missing block: B:11:0x0073, code lost:
    
        r2 = r5.A03(r9, r4);
     */
    /* JADX WARN: Code restructure failed: missing block: B:12:0x0077, code lost:
    
        if (r0 != r6) goto L51;
     */
    /* JADX WARN: Code restructure failed: missing block: B:13:0x0079, code lost:
    
        r8.A0U();
        r3.A0k(r8);
        r0 = r8.A0U();
     */
    /* JADX WARN: Code restructure failed: missing block: B:15:0x0084, code lost:
    
        r3.A0J();
        r1 = r2.getClass();
        r2 = r2;
     */
    /* JADX WARN: Code restructure failed: missing block: B:16:0x008f, code lost:
    
        if (r1 == r7._beanType._class) goto L32;
     */
    /* JADX WARN: Code restructure failed: missing block: B:18:0x0097, code lost:
    
        throw kotlin.C0qC.A01(r9, "Can not create polymorphic instances with unwrapped values");
     */
    /* JADX WARN: Code restructure failed: missing block: B:23:0x00a7, code lost:
    
        r1 = move-exception;
     */
    /* JADX WARN: Code restructure failed: missing block: B:24:0x00a8, code lost:
    
        A0y(r9, r7._beanType._class, r2, r1);
     */
    /* JADX WARN: Code restructure failed: missing block: B:48:0x0098, code lost:
    
        r2 = r5.A03(r9, r4);
     */
    /* JADX WARN: Code restructure failed: missing block: B:9:0x0034, code lost:
    
        r0 = r8.A0U();
     */
    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r2v2, types: [java.lang.Object, java.lang.String] */
    /* JADX WARN: Type inference failed for: r2v4, types: [java.lang.Object] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private final java.lang.Object A00(kotlin.C0qP r8, kotlin.C0qG r9) throws java.io.IOException, kotlin.C19n {
        /*
            r7 = this;
            X.1BZ r5 = r7._propertyBasedCreator
            X.1BY r0 = r7._objectIdReader
            X.1Bb r4 = r5.A02(r8, r9, r0)
            X.19q r0 = r8.A0W()
            X.1sM r3 = new X.1sM
            r3.<init>(r0)
            r3.A0M()
            X.19p r0 = r8.A0T()
        L18:
            X.19p r6 = kotlin.C19p.FIELD_NAME
            if (r0 != r6) goto L98
            java.lang.String r2 = com.fasterxml.jackson.databind.JsonDeserializer.A0K(r8)
            X.0pw r0 = r5.A01(r2)
            if (r0 == 0) goto L39
            java.lang.Object r1 = r0.A09(r8, r9)
            int r0 = r0.A01()
            boolean r0 = r4.A04(r0, r1)
            if (r0 == 0) goto L4e
            X.19p r0 = r8.A0U()
            goto L73
        L39:
            boolean r0 = r4.A05(r2)
            if (r0 != 0) goto L4e
            X.1BS r0 = r7._beanProperties
            X.0pw r1 = r0.A00(r2)
            if (r1 == 0) goto L53
            java.lang.Object r0 = r1.A09(r8, r9)
            r4.A02(r1, r0)
        L4e:
            X.19p r0 = r8.A0U()
            goto L18
        L53:
            java.util.HashSet<java.lang.String> r0 = r7._ignorableProps
            if (r0 == 0) goto L61
            boolean r0 = r0.contains(r2)
            if (r0 == 0) goto L61
            r8.A0S()
            goto L4e
        L61:
            r3.A0W(r2)
            r3.A0k(r8)
            X.1BN r1 = r7._anySetter
            if (r1 == 0) goto L4e
            java.lang.Object r0 = r1.A02(r8, r9)
            r4.A01(r1, r0, r2)
            goto L4e
        L73:
            java.lang.Object r2 = r5.A03(r9, r4)     // Catch: java.lang.Exception -> La7
        L77:
            if (r0 != r6) goto L84
            r8.A0U()
            r3.A0k(r8)
            X.19p r0 = r8.A0U()
            goto L77
        L84:
            r3.A0J()
            java.lang.Class r1 = r2.getClass()
            X.0qE r0 = r7._beanType
            java.lang.Class<?> r0 = r0._class
            if (r1 == r0) goto L9c
            java.lang.String r0 = "Can not create polymorphic instances with unwrapped values"
            X.0qC r0 = kotlin.C0qC.A01(r9, r0)
            throw r0
        L98:
            java.lang.Object r2 = r5.A03(r9, r4)     // Catch: java.lang.Exception -> La2
        L9c:
            X.1Bd r0 = r7._unwrappedPropertyHandler
            r0.A01(r9, r3, r2)
            return r2
        La2:
            r0 = move-exception
            r7.A0z(r9, r0)
            goto Laf
        La7:
            r1 = move-exception
            X.0qE r0 = r7._beanType
            java.lang.Class<?> r0 = r0._class
            r7.A0y(r9, r0, r2, r1)
        Laf:
            r0 = 0
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.databind.deser.BuilderBasedDeserializer.A00(X.0qP, X.0qG):java.lang.Object");
    }

    private final Object A01(C0qP c0qP, C0qG c0qG) throws IOException, C19n {
        JsonDeserializer<Object> jsonDeserializer = this._delegateDeserializer;
        if (jsonDeserializer != null) {
            return JsonDeserializer.A0J(c0qP, c0qG, jsonDeserializer, this._valueInstantiator);
        }
        if (this._propertyBasedCreator != null) {
            return A00(c0qP, c0qG);
        }
        C1sM c1sM = new C1sM(c0qP.A0W());
        c1sM.A0M();
        Object A05 = this._valueInstantiator.A05(c0qG);
        if (this._injectables != null) {
            A0v();
        }
        Class<?> A0I = JsonDeserializer.A0I(c0qG, this);
        while (c0qP.A0T() != C19p.END_OBJECT) {
            String A0K = JsonDeserializer.A0K(c0qP);
            C0pw A00 = this._beanProperties.A00(A0K);
            if (A00 != null) {
                if (A0I == null || A00.A0O(A0I)) {
                    try {
                        A05 = A00.A0A(c0qP, c0qG, A05);
                        c0qP.A0U();
                    } catch (Exception e) {
                        A0y(c0qG, A05, A0K, e);
                        throw null;
                    }
                }
                c0qP.A0S();
                c0qP.A0U();
            } else {
                HashSet<String> hashSet = this._ignorableProps;
                if (hashSet == null || !hashSet.contains(A0K)) {
                    c1sM.A0W(A0K);
                    c1sM.A0k(c0qP);
                    C1BN c1bn = this._anySetter;
                    if (c1bn != null) {
                        JsonDeserializer.A0M(c0qP, c0qG, c1bn, A05, A0K);
                    }
                    c0qP.A0U();
                }
                c0qP.A0S();
                c0qP.A0U();
            }
        }
        c1sM.A0J();
        this._unwrappedPropertyHandler.A01(c0qG, c1sM, A05);
        return A05;
    }

    private final Object A03(C0qP c0qP, C0qG c0qG, Object obj) throws IOException, C19n {
        Class<?> cls;
        if (this._injectables != null) {
            A0v();
        }
        if (this._unwrappedPropertyHandler != null) {
            return A05(c0qP, c0qG, obj);
        }
        if (this._externalTypeIdHandler != null) {
            return A04(c0qP, c0qG, obj);
        }
        if (this._needViewProcesing && (cls = c0qG._view) != null) {
            return A02(c0qP, c0qG, cls, obj);
        }
        C19p A0T = c0qP.A0T();
        if (A0T == C19p.START_OBJECT) {
            A0T = c0qP.A0U();
        }
        while (A0T == C19p.FIELD_NAME) {
            String A0K = JsonDeserializer.A0K(c0qP);
            C0pw A00 = this._beanProperties.A00(A0K);
            if (A00 != null) {
                try {
                    obj = A00.A0A(c0qP, c0qG, obj);
                    A0T = c0qP.A0U();
                } catch (Exception e) {
                    A0y(c0qG, obj, A0K, e);
                    throw null;
                }
            } else {
                HashSet<String> hashSet = this._ignorableProps;
                if (hashSet == null || !hashSet.contains(A0K)) {
                    JsonDeserializer.A0L(c0qP, c0qG, this, obj, A0K);
                    A0T = c0qP.A0U();
                } else {
                    c0qP.A0S();
                    A0T = c0qP.A0U();
                }
            }
        }
        return obj;
    }

    @Override // com.fasterxml.jackson.databind.deser.BeanDeserializerBase, com.fasterxml.jackson.databind.JsonDeserializer
    public final JsonDeserializer<Object> A0N(C59N c59n) {
        return new BuilderBasedDeserializer(this, c59n);
    }

    @Override // com.fasterxml.jackson.databind.deser.BeanDeserializerBase
    public final /* bridge */ /* synthetic */ BeanDeserializerBase A0i() {
        return new BeanAsArrayBuilderDeserializer(this, this._buildMethod, this._beanProperties.A06());
    }

    @Override // com.fasterxml.jackson.databind.deser.BeanDeserializerBase
    public final /* bridge */ /* synthetic */ BeanDeserializerBase A0j(C1BY c1by) {
        return new BuilderBasedDeserializer(this, c1by);
    }

    @Override // com.fasterxml.jackson.databind.deser.BeanDeserializerBase
    public final /* bridge */ /* synthetic */ BeanDeserializerBase A0k(HashSet hashSet) {
        return new BuilderBasedDeserializer(this, (HashSet<String>) hashSet);
    }

    @Override // com.fasterxml.jackson.databind.deser.BeanDeserializerBase
    public final Object A0s(C0qP c0qP, C0qG c0qG) throws IOException, C19n {
        Class<?> cls;
        if (this._nonStandardCreation) {
            if (this._unwrappedPropertyHandler != null) {
                return A01(c0qP, c0qG);
            }
            if (this._externalTypeIdHandler == null) {
                return A0r(c0qP, c0qG);
            }
            if (this._propertyBasedCreator != null) {
                throw AnonymousClass001.A0N("Deserialization with Builder, External type id, @JsonCreator not yet implemented");
            }
            return A04(c0qP, c0qG, this._valueInstantiator.A05(c0qG));
        }
        Object A05 = this._valueInstantiator.A05(c0qG);
        if (this._injectables != null) {
            A0v();
        }
        if (this._needViewProcesing && (cls = c0qG._view) != null) {
            return A02(c0qP, c0qG, cls, A05);
        }
        while (c0qP.A0T() != C19p.END_OBJECT) {
            String A0K = JsonDeserializer.A0K(c0qP);
            C0pw A00 = this._beanProperties.A00(A0K);
            if (A00 != null) {
                try {
                    A05 = A00.A0A(c0qP, c0qG, A05);
                } catch (Exception e) {
                    A0y(c0qG, A05, A0K, e);
                    throw null;
                }
            } else {
                HashSet<String> hashSet = this._ignorableProps;
                if (hashSet == null || !hashSet.contains(A0K)) {
                    C1BN c1bn = this._anySetter;
                    if (c1bn != null) {
                        JsonDeserializer.A0M(c0qP, c0qG, c1bn, A05, A0K);
                    } else {
                        A0g(c0qP, c0qG, A05, A0K);
                    }
                } else {
                    c0qP.A0S();
                }
            }
            c0qP.A0U();
        }
        return A05;
    }

    @Override // com.fasterxml.jackson.databind.deser.BeanDeserializerBase
    public final Object A0t(C0qP c0qP, C0qG c0qG) throws IOException, C19n {
        C1BZ c1bz = this._propertyBasedCreator;
        C07171Bb A02 = c1bz.A02(c0qP, c0qG, this._objectIdReader);
        C19p A0T = c0qP.A0T();
        C1sM c1sM = null;
        while (A0T == C19p.FIELD_NAME) {
            String A0K = JsonDeserializer.A0K(c0qP);
            C0pw A01 = c1bz.A01(A0K);
            if (A01 != null) {
                if (A02.A04(A01.A01(), A01.A09(c0qP, c0qG))) {
                    c0qP.A0U();
                    try {
                        Object A03 = c1bz.A03(c0qG, A02);
                        if (A03.getClass() != this._beanType._class) {
                            return A0u(c0qP, c0qG, c1sM, A03);
                        }
                        if (c1sM != null) {
                            A0x(c0qG, c1sM, A03);
                        }
                        return A03(c0qP, c0qG, A03);
                    } catch (Exception e) {
                        A0y(c0qG, this._beanType._class, A0K, e);
                        throw null;
                    }
                }
            } else if (!A02.A05(A0K)) {
                C0pw A00 = this._beanProperties.A00(A0K);
                if (A00 != null) {
                    A02.A02(A00, A00.A09(c0qP, c0qG));
                } else {
                    HashSet<String> hashSet = this._ignorableProps;
                    if (hashSet == null || !hashSet.contains(A0K)) {
                        C1BN c1bn = this._anySetter;
                        if (c1bn != null) {
                            A02.A01(c1bn, c1bn.A02(c0qP, c0qG), A0K);
                        } else {
                            if (c1sM == null) {
                                c1sM = new C1sM(c0qP.A0W());
                            }
                            c1sM.A0W(A0K);
                            c1sM.A0k(c0qP);
                        }
                    } else {
                        c0qP.A0S();
                    }
                }
            }
            A0T = c0qP.A0U();
        }
        try {
            Object A032 = c1bz.A03(c0qG, A02);
            if (c1sM == null) {
                return A032;
            }
            if (A032.getClass() != this._beanType._class) {
                return A0u(null, c0qG, c1sM, A032);
            }
            A0x(c0qG, c1sM, A032);
            return A032;
        } catch (Exception e2) {
            A0z(c0qG, e2);
            throw null;
        }
    }

    public BuilderBasedDeserializer(BuilderBasedDeserializer builderBasedDeserializer, C1BY c1by) {
        super(builderBasedDeserializer, c1by);
        this._buildMethod = builderBasedDeserializer._buildMethod;
    }

    /* JADX WARN: Multi-variable type inference failed */
    private final Object A02(C0qP c0qP, C0qG c0qG, Object obj, Class<?> cls) throws IOException, C19n {
        C19p A0T = c0qP.A0T();
        Object obj2 = cls;
        while (A0T == C19p.FIELD_NAME) {
            String A0K = JsonDeserializer.A0K(c0qP);
            C0pw A00 = this._beanProperties.A00(A0K);
            if (A00 != null) {
                if (A00.A0O(obj)) {
                    try {
                        obj2 = A00.A0A(c0qP, c0qG, obj2);
                        A0T = c0qP.A0U();
                        obj2 = obj2;
                    } catch (Exception e) {
                        A0y(c0qG, obj2, A0K, e);
                        throw null;
                    }
                }
                c0qP.A0S();
                A0T = c0qP.A0U();
                obj2 = obj2;
            } else {
                HashSet<String> hashSet = this._ignorableProps;
                if (hashSet == null || !hashSet.contains(A0K)) {
                    JsonDeserializer.A0L(c0qP, c0qG, this, obj2, A0K);
                    A0T = c0qP.A0U();
                    obj2 = obj2;
                }
                c0qP.A0S();
                A0T = c0qP.A0U();
                obj2 = obj2;
            }
        }
        return obj2;
    }

    private final Object A04(C0qP c0qP, C0qG c0qG, Object obj) throws IOException, C19n {
        Class<?> A0I = JsonDeserializer.A0I(c0qG, this);
        C1BW c1bw = new C1BW(this._externalTypeIdHandler);
        while (c0qP.A0T() != C19p.END_OBJECT) {
            String A0K = JsonDeserializer.A0K(c0qP);
            C0pw A00 = this._beanProperties.A00(A0K);
            if (A00 != null) {
                if (A0I == null || A00.A0O(A0I)) {
                    try {
                        obj = A00.A0A(c0qP, c0qG, obj);
                        c0qP.A0U();
                    } catch (Exception e) {
                        A0y(c0qG, obj, A0K, e);
                        throw null;
                    }
                }
                c0qP.A0S();
                c0qP.A0U();
            } else {
                HashSet<String> hashSet = this._ignorableProps;
                if (hashSet == null || !hashSet.contains(A0K)) {
                    if (!c1bw.A05(c0qP, c0qG, obj, A0K)) {
                        C1BN c1bn = this._anySetter;
                        if (c1bn != null) {
                            JsonDeserializer.A0M(c0qP, c0qG, c1bn, obj, A0K);
                        } else {
                            A0g(c0qP, c0qG, obj, A0K);
                        }
                    }
                    c0qP.A0U();
                }
                c0qP.A0S();
                c0qP.A0U();
            }
        }
        c1bw.A04(obj, c0qP, c0qG);
        return obj;
    }

    private final Object A05(C0qP c0qP, C0qG c0qG, Object obj) throws IOException, C19n {
        C19p A0G = JsonDeserializer.A0G(c0qP);
        C1sM c1sM = new C1sM(c0qP.A0W());
        c1sM.A0M();
        Class<?> A0I = JsonDeserializer.A0I(c0qG, this);
        while (A0G == C19p.FIELD_NAME) {
            String A0d = c0qP.A0d();
            C0pw A00 = this._beanProperties.A00(A0d);
            c0qP.A0U();
            if (A00 != null) {
                if (A0I == null || A00.A0O(A0I)) {
                    try {
                        obj = A00.A0A(c0qP, c0qG, obj);
                        A0G = c0qP.A0U();
                    } catch (Exception e) {
                        A0y(c0qG, obj, A0d, e);
                        throw null;
                    }
                }
                c0qP.A0S();
                A0G = c0qP.A0U();
            } else {
                HashSet<String> hashSet = this._ignorableProps;
                if (hashSet == null || !hashSet.contains(A0d)) {
                    c1sM.A0W(A0d);
                    c1sM.A0k(c0qP);
                    C1BN c1bn = this._anySetter;
                    if (c1bn != null) {
                        JsonDeserializer.A0M(c0qP, c0qG, c1bn, obj, A0d);
                    }
                    A0G = c0qP.A0U();
                }
                c0qP.A0S();
                A0G = c0qP.A0U();
            }
        }
        c1sM.A0J();
        this._unwrappedPropertyHandler.A01(c0qG, c1sM, obj);
        return obj;
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final Object A0P(C0qP c0qP, C0qG c0qG) throws IOException, C19n {
        Object A0l;
        C19p A0T = c0qP.A0T();
        if (A0T != C19p.START_OBJECT) {
            switch (A0T.ordinal()) {
                case 2:
                case 5:
                    A0l = A0s(c0qP, c0qG);
                    break;
                case 3:
                    A0l = A0l(c0qP, c0qG);
                    break;
                case 4:
                default:
                    throw c0qG.A0C(this._beanType._class);
                case 6:
                    return c0qP.A0a();
                case 7:
                    A0l = A0p(c0qP, c0qG);
                    break;
                case 8:
                    A0l = A0o(c0qP, c0qG);
                    break;
                case 9:
                    A0l = A0n(c0qP, c0qG);
                    break;
                case 10:
                case 11:
                    A0l = A0m(c0qP, c0qG);
                    break;
            }
        } else {
            c0qP.A0U();
            if (this._vanillaProcessing) {
                A0l = this._valueInstantiator.A05(c0qG);
                while (c0qP.A0T() != C19p.END_OBJECT) {
                    String A0K = JsonDeserializer.A0K(c0qP);
                    C0pw A00 = this._beanProperties.A00(A0K);
                    if (A00 != null) {
                        try {
                            A0l = A00.A0A(c0qP, c0qG, A0l);
                        } catch (Exception e) {
                            A0y(c0qG, A0l, A0K, e);
                            throw null;
                        }
                    } else {
                        A0w(c0qP, c0qG, A0l, A0K);
                    }
                    c0qP.A0U();
                }
            }
            A0l = A0s(c0qP, c0qG);
        }
        try {
            return this._buildMethod.A00.invoke(A0l, new Object[0]);
        } catch (Exception e2) {
            A0z(c0qG, e2);
            throw null;
        }
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final Object A0R(C0qP c0qP, C0qG c0qG, Object obj) throws IOException, C19n {
        try {
            return this._buildMethod.A00.invoke(A03(c0qP, c0qG, obj), new Object[0]);
        } catch (Exception e) {
            A0z(c0qG, e);
            throw null;
        }
    }

    /* JADX WARN: Incorrect types in method signature: (LX/1BB;Lcom/fasterxml/jackson/databind/BeanDescription;LX/1BS;Ljava/util/Map<Ljava/lang/String;LX/0pw;>;Ljava/util/HashSet<Ljava/lang/String;>;ZZ)V */
    public BuilderBasedDeserializer(C1BB c1bb, C1BS c1bs, C05210pj c05210pj, HashSet hashSet, Map map, boolean z, boolean z2) {
        super(c1bb, c1bs, c05210pj, hashSet, map, z, z2);
        this._buildMethod = c1bb.A04;
        if (this._objectIdReader == null) {
            return;
        }
        StringBuilder A0j = AnonymousClass001.A0j("Can not use Object Id with Builder-based deserialization (type ");
        A0j.append(c05210pj.A08);
        throw AnonymousClass001.A0M(AnonymousClass001.A0Z(")", A0j));
    }

    public BuilderBasedDeserializer(BuilderBasedDeserializer builderBasedDeserializer, C59N c59n) {
        super(builderBasedDeserializer, c59n);
        this._buildMethod = builderBasedDeserializer._buildMethod;
    }

    public BuilderBasedDeserializer(BuilderBasedDeserializer builderBasedDeserializer, HashSet<String> hashSet) {
        super(builderBasedDeserializer, hashSet);
        this._buildMethod = builderBasedDeserializer._buildMethod;
    }
}
