package com.fasterxml.jackson.databind.deser;

import X.AbstractC02621Fy;
import X.AbstractC02891Ht;
import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass002;
import X.C00170Hu;
import X.C02000zV;
import X.C02010zW;
import X.C02711Gz;
import X.C0eH;
import X.C0eJ;
import X.C0eK;
import X.C0eT;
import X.C0va;
import X.C1Fd;
import X.C1Fg;
import X.C1GF;
import X.C1Gh;
import X.C1Gi;
import X.C1Gj;
import X.C1Go;
import X.C1Gr;
import X.C1Gt;
import X.C1H8;
import X.C1HA;
import X.C1HB;
import X.C1HH;
import X.C1HJ;
import X.C1HX;
import X.C1JP;
import X.EnumC01570uv;
import X.InterfaceC01900wr;
import com.fasterxml.jackson.databind.JsonDeserializer;
import com.fasterxml.jackson.databind.deser.impl.BeanAsArrayBuilderDeserializer;
import com.fasterxml.jackson.databind.deser.impl.BeanAsArrayDeserializer;
import com.fasterxml.jackson.databind.deser.std.StdDeserializer;
import com.fasterxml.jackson.databind.deser.std.ThrowableDeserializer;
import java.io.Serializable;
import java.util.ArrayList;
import java.util.Collection;
import java.util.HashMap;
import java.util.HashSet;
import java.util.Iterator;
import java.util.Map;

/* loaded from: classes2.dex */
public abstract class BeanDeserializerBase extends StdDeserializer implements InterfaceC01900wr, C1GF, Serializable {
    public static final long serialVersionUID = -2038793552422727904L;
    public transient HashMap A00;
    public final transient C1Go A01;
    public C1Gt _anySetter;
    public final Map _backRefs;
    public final C1HA _beanProperties;
    public final C0eJ _beanType;
    public JsonDeserializer _delegateDeserializer;
    public C1H8 _externalTypeIdHandler;
    public final HashSet _ignorableProps;
    public final boolean _ignoreAllUnknown;
    public final C1HH[] _injectables;
    public final boolean _needViewProcesing;
    public boolean _nonStandardCreation;
    public final C1Gj _objectIdReader;
    public C1Gh _propertyBasedCreator;
    public final EnumC01570uv _serializationShape;
    public C02711Gz _unwrappedPropertyHandler;
    public final C1HB _valueInstantiator;
    public boolean _vanillaProcessing;

    private final Object A0q(C0eT c0eT, C0eK c0eK, C1Fg c1Fg, Object obj) {
        JsonDeserializer jsonDeserializer;
        synchronized (this) {
            HashMap hashMap = this.A00;
            jsonDeserializer = hashMap == null ? null : (JsonDeserializer) hashMap.get(new C1HJ(obj.getClass()));
        }
        if (jsonDeserializer == null) {
            Class<?> cls = obj.getClass();
            jsonDeserializer = c0eK.A08(c0eK._config._base._typeFactory.A0A(null, cls));
            if (jsonDeserializer != null) {
                synchronized (this) {
                    HashMap hashMap2 = this.A00;
                    if (hashMap2 == null) {
                        hashMap2 = AnonymousClass001.A11();
                        this.A00 = hashMap2;
                    }
                    hashMap2.put(new C1HJ(cls), jsonDeserializer);
                }
            }
        }
        if (jsonDeserializer == null) {
            if (c1Fg != null) {
                A0s(c0eK, c1Fg, obj);
            }
            return c0eT != null ? A0Q(c0eT, c0eK, obj) : obj;
        }
        if (c1Fg != null) {
            c1Fg.A06();
            C1Fd c1Fd = new C1Fd(c1Fg.A00, c1Fg.A01);
            c1Fd.A0a();
            obj = jsonDeserializer.A0Q(c1Fd, c0eK, obj);
        }
        return c0eT != null ? jsonDeserializer.A0Q(c0eT, c0eK, obj) : obj;
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final boolean A0N() {
        return true;
    }

    /* JADX WARN: Code restructure failed: missing block: B:4:0x0025, code lost:
    
        if (r8._ignoreAllUnknown != false) goto L6;
     */
    /* JADX WARN: Illegal instructions before constructor call */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public BeanDeserializerBase(com.fasterxml.jackson.databind.deser.BeanDeserializerBase r8, X.C1JP r9) {
        /*
            r7 = this;
            X.0eJ r1 = r8._beanType
            r7.<init>(r1)
            X.1Go r0 = r8.A01
            r7.A01 = r0
            r7._beanType = r1
            X.1HB r0 = r8._valueInstantiator
            r7._valueInstantiator = r0
            com.fasterxml.jackson.databind.JsonDeserializer r0 = r8._delegateDeserializer
            r7._delegateDeserializer = r0
            X.1Gh r0 = r8._propertyBasedCreator
            r7._propertyBasedCreator = r0
            java.util.Map r0 = r8._backRefs
            r7._backRefs = r0
            java.util.HashSet r0 = r8._ignorableProps
            r7._ignorableProps = r0
            r5 = 0
            if (r9 != 0) goto L27
            boolean r1 = r8._ignoreAllUnknown
            r0 = 0
            if (r1 == 0) goto L28
        L27:
            r0 = 1
        L28:
            r7._ignoreAllUnknown = r0
            X.1Gt r0 = r8._anySetter
            r7._anySetter = r0
            X.1HH[] r0 = r8._injectables
            r7._injectables = r0
            X.1Gj r0 = r8._objectIdReader
            r7._objectIdReader = r0
            boolean r0 = r8._nonStandardCreation
            r7._nonStandardCreation = r0
            X.1Gz r6 = r8._unwrappedPropertyHandler
            if (r9 == 0) goto Lbb
            if (r6 == 0) goto L7b
            java.util.List r0 = r6.A00
            java.util.ArrayList r4 = X.C02000zV.A0t(r0)
            java.util.Iterator r3 = r0.iterator()
        L4a:
            boolean r0 = r3.hasNext()
            if (r0 == 0) goto L76
            java.lang.Object r1 = r3.next()
            X.1Gr r1 = (X.C1Gr) r1
            java.lang.String r0 = r1._propName
            java.lang.String r0 = r9.A00(r0)
            X.1Gr r2 = r1.A02(r0)
            com.fasterxml.jackson.databind.JsonDeserializer r1 = r2._valueDeserializer
            com.fasterxml.jackson.databind.JsonDeserializer r0 = X.C1Gr.A01
            if (r1 == r0) goto L72
            if (r1 == 0) goto L72
            com.fasterxml.jackson.databind.JsonDeserializer r0 = r1.A0L(r9)
            if (r0 == r1) goto L72
            X.1Gr r2 = r2.A01(r0)
        L72:
            r4.add(r2)
            goto L4a
        L76:
            X.1Gz r6 = new X.1Gz
            r6.<init>(r4)
        L7b:
            X.1HA r1 = r8._beanProperties
            X.1JP r0 = X.C1JP.A00
            if (r9 == r0) goto Lbd
            java.util.Iterator r4 = r1.iterator()
            java.util.ArrayList r3 = X.AnonymousClass000.A0v()
        L89:
            boolean r0 = r4.hasNext()
            if (r0 == 0) goto Lb5
            java.lang.Object r1 = r4.next()
            X.1Gr r1 = (X.C1Gr) r1
            java.lang.String r0 = r1._propName
            java.lang.String r0 = r9.A00(r0)
            X.1Gr r2 = r1.A02(r0)
            com.fasterxml.jackson.databind.JsonDeserializer r1 = r2._valueDeserializer
            com.fasterxml.jackson.databind.JsonDeserializer r0 = X.C1Gr.A01
            if (r1 == r0) goto Lb1
            if (r1 == 0) goto Lb1
            com.fasterxml.jackson.databind.JsonDeserializer r0 = r1.A0L(r9)
            if (r0 == r1) goto Lb1
            X.1Gr r2 = r2.A01(r0)
        Lb1:
            r3.add(r2)
            goto L89
        Lb5:
            X.1HA r1 = new X.1HA
            r1.<init>(r3)
            goto Lbd
        Lbb:
            X.1HA r1 = r8._beanProperties
        Lbd:
            r7._beanProperties = r1
            r7._unwrappedPropertyHandler = r6
            boolean r0 = r8._needViewProcesing
            r7._needViewProcesing = r0
            X.0uv r0 = r8._serializationShape
            r7._serializationShape = r0
            r7._vanillaProcessing = r5
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.databind.deser.BeanDeserializerBase.<init>(com.fasterxml.jackson.databind.deser.BeanDeserializerBase, X.1JP):void");
    }

    private final Object A00(C0eT c0eT, C0eK c0eK) {
        Object A0O = this._objectIdReader.deserializer.A0O(c0eT, c0eK);
        Object obj = c0eK.A0H(this._objectIdReader.generator, A0O).A00;
        if (obj != null) {
            return obj;
        }
        StringBuilder A0m = AnonymousClass000.A0m(A0O, "Could not resolve Object Id [");
        A0m.append("] (for ");
        A0m.append(this._beanType);
        throw AnonymousClass000.A0Z(AnonymousClass000.A0k(") -- unresolved forward-reference?", A0m));
    }

    private final BeanDeserializerBase A0f(C1Gj c1Gj) {
        if (this instanceof BeanAsArrayDeserializer) {
            BeanAsArrayDeserializer beanAsArrayDeserializer = (BeanAsArrayDeserializer) this;
            return new BeanAsArrayDeserializer(beanAsArrayDeserializer._delegate.A0f(c1Gj), beanAsArrayDeserializer._orderedProperties);
        }
        if (!(this instanceof BeanAsArrayBuilderDeserializer)) {
            return this instanceof BuilderBasedDeserializer ? new BuilderBasedDeserializer((BuilderBasedDeserializer) this, c1Gj) : new BeanDeserializer(this, c1Gj);
        }
        BeanAsArrayBuilderDeserializer beanAsArrayBuilderDeserializer = (BeanAsArrayBuilderDeserializer) this;
        return new BeanAsArrayBuilderDeserializer(beanAsArrayBuilderDeserializer._delegate.A0f(c1Gj), beanAsArrayBuilderDeserializer._buildMethod, beanAsArrayBuilderDeserializer._orderedProperties);
    }

    private final BeanDeserializerBase A0g(HashSet hashSet) {
        if (this instanceof BeanAsArrayDeserializer) {
            BeanAsArrayDeserializer beanAsArrayDeserializer = (BeanAsArrayDeserializer) this;
            return new BeanAsArrayDeserializer(beanAsArrayDeserializer._delegate.A0g(hashSet), beanAsArrayDeserializer._orderedProperties);
        }
        if (!(this instanceof BeanAsArrayBuilderDeserializer)) {
            return this instanceof BuilderBasedDeserializer ? new BuilderBasedDeserializer((BuilderBasedDeserializer) this, hashSet) : new BeanDeserializer(this, hashSet);
        }
        BeanAsArrayBuilderDeserializer beanAsArrayBuilderDeserializer = (BeanAsArrayBuilderDeserializer) this;
        return new BeanAsArrayBuilderDeserializer(beanAsArrayBuilderDeserializer._delegate.A0g(hashSet), beanAsArrayBuilderDeserializer._buildMethod, beanAsArrayBuilderDeserializer._orderedProperties);
    }

    private final Object A0p(C0eT c0eT, C0eK c0eK) {
        StringBuilder A0o;
        String str;
        JsonDeserializer jsonDeserializer = this._delegateDeserializer;
        if (jsonDeserializer != null) {
            return StdDeserializer.A07(c0eT, c0eK, jsonDeserializer, this._valueInstantiator);
        }
        if (this._propertyBasedCreator != null) {
            return A0h(c0eT, c0eK);
        }
        if (this._beanType.A05()) {
            A0o = AnonymousClass000.A0o("Can not instantiate abstract type ");
            A0o.append(this._beanType);
            str = " (need to add/enable type information?)";
        } else {
            A0o = AnonymousClass000.A0o("No suitable constructor found for type ");
            A0o.append(this._beanType);
            str = ": can not instantiate from JSON object (need to add/enable type information?)";
        }
        throw C0eH.A00(c0eT, AnonymousClass000.A0k(str, A0o));
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final JsonDeserializer A0L(C1JP c1jp) {
        BeanDeserializerBase beanDeserializerBase;
        if (this instanceof BeanAsArrayDeserializer) {
            beanDeserializerBase = ((BeanAsArrayDeserializer) this)._delegate;
        } else {
            if (!(this instanceof BeanAsArrayBuilderDeserializer)) {
                if (this instanceof BuilderBasedDeserializer) {
                    return new BuilderBasedDeserializer((BuilderBasedDeserializer) this, c1jp);
                }
                BeanDeserializer beanDeserializer = (BeanDeserializer) this;
                boolean z = beanDeserializer instanceof ThrowableDeserializer;
                Class<?> cls = beanDeserializer.getClass();
                if (z) {
                    if (cls == ThrowableDeserializer.class) {
                        return new ThrowableDeserializer(beanDeserializer, c1jp);
                    }
                } else if (cls == BeanDeserializer.class) {
                    return new BeanDeserializer(beanDeserializer, c1jp);
                }
                return beanDeserializer;
            }
            beanDeserializerBase = ((BeanAsArrayBuilderDeserializer) this)._delegate;
        }
        return beanDeserializerBase.A0L(c1jp);
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final Object A0P(C0eT c0eT, C0eK c0eK, AbstractC02621Fy abstractC02621Fy) {
        C0va A0Z;
        return (this._objectIdReader == null || (A0Z = c0eT.A0Z()) == null || !A0Z.A00()) ? abstractC02621Fy.A06(c0eT, c0eK) : A00(c0eT, c0eK);
    }

    @Override // com.fasterxml.jackson.databind.deser.std.StdDeserializer
    public final void A0d(C0eT c0eT, C0eK c0eK, Object obj, String str) {
        HashSet hashSet;
        if (this._ignoreAllUnknown || ((hashSet = this._ignorableProps) != null && hashSet.contains(str))) {
            c0eT.A0Y();
        } else {
            super.A0d(c0eT, c0eK, obj, str);
        }
    }

    public final Object A0h(C0eT c0eT, C0eK c0eK) {
        Class<?> cls;
        Class<?> cls2;
        if (this instanceof BeanAsArrayDeserializer) {
            BeanAsArrayDeserializer beanAsArrayDeserializer = (BeanAsArrayDeserializer) this;
            C1Gh c1Gh = beanAsArrayDeserializer._propertyBasedCreator;
            C1Gi A01 = c1Gh.A01(c0eT, c0eK, beanAsArrayDeserializer._objectIdReader);
            C1Gr[] c1GrArr = beanAsArrayDeserializer._orderedProperties;
            int length = c1GrArr.length;
            Object obj = null;
            int i = 0;
            while (c0eT.A0a() != C0va.END_ARRAY) {
                C1Gr c1Gr = i < length ? c1GrArr[i] : null;
                if (c1Gr == null) {
                    c0eT.A0Y();
                } else if (obj != null) {
                    try {
                        c1Gr.A06(c0eT, c0eK, obj);
                    } catch (Exception e) {
                        beanAsArrayDeserializer.A0t(c0eK, obj, c1Gr._propName, e);
                        throw null;
                    }
                } else {
                    String str = c1Gr._propName;
                    C1Gr A05 = StdDeserializer.A05(c1Gh, str);
                    if (A05 != null) {
                        if (StdDeserializer.A0G(c0eT, c0eK, A05, A01)) {
                            try {
                                obj = c1Gh.A02(c0eK, A01);
                                cls = obj.getClass();
                                cls2 = beanAsArrayDeserializer._beanType._class;
                                if (cls == cls2) {
                                }
                            } catch (Exception e2) {
                                beanAsArrayDeserializer.A0t(c0eK, beanAsArrayDeserializer._beanType._class, str, e2);
                                throw null;
                            }
                        } else {
                            continue;
                        }
                    } else if (!A01.A02(str)) {
                        A01.A01(c1Gr, c1Gr.A03(c0eT, c0eK));
                    }
                }
                i++;
            }
            if (obj != null) {
                return obj;
            }
            try {
                return c1Gh.A02(c0eK, A01);
            } catch (Exception e3) {
                beanAsArrayDeserializer.A0u(c0eK, e3);
                throw null;
            }
        }
        if (this instanceof BeanAsArrayBuilderDeserializer) {
            BeanAsArrayBuilderDeserializer beanAsArrayBuilderDeserializer = (BeanAsArrayBuilderDeserializer) this;
            C1Gh c1Gh2 = beanAsArrayBuilderDeserializer._propertyBasedCreator;
            C1Gi A012 = c1Gh2.A01(c0eT, c0eK, beanAsArrayBuilderDeserializer._objectIdReader);
            C1Gr[] c1GrArr2 = beanAsArrayBuilderDeserializer._orderedProperties;
            int length2 = c1GrArr2.length;
            Object obj2 = null;
            int i2 = 0;
            while (c0eT.A0a() != C0va.END_ARRAY) {
                C1Gr c1Gr2 = i2 < length2 ? c1GrArr2[i2] : null;
                if (c1Gr2 == null) {
                    c0eT.A0Y();
                } else if (obj2 != null) {
                    try {
                        obj2 = c1Gr2.A04(c0eT, c0eK, obj2);
                    } catch (Exception e4) {
                        beanAsArrayBuilderDeserializer.A0t(c0eK, obj2, c1Gr2._propName, e4);
                        throw null;
                    }
                } else {
                    String str2 = c1Gr2._propName;
                    C1Gr A052 = StdDeserializer.A05(c1Gh2, str2);
                    if (A052 != null) {
                        if (StdDeserializer.A0G(c0eT, c0eK, A052, A012)) {
                            try {
                                obj2 = c1Gh2.A02(c0eK, A012);
                                cls = obj2.getClass();
                                cls2 = beanAsArrayBuilderDeserializer._beanType._class;
                                if (cls == cls2) {
                                }
                            } catch (Exception e5) {
                                beanAsArrayBuilderDeserializer.A0t(c0eK, beanAsArrayBuilderDeserializer._beanType._class, str2, e5);
                                throw null;
                            }
                        } else {
                            continue;
                        }
                    } else if (!A012.A02(str2)) {
                        A012.A01(c1Gr2, c1Gr2.A03(c0eT, c0eK));
                    }
                }
                i2++;
            }
            if (obj2 != null) {
                return obj2;
            }
            try {
                return c1Gh2.A02(c0eK, A012);
            } catch (Exception e6) {
                beanAsArrayBuilderDeserializer.A0u(c0eK, e6);
                throw null;
            }
        }
        if (this instanceof BuilderBasedDeserializer) {
            BuilderBasedDeserializer builderBasedDeserializer = (BuilderBasedDeserializer) this;
            C1Gh c1Gh3 = builderBasedDeserializer._propertyBasedCreator;
            C1Gi A013 = c1Gh3.A01(c0eT, c0eK, builderBasedDeserializer._objectIdReader);
            C0va A0Z = c0eT.A0Z();
            C1Fg c1Fg = null;
            while (A0Z == C0va.FIELD_NAME) {
                String A0c = c0eT.A0c();
                c0eT.A0a();
                C1Gr A053 = StdDeserializer.A05(c1Gh3, A0c);
                if (A053 != null) {
                    if (StdDeserializer.A0G(c0eT, c0eK, A053, A013)) {
                        c0eT.A0a();
                        try {
                            Object A02 = c1Gh3.A02(c0eK, A013);
                            if (A02.getClass() != builderBasedDeserializer._beanType._class) {
                                return builderBasedDeserializer.A0q(c0eT, c0eK, c1Fg, A02);
                            }
                            if (c1Fg != null) {
                                builderBasedDeserializer.A0s(c0eK, c1Fg, A02);
                            }
                            return BuilderBasedDeserializer.A0F(c0eT, c0eK, builderBasedDeserializer, A02);
                        } catch (Exception e7) {
                            builderBasedDeserializer.A0t(c0eK, builderBasedDeserializer._beanType._class, A0c, e7);
                            throw null;
                        }
                    }
                } else if (!A013.A02(A0c)) {
                    C1Gr A00 = builderBasedDeserializer._beanProperties.A00(A0c);
                    if (A00 != null) {
                        A013.A01(A00, A00.A03(c0eT, c0eK));
                    } else {
                        HashSet hashSet = builderBasedDeserializer._ignorableProps;
                        if (hashSet == null || !hashSet.contains(A0c)) {
                            C1Gt c1Gt = builderBasedDeserializer._anySetter;
                            if (c1Gt != null) {
                                A013.A00(c1Gt, c1Gt.A00(c0eT, c0eK), A0c);
                            } else {
                                if (c1Fg == null) {
                                    c1Fg = C1Fg.A00(c0eT);
                                }
                                c1Fg.A0A(A0c);
                                c1Fg.A09(c0eT);
                            }
                        } else {
                            c0eT.A0Y();
                        }
                    }
                }
                A0Z = c0eT.A0a();
            }
            try {
                Object A022 = c1Gh3.A02(c0eK, A013);
                if (c1Fg == null) {
                    return A022;
                }
                if (A022.getClass() != builderBasedDeserializer._beanType._class) {
                    return builderBasedDeserializer.A0q(null, c0eK, c1Fg, A022);
                }
                builderBasedDeserializer.A0s(c0eK, c1Fg, A022);
                return A022;
            } catch (Exception e8) {
                builderBasedDeserializer.A0u(c0eK, e8);
                throw null;
            }
        }
        C1Gh c1Gh4 = this._propertyBasedCreator;
        C1Gi A014 = c1Gh4.A01(c0eT, c0eK, this._objectIdReader);
        C0va A0Z2 = c0eT.A0Z();
        C1Fg c1Fg2 = null;
        while (A0Z2 == C0va.FIELD_NAME) {
            String A0c2 = c0eT.A0c();
            c0eT.A0a();
            C1Gr A054 = StdDeserializer.A05(c1Gh4, A0c2);
            if (A054 != null) {
                if (StdDeserializer.A0G(c0eT, c0eK, A054, A014)) {
                    c0eT.A0a();
                    try {
                        Object A023 = c1Gh4.A02(c0eK, A014);
                        if (A023.getClass() != this._beanType._class) {
                            return A0q(c0eT, c0eK, c1Fg2, A023);
                        }
                        if (c1Fg2 != null) {
                            A0s(c0eK, c1Fg2, A023);
                        }
                        A0Q(c0eT, c0eK, A023);
                        return A023;
                    } catch (Exception e9) {
                        A0t(c0eK, this._beanType._class, A0c2, e9);
                        throw null;
                    }
                }
            } else if (!A014.A02(A0c2)) {
                C1Gr A002 = this._beanProperties.A00(A0c2);
                if (A002 != null) {
                    A014.A01(A002, A002.A03(c0eT, c0eK));
                } else {
                    HashSet hashSet2 = this._ignorableProps;
                    if (hashSet2 == null || !hashSet2.contains(A0c2)) {
                        C1Gt c1Gt2 = this._anySetter;
                        if (c1Gt2 != null) {
                            A014.A00(c1Gt2, c1Gt2.A00(c0eT, c0eK), A0c2);
                        } else {
                            if (c1Fg2 == null) {
                                c1Fg2 = C1Fg.A00(c0eT);
                            }
                            c1Fg2.A0A(A0c2);
                            c1Fg2.A09(c0eT);
                        }
                    } else {
                        c0eT.A0Y();
                    }
                }
            }
            A0Z2 = c0eT.A0a();
        }
        try {
            Object A024 = c1Gh4.A02(c0eK, A014);
            if (c1Fg2 == null) {
                return A024;
            }
            if (A024.getClass() != this._beanType._class) {
                return A0q(null, c0eK, c1Fg2, A024);
            }
            A0s(c0eK, c1Fg2, A024);
            return A024;
        } catch (Exception e10) {
            A0u(c0eK, e10);
            throw null;
        }
        throw C02010zW.A04(c0eK, C00170Hu.A0D("Can not support implicit polymorphic deserialization for POJOs-as-Arrays style: nominal type ", cls2.getName(), ", actual type ", cls.getName()));
    }

    public final Object A0j(C0eT c0eT, C0eK c0eK) {
        JsonDeserializer jsonDeserializer = this._delegateDeserializer;
        if (jsonDeserializer == null) {
            throw c0eK.A0B(this._beanType._class);
        }
        try {
            Object A07 = StdDeserializer.A07(c0eT, c0eK, jsonDeserializer, this._valueInstantiator);
            StdDeserializer.A0E(c0eK, this);
            return A07;
        } catch (Exception e) {
            A0u(c0eK, e);
            throw null;
        }
    }

    public final Object A0k(C0eT c0eT, C0eK c0eK) {
        JsonDeserializer jsonDeserializer = this._delegateDeserializer;
        if (jsonDeserializer != null) {
            C1HB c1hb = this._valueInstantiator;
            if (!(c1hb instanceof C1HX) || !AnonymousClass000.A1X(((C1HX) c1hb)._fromBooleanCreator)) {
                Object A07 = StdDeserializer.A07(c0eT, c0eK, jsonDeserializer, c1hb);
                StdDeserializer.A0E(c0eK, this);
                return A07;
            }
        }
        return this._valueInstantiator.A04(AnonymousClass002.A1W(c0eT.A0Z(), C0va.VALUE_TRUE));
    }

    /* JADX WARN: Code restructure failed: missing block: B:21:0x003e, code lost:
    
        if ((r2 instanceof X.C1HX ? X.AnonymousClass000.A1X(((X.C1HX) r2)._fromIntCreator) : false) == false) goto L12;
     */
    /* JADX WARN: Code restructure failed: missing block: B:39:0x0056, code lost:
    
        if ((r2 instanceof X.C1HX ? X.AnonymousClass000.A1X(((X.C1HX) r2)._fromIntCreator) : false) == false) goto L12;
     */
    /* JADX WARN: Not initialized variable reg: 4, insn: 0x00b7: INVOKE (r0 I:X.0eH) = (r4 I:X.1HX), (r0 I:java.lang.Throwable) STATIC call: X.1HX.A00(X.1HX, java.lang.Throwable):X.0eH A[MD:(X.1HX, java.lang.Throwable):X.0eH (m)] (LINE:183), block:B:55:0x00b7 */
    /* JADX WARN: Type inference failed for: r4v0, types: [X.1HX] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object A0m(X.C0eT r6, X.C0eK r7) {
        /*
            r5 = this;
            X.1Gj r0 = r5._objectIdReader
            if (r0 == 0) goto L9
            java.lang.Object r0 = r5.A00(r6, r7)
            return r0
        L9:
            int[] r1 = X.C1HK.A00
            java.lang.Integer r0 = r6.A0O()
            int r2 = r0.intValue()
            r1 = r1[r2]
            r0 = 0
            if (r2 == r0) goto L43
            r0 = 2
            com.fasterxml.jackson.databind.JsonDeserializer r3 = r5._delegateDeserializer
            if (r1 == r0) goto L2d
            if (r3 == 0) goto L5b
            X.1HB r2 = r5._valueInstantiator
        L21:
            java.lang.Object r0 = r3.A0O(r6, r7)
            java.lang.Object r0 = r2.A02(r7, r0)
            com.fasterxml.jackson.databind.deser.std.StdDeserializer.A0E(r7, r5)
            return r0
        L2d:
            if (r3 == 0) goto L66
            X.1HB r2 = r5._valueInstantiator
            r1 = r2
            boolean r0 = r2 instanceof X.C1HX
            if (r0 == 0) goto L41
            X.1HX r1 = (X.C1HX) r1
            X.1Ht r0 = r1._fromIntCreator
            boolean r0 = X.AnonymousClass000.A1X(r0)
        L3e:
            if (r0 != 0) goto L66
            goto L21
        L41:
            r0 = 0
            goto L3e
        L43:
            com.fasterxml.jackson.databind.JsonDeserializer r3 = r5._delegateDeserializer
            if (r3 == 0) goto L88
            X.1HB r2 = r5._valueInstantiator
            r1 = r2
            boolean r0 = r2 instanceof X.C1HX
            if (r0 == 0) goto L59
            X.1HX r1 = (X.C1HX) r1
            X.1Ht r0 = r1._fromIntCreator
            boolean r0 = X.AnonymousClass000.A1X(r0)
        L56:
            if (r0 != 0) goto L88
            goto L21
        L59:
            r0 = 0
            goto L56
        L5b:
            X.0eJ r0 = r5._beanType
            java.lang.Class r1 = r0._class
            java.lang.String r0 = "no suitable creator method found to deserialize from JSON integer number"
            X.0eH r0 = r7.A0C(r1, r0)
            throw r0
        L66:
            X.1HB r4 = r5._valueInstantiator
            long r2 = r6.A0K()
            boolean r0 = r4 instanceof X.C1HX
            if (r0 == 0) goto L7f
            X.1HX r4 = (X.C1HX) r4
            X.1Ht r1 = r4._fromLongCreator     // Catch: java.lang.Throwable -> Lb6
            if (r1 == 0) goto Lc5
            java.lang.Long r0 = java.lang.Long.valueOf(r2)     // Catch: java.lang.Throwable -> Lb6
            java.lang.Object r0 = r1.A0M(r0)     // Catch: java.lang.Throwable -> Lb6
            return r0
        L7f:
            java.lang.String r2 = "Can not instantiate value of type "
            java.lang.String r1 = r4.A05()
            java.lang.String r0 = " from Integer number (long)"
            goto Lcb
        L88:
            X.1HB r4 = r5._valueInstantiator
            int r3 = r6.A0J()
            boolean r0 = r4 instanceof X.C1HX
            if (r0 == 0) goto Lbc
            X.1HX r4 = (X.C1HX) r4
            X.1Ht r1 = r4._fromIntCreator     // Catch: java.lang.Throwable -> Lb6 java.lang.Throwable -> Lb6
            if (r1 == 0) goto La1
            java.lang.Integer r0 = java.lang.Integer.valueOf(r3)     // Catch: java.lang.Throwable -> Lb6 java.lang.Throwable -> Lb6
            java.lang.Object r0 = r1.A0M(r0)     // Catch: java.lang.Throwable -> Lb6 java.lang.Throwable -> Lb6
            return r0
        La1:
            X.1Ht r2 = r4._fromLongCreator     // Catch: java.lang.Throwable -> Lb6 java.lang.Throwable -> Lb6
            if (r2 == 0) goto Laf
            long r0 = (long) r3     // Catch: java.lang.Throwable -> Lb6 java.lang.Throwable -> Lb6
            java.lang.Long r0 = java.lang.Long.valueOf(r0)     // Catch: java.lang.Throwable -> Lb6 java.lang.Throwable -> Lb6
            java.lang.Object r0 = r2.A0M(r0)     // Catch: java.lang.Throwable -> Lb6 java.lang.Throwable -> Lb6
            return r0
        Laf:
            java.lang.String r2 = "Can not instantiate value of type "
            java.lang.String r1 = r4._valueTypeDesc
            java.lang.String r0 = " from Integral number; no single-int-arg constructor/factory method"
            goto Lcb
        Lb6:
            r0 = move-exception
            X.0eH r0 = X.C1HX.A00(r4, r0)
            throw r0
        Lbc:
            java.lang.String r2 = "Can not instantiate value of type "
            java.lang.String r1 = r4.A05()
            java.lang.String r0 = " from Integer number (int)"
            goto Lcb
        Lc5:
            java.lang.String r2 = "Can not instantiate value of type "
            java.lang.String r1 = r4._valueTypeDesc
            java.lang.String r0 = " from Long integral number; no single-long-arg constructor/factory method"
        Lcb:
            X.0eH r0 = X.C02000zV.A0a(r2, r1, r0)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.databind.deser.BeanDeserializerBase.A0m(X.0eT, X.0eK):java.lang.Object");
    }

    public final Object A0n(C0eT c0eT, C0eK c0eK) {
        if (this._objectIdReader != null) {
            return A00(c0eT, c0eK);
        }
        JsonDeserializer jsonDeserializer = this._delegateDeserializer;
        if (jsonDeserializer != null) {
            C1HB c1hb = this._valueInstantiator;
            if (!(c1hb instanceof C1HX) || !AnonymousClass000.A1X(((C1HX) c1hb)._fromStringCreator)) {
                Object A07 = StdDeserializer.A07(c0eT, c0eK, jsonDeserializer, c1hb);
                StdDeserializer.A0E(c0eK, this);
                return A07;
            }
        }
        return this._valueInstantiator.A03(c0eT.A0d());
    }

    public final Object A0o(C0eT c0eT, C0eK c0eK) {
        String str = this._objectIdReader.propertyName;
        if (!str.equals(c0eT.A0c())) {
            C1Fg A00 = C1Fg.A00(c0eT);
            C1Fg c1Fg = null;
            while (c0eT.A0Z() != C0va.END_OBJECT) {
                String A0c = c0eT.A0c();
                if (c1Fg != null) {
                    c1Fg.A0A(A0c);
                    c0eT.A0a();
                    c1Fg.A09(c0eT);
                } else if (str.equals(A0c)) {
                    c1Fg = C1Fg.A00(c0eT);
                    c1Fg.A0A(A0c);
                    c0eT.A0a();
                    c1Fg.A09(c0eT);
                    C1Fd c1Fd = new C1Fd(A00.A00, A00.A01);
                    while (c1Fd.A0a() != null) {
                        C1Fg.A01(c1Fd, c1Fg);
                    }
                    A00 = null;
                } else {
                    A00.A0A(A0c);
                    c0eT.A0a();
                    A00.A09(c0eT);
                }
                c0eT.A0a();
            }
            if (c1Fg == null) {
                c1Fg = A00;
            }
            c1Fg.A06();
            c0eT = new C1Fd(c1Fg.A00, c1Fg.A01);
            c0eT.A0a();
        }
        return A0i(c0eT, c0eK);
    }

    public final void A0r(C0eT c0eT, C0eK c0eK, Object obj, String str) {
        HashSet hashSet = this._ignorableProps;
        if (hashSet != null && hashSet.contains(str)) {
            c0eT.A0Y();
            return;
        }
        C1Gt c1Gt = this._anySetter;
        if (c1Gt == null) {
            A0d(c0eT, c0eK, obj, str);
            return;
        }
        try {
            StdDeserializer.A0C(c0eT, c0eK, c1Gt, obj, str);
        } catch (Exception e) {
            A0t(c0eK, obj, str, e);
            throw null;
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:11:0x001c, code lost:
    
        if (r3.A0O(X.EnumC01810wR.A0D) != false) goto L12;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A0t(X.C0eK r3, java.lang.Object r4, java.lang.String r5, java.lang.Throwable r6) {
        /*
            r2 = this;
        L0:
            boolean r0 = r6 instanceof java.lang.reflect.InvocationTargetException
            if (r0 == 0) goto Lf
            java.lang.Throwable r0 = r6.getCause()
            if (r0 == 0) goto Lf
            java.lang.Throwable r6 = r6.getCause()
            goto L0
        Lf:
            boolean r0 = r6 instanceof java.lang.Error
            if (r0 != 0) goto L35
            if (r3 == 0) goto L1e
            X.0wR r0 = X.EnumC01810wR.A0D
            boolean r0 = r3.A0O(r0)
            r1 = 0
            if (r0 == 0) goto L1f
        L1e:
            r1 = 1
        L1f:
            boolean r0 = r6 instanceof java.io.IOException
            if (r0 == 0) goto L2e
            if (r1 == 0) goto L35
            boolean r0 = r6 instanceof X.C0vY
            if (r0 == 0) goto L35
        L29:
            X.0eH r0 = X.C0eH.A01(r4, r5, r6)
            throw r0
        L2e:
            if (r1 != 0) goto L29
            boolean r0 = r6 instanceof java.lang.RuntimeException
            if (r0 != 0) goto L35
            goto L29
        L35:
            throw r6
        */
        throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.databind.deser.BeanDeserializerBase.A0t(X.0eK, java.lang.Object, java.lang.String, java.lang.Throwable):void");
    }

    /* JADX WARN: Code restructure failed: missing block: B:11:0x001c, code lost:
    
        if (r3.A0O(X.EnumC01810wR.A0D) != false) goto L12;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A0u(X.C0eK r3, java.lang.Throwable r4) {
        /*
            r2 = this;
        L0:
            boolean r0 = r4 instanceof java.lang.reflect.InvocationTargetException
            if (r0 == 0) goto Lf
            java.lang.Throwable r0 = r4.getCause()
            if (r0 == 0) goto Lf
            java.lang.Throwable r4 = r4.getCause()
            goto L0
        Lf:
            boolean r0 = r4 instanceof java.lang.Error
            if (r0 != 0) goto L29
            if (r3 == 0) goto L1e
            X.0wR r0 = X.EnumC01810wR.A0D
            boolean r0 = r3.A0O(r0)
            r1 = 0
            if (r0 == 0) goto L1f
        L1e:
            r1 = 1
        L1f:
            boolean r0 = r4 instanceof java.io.IOException
            if (r0 != 0) goto L29
            if (r1 != 0) goto L2a
            boolean r0 = r4 instanceof java.lang.RuntimeException
            if (r0 == 0) goto L2a
        L29:
            throw r4
        L2a:
            X.0eJ r0 = r2._beanType
            java.lang.Class r0 = r0._class
            X.0eH r0 = r3.A0F(r0, r4)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.databind.deser.BeanDeserializerBase.A0u(X.0eK, java.lang.Throwable):void");
    }

    /* JADX WARN: Code restructure failed: missing block: B:58:0x00c9, code lost:
    
        if (r6 == null) goto L57;
     */
    /* JADX WARN: Removed duplicated region for block: B:24:0x0064  */
    @Override // X.InterfaceC01900wr
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final com.fasterxml.jackson.databind.JsonDeserializer A1a(X.InterfaceC01780wO r13, X.C0eK r14) {
        /*
            Method dump skipped, instructions count: 242
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.databind.deser.BeanDeserializerBase.A1a(X.0wO, X.0eK):com.fasterxml.jackson.databind.JsonDeserializer");
    }

    /* JADX WARN: Code restructure failed: missing block: B:64:0x02cf, code lost:
    
        r2 = X.AnonymousClass000.A0n("Can not handle managed/back reference '");
        r2.append(r9);
        r2.append("': no back reference property found from type ");
        r0 = X.AnonymousClass000.A0j(r1._type, r2);
     */
    /* JADX WARN: Removed duplicated region for block: B:100:0x00e4  */
    /* JADX WARN: Removed duplicated region for block: B:107:0x0105  */
    /* JADX WARN: Removed duplicated region for block: B:124:0x013d  */
    /* JADX WARN: Removed duplicated region for block: B:133:0x0156 A[EDGE_INSN: B:133:0x0156->B:136:0x0156 BREAK  A[LOOP:2: B:123:0x013b->B:131:0x01b8], SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:137:0x0158  */
    /* JADX WARN: Removed duplicated region for block: B:140:0x0161 A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:175:0x0062 A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:179:0x00f3  */
    /* JADX WARN: Removed duplicated region for block: B:46:0x008e  */
    /* JADX WARN: Removed duplicated region for block: B:55:0x00ad  */
    /* JADX WARN: Removed duplicated region for block: B:63:0x02cf A[EDGE_INSN: B:63:0x02cf->B:64:0x02cf BREAK  A[LOOP:1: B:31:0x0062->B:163:0x0062], SYNTHETIC] */
    @Override // X.C1GF
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A5Z(X.C0eK r23) {
        /*
            Method dump skipped, instructions count: 800
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.databind.deser.BeanDeserializerBase.A5Z(X.0eK):void");
    }

    private final void A0s(C0eK c0eK, C1Fg c1Fg, Object obj) {
        c1Fg.A06();
        C1Fd c1Fd = new C1Fd(c1Fg.A00, c1Fg.A01);
        while (c1Fd.A0a() != C0va.END_OBJECT) {
            String A0c = c1Fd.A0c();
            c1Fd.A0a();
            A0d(c1Fd, c0eK, obj, A0c);
        }
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final Collection A0M() {
        ArrayList A0v = AnonymousClass000.A0v();
        Iterator it = this._beanProperties.iterator();
        while (it.hasNext()) {
            A0v.add(((C1Gr) it.next())._propName);
        }
        return A0v;
    }

    public final Object A0l(C0eT c0eT, C0eK c0eK) {
        String str;
        String A05;
        String str2;
        switch (c0eT.A0O().intValue()) {
            case 3:
            case 4:
                JsonDeserializer jsonDeserializer = this._delegateDeserializer;
                if (jsonDeserializer != null) {
                    C1HB c1hb = this._valueInstantiator;
                    if (!(c1hb instanceof C1HX ? AnonymousClass000.A1X(((C1HX) c1hb)._fromDoubleCreator) : false)) {
                        Object A07 = StdDeserializer.A07(c0eT, c0eK, jsonDeserializer, c1hb);
                        StdDeserializer.A0E(c0eK, this);
                        return A07;
                    }
                }
                C1HB c1hb2 = this._valueInstantiator;
                double A0H = c0eT.A0H();
                if (c1hb2 instanceof C1HX) {
                    C1HX c1hx = (C1HX) c1hb2;
                    try {
                        AbstractC02891Ht abstractC02891Ht = c1hx._fromDoubleCreator;
                        if (abstractC02891Ht != null) {
                            return abstractC02891Ht.A0M(Double.valueOf(A0H));
                        }
                        str = "Can not instantiate value of type ";
                        A05 = c1hx._valueTypeDesc;
                        str2 = " from Floating-point number; no one-double/Double-arg constructor/factory method";
                    } catch (Exception | ExceptionInInitializerError e) {
                        throw C1HX.A00(c1hx, e);
                    }
                } else {
                    str = "Can not instantiate value of type ";
                    A05 = c1hb2.A05();
                    str2 = " from Floating-point number (double)";
                }
                throw C02000zV.A0a(str, A05, str2);
            default:
                JsonDeserializer jsonDeserializer2 = this._delegateDeserializer;
                if (jsonDeserializer2 != null) {
                    return StdDeserializer.A07(c0eT, c0eK, jsonDeserializer2, this._valueInstantiator);
                }
                throw c0eK.A0C(this._beanType._class, "no suitable creator method found to deserialize from JSON floating-point number");
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:228:0x041f, code lost:
    
        r0 = r14.A0a();
     */
    /* JADX WARN: Code restructure failed: missing block: B:230:0x045e, code lost:
    
        r3 = r6.A02(r15, r5);
     */
    /* JADX WARN: Code restructure failed: missing block: B:231:0x0531, code lost:
    
        if (r0 != r1) goto L404;
     */
    /* JADX WARN: Code restructure failed: missing block: B:232:0x0533, code lost:
    
        r14.A0a();
        r4.A09(r14);
        r0 = r14.A0a();
     */
    /* JADX WARN: Code restructure failed: missing block: B:234:0x053e, code lost:
    
        r4.A06();
        r1 = r3.getClass();
        r3 = r3;
     */
    /* JADX WARN: Code restructure failed: missing block: B:235:0x0549, code lost:
    
        if (r1 != r2._beanType._class) goto L338;
     */
    /* JADX WARN: Code restructure failed: missing block: B:239:0x0464, code lost:
    
        r1 = move-exception;
     */
    /* JADX WARN: Code restructure failed: missing block: B:240:0x0465, code lost:
    
        r2.A0t(r15, r2._beanType._class, r3, r1);
     */
    /* JADX WARN: Code restructure failed: missing block: B:262:0x046e, code lost:
    
        r3 = r6.A02(r15, r5);
     */
    /* JADX WARN: Code restructure failed: missing block: B:30:0x033e, code lost:
    
        r0 = r14.A0a();
     */
    /* JADX WARN: Code restructure failed: missing block: B:32:0x037d, code lost:
    
        r3 = r6.A02(r15, r5);
     */
    /* JADX WARN: Code restructure failed: missing block: B:33:0x04d3, code lost:
    
        if (r0 != r1) goto L376;
     */
    /* JADX WARN: Code restructure failed: missing block: B:34:0x04d5, code lost:
    
        r14.A0a();
        r4.A09(r14);
        r0 = r14.A0a();
     */
    /* JADX WARN: Code restructure failed: missing block: B:36:0x04e0, code lost:
    
        r4.A06();
        r1 = r3.getClass();
        r3 = r3;
     */
    /* JADX WARN: Code restructure failed: missing block: B:37:0x04eb, code lost:
    
        if (r1 != r2._beanType._class) goto L338;
     */
    /* JADX WARN: Code restructure failed: missing block: B:38:0x04ed, code lost:
    
        r2._unwrappedPropertyHandler.A00(r15, r4, r3);
     */
    /* JADX WARN: Code restructure failed: missing block: B:39:0x04f2, code lost:
    
        return r3;
     */
    /* JADX WARN: Code restructure failed: missing block: B:43:0x0383, code lost:
    
        r1 = move-exception;
     */
    /* JADX WARN: Code restructure failed: missing block: B:44:0x0384, code lost:
    
        r2.A0t(r15, r2._beanType._class, r3, r1);
     */
    /* JADX WARN: Code restructure failed: missing block: B:66:0x038d, code lost:
    
        r3 = r6.A02(r15, r5);
     */
    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r3v16, types: [java.lang.Object, java.lang.String] */
    /* JADX WARN: Type inference failed for: r3v18, types: [java.lang.Object] */
    /* JADX WARN: Type inference failed for: r3v22, types: [java.lang.Object, java.lang.String] */
    /* JADX WARN: Type inference failed for: r3v24, types: [java.lang.Object] */
    /* JADX WARN: Type inference failed for: r3v50, types: [java.lang.Object, java.lang.String] */
    /* JADX WARN: Type inference failed for: r3v52, types: [java.lang.Object] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object A0i(X.C0eT r14, X.C0eK r15) {
        /*
            Method dump skipped, instructions count: 1437
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.databind.deser.BeanDeserializerBase.A0i(X.0eT, X.0eK):java.lang.Object");
    }

    /* JADX WARN: Code restructure failed: missing block: B:13:0x0057, code lost:
    
        if (r2.A07() == false) goto L15;
     */
    /* JADX WARN: Illegal instructions before constructor call */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public BeanDeserializerBase(X.AbstractC01770wN r6, X.C1HO r7, X.C1HA r8, java.util.HashSet r9, java.util.Map r10, boolean r11, boolean r12) {
        /*
            r5 = this;
            X.0eJ r1 = r6.A00
            r5.<init>(r1)
            X.1HS r6 = (X.C1HS) r6
            X.1HU r3 = r6.A08
            X.C1HU.A04(r3)
            X.1IG r0 = r3.A02
            r5.A01 = r0
            r5._beanType = r1
            X.1HB r0 = r7.A02
            r5._valueInstantiator = r0
            r5._beanProperties = r8
            r5._backRefs = r10
            r5._ignorableProps = r9
            r5._ignoreAllUnknown = r11
            X.1Gt r0 = r7.A01
            r5._anySetter = r0
            java.util.List r2 = r7.A07
            r1 = 0
            if (r2 == 0) goto L7e
            boolean r0 = r2.isEmpty()
            if (r0 != 0) goto L7e
            int r0 = r2.size()
            X.1HH[] r0 = new X.C1HH[r0]
            java.lang.Object[] r0 = r2.toArray(r0)
            X.1HH[] r0 = (X.C1HH[]) r0
        L39:
            r5._injectables = r0
            X.1Gj r0 = r7.A03
            r5._objectIdReader = r0
            X.1Gz r0 = r5._unwrappedPropertyHandler
            r4 = 0
            if (r0 != 0) goto L59
            X.1HB r2 = r5._valueInstantiator
            boolean r0 = r2.A08()
            if (r0 != 0) goto L59
            boolean r0 = r2.A06()
            if (r0 != 0) goto L59
            boolean r2 = r2.A07()
            r0 = 0
            if (r2 != 0) goto L5a
        L59:
            r0 = 1
        L5a:
            r5._nonStandardCreation = r0
            X.0eM r0 = r6.A06
            if (r0 == 0) goto L68
            X.0uw r0 = r0.A03(r3)
            if (r0 == 0) goto L68
            X.0uv r1 = r0.A00
        L68:
            r5._serializationShape = r1
            r5._needViewProcesing = r12
            boolean r0 = r5._nonStandardCreation
            if (r0 != 0) goto L7b
            X.1HH[] r0 = r5._injectables
            if (r0 != 0) goto L7b
            if (r12 != 0) goto L7b
            X.1Gj r0 = r5._objectIdReader
            if (r0 == 0) goto L7b
            r4 = 1
        L7b:
            r5._vanillaProcessing = r4
            return
        L7e:
            r0 = r1
            goto L39
        */
        throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.databind.deser.BeanDeserializerBase.<init>(X.0wN, X.1HO, X.1HA, java.util.HashSet, java.util.Map, boolean, boolean):void");
    }

    /* JADX WARN: Illegal instructions before constructor call */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public BeanDeserializerBase(com.fasterxml.jackson.databind.deser.BeanDeserializerBase r3, X.C1Gj r4) {
        /*
            r2 = this;
            X.0eJ r1 = r3._beanType
            r2.<init>(r1)
            X.1Go r0 = r3.A01
            r2.A01 = r0
            r2._beanType = r1
            X.1HB r0 = r3._valueInstantiator
            r2._valueInstantiator = r0
            com.fasterxml.jackson.databind.JsonDeserializer r0 = r3._delegateDeserializer
            r2._delegateDeserializer = r0
            X.1Gh r0 = r3._propertyBasedCreator
            r2._propertyBasedCreator = r0
            java.util.Map r0 = r3._backRefs
            r2._backRefs = r0
            java.util.HashSet r0 = r3._ignorableProps
            r2._ignorableProps = r0
            boolean r0 = r3._ignoreAllUnknown
            r2._ignoreAllUnknown = r0
            X.1Gt r0 = r3._anySetter
            r2._anySetter = r0
            X.1HH[] r0 = r3._injectables
            r2._injectables = r0
            boolean r0 = r3._nonStandardCreation
            r2._nonStandardCreation = r0
            X.1Gz r0 = r3._unwrappedPropertyHandler
            r2._unwrappedPropertyHandler = r0
            boolean r0 = r3._needViewProcesing
            r2._needViewProcesing = r0
            X.0uv r0 = r3._serializationShape
            r2._serializationShape = r0
            boolean r0 = r3._vanillaProcessing
            r2._vanillaProcessing = r0
            r2._objectIdReader = r4
            X.1Gn r1 = new X.1Gn
            r1.<init>(r4)
            X.1HA r0 = r3._beanProperties
            X.1HA r0 = r0.A01(r1)
            r2._beanProperties = r0
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.databind.deser.BeanDeserializerBase.<init>(com.fasterxml.jackson.databind.deser.BeanDeserializerBase, X.1Gj):void");
    }

    /* JADX WARN: Illegal instructions before constructor call */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public BeanDeserializerBase(com.fasterxml.jackson.databind.deser.BeanDeserializerBase r3, java.util.HashSet r4) {
        /*
            r2 = this;
            X.0eJ r1 = r3._beanType
            r2.<init>(r1)
            X.1Go r0 = r3.A01
            r2.A01 = r0
            r2._beanType = r1
            X.1HB r0 = r3._valueInstantiator
            r2._valueInstantiator = r0
            com.fasterxml.jackson.databind.JsonDeserializer r0 = r3._delegateDeserializer
            r2._delegateDeserializer = r0
            X.1Gh r0 = r3._propertyBasedCreator
            r2._propertyBasedCreator = r0
            java.util.Map r0 = r3._backRefs
            r2._backRefs = r0
            r2._ignorableProps = r4
            boolean r0 = r3._ignoreAllUnknown
            r2._ignoreAllUnknown = r0
            X.1Gt r0 = r3._anySetter
            r2._anySetter = r0
            X.1HH[] r0 = r3._injectables
            r2._injectables = r0
            boolean r0 = r3._nonStandardCreation
            r2._nonStandardCreation = r0
            X.1Gz r0 = r3._unwrappedPropertyHandler
            r2._unwrappedPropertyHandler = r0
            boolean r0 = r3._needViewProcesing
            r2._needViewProcesing = r0
            X.0uv r0 = r3._serializationShape
            r2._serializationShape = r0
            boolean r0 = r3._vanillaProcessing
            r2._vanillaProcessing = r0
            X.1Gj r0 = r3._objectIdReader
            r2._objectIdReader = r0
            X.1HA r0 = r3._beanProperties
            r2._beanProperties = r0
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.databind.deser.BeanDeserializerBase.<init>(com.fasterxml.jackson.databind.deser.BeanDeserializerBase, java.util.HashSet):void");
    }

    /* JADX WARN: Illegal instructions before constructor call */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public BeanDeserializerBase(com.fasterxml.jackson.databind.deser.BeanDeserializerBase r3, boolean r4) {
        /*
            r2 = this;
            X.0eJ r1 = r3._beanType
            r2.<init>(r1)
            X.1Go r0 = r3.A01
            r2.A01 = r0
            r2._beanType = r1
            X.1HB r0 = r3._valueInstantiator
            r2._valueInstantiator = r0
            com.fasterxml.jackson.databind.JsonDeserializer r0 = r3._delegateDeserializer
            r2._delegateDeserializer = r0
            X.1Gh r0 = r3._propertyBasedCreator
            r2._propertyBasedCreator = r0
            X.1HA r0 = r3._beanProperties
            r2._beanProperties = r0
            java.util.Map r0 = r3._backRefs
            r2._backRefs = r0
            java.util.HashSet r0 = r3._ignorableProps
            r2._ignorableProps = r0
            r2._ignoreAllUnknown = r4
            X.1Gt r0 = r3._anySetter
            r2._anySetter = r0
            X.1HH[] r0 = r3._injectables
            r2._injectables = r0
            X.1Gj r0 = r3._objectIdReader
            r2._objectIdReader = r0
            boolean r0 = r3._nonStandardCreation
            r2._nonStandardCreation = r0
            X.1Gz r0 = r3._unwrappedPropertyHandler
            r2._unwrappedPropertyHandler = r0
            boolean r0 = r3._needViewProcesing
            r2._needViewProcesing = r0
            X.0uv r0 = r3._serializationShape
            r2._serializationShape = r0
            boolean r0 = r3._vanillaProcessing
            r2._vanillaProcessing = r0
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.databind.deser.BeanDeserializerBase.<init>(com.fasterxml.jackson.databind.deser.BeanDeserializerBase, boolean):void");
    }
}
