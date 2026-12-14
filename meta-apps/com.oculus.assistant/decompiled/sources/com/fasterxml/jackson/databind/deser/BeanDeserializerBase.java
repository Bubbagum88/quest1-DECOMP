package com.fasterxml.jackson.databind.deser;

import X.AnonymousClass000;
import X.AnonymousClass135;
import X.AnonymousClass138;
import X.C0S9;
import X.C14121Co;
import X.C16d;
import X.C16k;
import X.C16l;
import X.C16n;
import X.C16t;
import X.C17I;
import X.C19B;
import X.C19e;
import X.C19h;
import X.C1A3;
import X.C1A4;
import X.C1A5;
import X.C1AA;
import X.C1AE;
import X.C1AH;
import X.C1AM;
import X.C1AR;
import X.C1Ak;
import X.C1BK;
import X.C1BQ;
import X.C1CT;
import X.C1D2;
import X.C1ED;
import X.C1EQ;
import X.C1EY;
import com.fasterxml.jackson.databind.JsonDeserializer;
import com.fasterxml.jackson.databind.deser.impl.BeanAsArrayBuilderDeserializer;
import com.fasterxml.jackson.databind.deser.impl.BeanAsArrayDeserializer;
import com.fasterxml.jackson.databind.deser.std.StdDeserializer;
import com.fasterxml.jackson.databind.deser.std.ThrowableDeserializer;
import java.io.Serializable;
import java.util.HashMap;
import java.util.HashSet;
import java.util.Map;

/* loaded from: classes2.dex */
public abstract class BeanDeserializerBase extends StdDeserializer implements C19B, C1EQ, Serializable {
    public static final long serialVersionUID = -2038793552422727904L;
    public transient HashMap A00;
    public final transient C1EY A01;
    public C1AH _anySetter;
    public final Map _backRefs;
    public final C1AE _beanProperties;
    public final C1AR _beanType;
    public JsonDeserializer _delegateDeserializer;
    public C1A4 _externalTypeIdHandler;
    public final HashSet _ignorableProps;
    public final boolean _ignoreAllUnknown;
    public final C14121Co[] _injectables;
    public final boolean _needViewProcesing;
    public boolean _nonStandardCreation;
    public final C1CT _objectIdReader;
    public C1A3 _propertyBasedCreator;
    public final C17I _serializationShape;
    public C1BK _unwrappedPropertyHandler;
    public final C1Ak _valueInstantiator;
    public boolean _vanillaProcessing;

    private final Object A0p(C16n c16n, C19e c19e, C16l c16l, Object obj) {
        JsonDeserializer jsonDeserializer;
        synchronized (this) {
            HashMap hashMap = this.A00;
            jsonDeserializer = hashMap == null ? null : (JsonDeserializer) hashMap.get(new C1D2(obj.getClass()));
        }
        if (jsonDeserializer == null) {
            Class<?> cls = obj.getClass();
            jsonDeserializer = c19e.A09(C19h.A02(c19e._config._base._typeFactory, cls));
            if (jsonDeserializer != null) {
                synchronized (this) {
                    HashMap hashMap2 = this.A00;
                    if (hashMap2 == null) {
                        hashMap2 = AnonymousClass000.A0T();
                        this.A00 = hashMap2;
                    }
                    hashMap2.put(new C1D2(cls), jsonDeserializer);
                }
            }
        }
        if (jsonDeserializer == null) {
            if (c16l != null) {
                A0s(c19e, c16l, obj);
            }
            return c16n != null ? A0O(c16n, c19e, obj) : obj;
        }
        if (c16l != null) {
            c16l.A0G();
            C16k c16k = new C16k(c16l.A00, c16l.A02);
            c16k.A0S();
            obj = jsonDeserializer.A0O(c16k, c19e, obj);
        }
        return c16n != null ? jsonDeserializer.A0O(c16n, c19e, obj) : obj;
    }

    /* JADX WARN: Code restructure failed: missing block: B:4:0x0025, code lost:
    
        if (r8._ignoreAllUnknown != false) goto L6;
     */
    /* JADX WARN: Illegal instructions before constructor call */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public BeanDeserializerBase(com.fasterxml.jackson.databind.deser.BeanDeserializerBase r8, X.C1ED r9) {
        /*
            r7 = this;
            X.1AR r1 = r8._beanType
            r7.<init>(r1)
            X.1EY r0 = r8.A01
            r7.A01 = r0
            r7._beanType = r1
            X.1Ak r0 = r8._valueInstantiator
            r7._valueInstantiator = r0
            com.fasterxml.jackson.databind.JsonDeserializer r0 = r8._delegateDeserializer
            r7._delegateDeserializer = r0
            X.1A3 r0 = r8._propertyBasedCreator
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
            X.1AH r0 = r8._anySetter
            r7._anySetter = r0
            X.1Co[] r0 = r8._injectables
            r7._injectables = r0
            X.1CT r0 = r8._objectIdReader
            r7._objectIdReader = r0
            boolean r0 = r8._nonStandardCreation
            r7._nonStandardCreation = r0
            X.1BK r6 = r8._unwrappedPropertyHandler
            if (r9 == 0) goto Lbf
            if (r6 == 0) goto L7f
            java.util.List r1 = r6.A00
            int r0 = r1.size()
            java.util.ArrayList r4 = X.AnonymousClass000.A0S(r0)
            java.util.Iterator r3 = r1.iterator()
        L4e:
            boolean r0 = r3.hasNext()
            if (r0 == 0) goto L7a
            java.lang.Object r1 = r3.next()
            X.1A5 r1 = (X.C1A5) r1
            java.lang.String r0 = r1._propName
            java.lang.String r0 = r9.A00(r0)
            X.1A5 r2 = r1.A02(r0)
            com.fasterxml.jackson.databind.JsonDeserializer r1 = r2._valueDeserializer
            com.fasterxml.jackson.databind.JsonDeserializer r0 = X.C1A5.A01
            if (r1 == r0) goto L76
            if (r1 == 0) goto L76
            com.fasterxml.jackson.databind.JsonDeserializer r0 = r1.A0L(r9)
            if (r0 == r1) goto L76
            X.1A5 r2 = r2.A01(r0)
        L76:
            r4.add(r2)
            goto L4e
        L7a:
            X.1BK r6 = new X.1BK
            r6.<init>(r4)
        L7f:
            X.1AE r1 = r8._beanProperties
            X.1ED r0 = X.C1ED.A00
            if (r9 == r0) goto Lc1
            java.util.Iterator r4 = r1.iterator()
            java.util.ArrayList r3 = X.AnonymousClass000.A0R()
        L8d:
            boolean r0 = r4.hasNext()
            if (r0 == 0) goto Lb9
            java.lang.Object r1 = r4.next()
            X.1A5 r1 = (X.C1A5) r1
            java.lang.String r0 = r1._propName
            java.lang.String r0 = r9.A00(r0)
            X.1A5 r2 = r1.A02(r0)
            com.fasterxml.jackson.databind.JsonDeserializer r1 = r2._valueDeserializer
            com.fasterxml.jackson.databind.JsonDeserializer r0 = X.C1A5.A01
            if (r1 == r0) goto Lb5
            if (r1 == 0) goto Lb5
            com.fasterxml.jackson.databind.JsonDeserializer r0 = r1.A0L(r9)
            if (r0 == r1) goto Lb5
            X.1A5 r2 = r2.A01(r0)
        Lb5:
            r3.add(r2)
            goto L8d
        Lb9:
            X.1AE r1 = new X.1AE
            r1.<init>(r3)
            goto Lc1
        Lbf:
            X.1AE r1 = r8._beanProperties
        Lc1:
            r7._beanProperties = r1
            r7._unwrappedPropertyHandler = r6
            boolean r0 = r8._needViewProcesing
            r7._needViewProcesing = r0
            X.17I r0 = r8._serializationShape
            r7._serializationShape = r0
            r7._vanillaProcessing = r5
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.databind.deser.BeanDeserializerBase.<init>(com.fasterxml.jackson.databind.deser.BeanDeserializerBase, X.1ED):void");
    }

    public static final Object A00(C16n c16n, C19e c19e, BeanDeserializerBase beanDeserializerBase) {
        Object A0P = beanDeserializerBase._objectIdReader.deserializer.A0P(c16n, c19e);
        Object obj = c19e.A0J(beanDeserializerBase._objectIdReader.generator, A0P).A00;
        if (obj != null) {
            return obj;
        }
        StringBuilder A0M = AnonymousClass000.A0M(A0P, "Could not resolve Object Id [");
        A0M.append("] (for ");
        A0M.append(beanDeserializerBase._beanType);
        throw AnonymousClass000.A0A(AnonymousClass000.A0G(") -- unresolved forward-reference?", A0M));
    }

    private final BeanDeserializerBase A0e(C1CT c1ct) {
        if (this instanceof BeanAsArrayDeserializer) {
            BeanAsArrayDeserializer beanAsArrayDeserializer = (BeanAsArrayDeserializer) this;
            return new BeanAsArrayDeserializer(beanAsArrayDeserializer._delegate.A0e(c1ct), beanAsArrayDeserializer._orderedProperties);
        }
        if (!(this instanceof BeanAsArrayBuilderDeserializer)) {
            return this instanceof BuilderBasedDeserializer ? new BuilderBasedDeserializer((BuilderBasedDeserializer) this, c1ct) : new BeanDeserializer(this, c1ct);
        }
        BeanAsArrayBuilderDeserializer beanAsArrayBuilderDeserializer = (BeanAsArrayBuilderDeserializer) this;
        return new BeanAsArrayBuilderDeserializer(beanAsArrayBuilderDeserializer._delegate.A0e(c1ct), beanAsArrayBuilderDeserializer._buildMethod, beanAsArrayBuilderDeserializer._orderedProperties);
    }

    private final BeanDeserializerBase A0f(HashSet hashSet) {
        if (this instanceof BeanAsArrayDeserializer) {
            BeanAsArrayDeserializer beanAsArrayDeserializer = (BeanAsArrayDeserializer) this;
            return new BeanAsArrayDeserializer(beanAsArrayDeserializer._delegate.A0f(hashSet), beanAsArrayDeserializer._orderedProperties);
        }
        if (!(this instanceof BeanAsArrayBuilderDeserializer)) {
            return this instanceof BuilderBasedDeserializer ? new BuilderBasedDeserializer((BuilderBasedDeserializer) this, hashSet) : new BeanDeserializer(this, hashSet);
        }
        BeanAsArrayBuilderDeserializer beanAsArrayBuilderDeserializer = (BeanAsArrayBuilderDeserializer) this;
        return new BeanAsArrayBuilderDeserializer(beanAsArrayBuilderDeserializer._delegate.A0f(hashSet), beanAsArrayBuilderDeserializer._buildMethod, beanAsArrayBuilderDeserializer._orderedProperties);
    }

    private final Object A0o(C16n c16n, C19e c19e) {
        StringBuilder A0O;
        String str;
        JsonDeserializer jsonDeserializer = this._delegateDeserializer;
        if (jsonDeserializer != null) {
            return JsonDeserializer.A0C(c16n, c19e, jsonDeserializer, this._valueInstantiator);
        }
        if (this._propertyBasedCreator != null) {
            return A0g(c16n, c19e);
        }
        if (this._beanType.A0F()) {
            A0O = AnonymousClass000.A0O("Can not instantiate abstract type ");
            A0O.append(this._beanType);
            str = " (need to add/enable type information?)";
        } else {
            A0O = AnonymousClass000.A0O("No suitable constructor found for type ");
            A0O.append(this._beanType);
            str = ": can not instantiate from JSON object (need to add/enable type information?)";
        }
        throw AnonymousClass138.A02(c16n, AnonymousClass000.A0G(str, A0O));
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final JsonDeserializer A0L(C1ED c1ed) {
        BeanDeserializerBase beanDeserializerBase;
        if (this instanceof BeanAsArrayDeserializer) {
            beanDeserializerBase = ((BeanAsArrayDeserializer) this)._delegate;
        } else {
            if (!(this instanceof BeanAsArrayBuilderDeserializer)) {
                if (this instanceof BuilderBasedDeserializer) {
                    return new BuilderBasedDeserializer((BuilderBasedDeserializer) this, c1ed);
                }
                BeanDeserializer beanDeserializer = (BeanDeserializer) this;
                boolean z = beanDeserializer instanceof ThrowableDeserializer;
                Class<?> cls = beanDeserializer.getClass();
                if (z) {
                    if (cls == ThrowableDeserializer.class) {
                        return new ThrowableDeserializer(beanDeserializer, c1ed);
                    }
                } else if (cls == BeanDeserializer.class) {
                    return new BeanDeserializer(beanDeserializer, c1ed);
                }
                return beanDeserializer;
            }
            beanDeserializerBase = ((BeanAsArrayBuilderDeserializer) this)._delegate;
        }
        return beanDeserializerBase.A0L(c1ed);
    }

    @Override // com.fasterxml.jackson.databind.deser.std.StdDeserializer
    public final void A0c(C16n c16n, C19e c19e, Object obj, String str) {
        HashSet hashSet;
        if (this._ignoreAllUnknown || ((hashSet = this._ignorableProps) != null && hashSet.contains(str))) {
            c16n.A0h();
        } else {
            super.A0c(c16n, c19e, obj, str);
        }
    }

    public final Object A0g(C16n c16n, C19e c19e) {
        Class<?> cls;
        Class<?> cls2;
        if (this instanceof BeanAsArrayDeserializer) {
            BeanAsArrayDeserializer beanAsArrayDeserializer = (BeanAsArrayDeserializer) this;
            C1A3 c1a3 = beanAsArrayDeserializer._propertyBasedCreator;
            C1BQ A01 = c1a3.A01(c16n, c19e, beanAsArrayDeserializer._objectIdReader);
            C1A5[] c1a5Arr = beanAsArrayDeserializer._orderedProperties;
            int length = c1a5Arr.length;
            int i = 0;
            Object obj = null;
            while (c16n.A0S() != C16t.END_ARRAY) {
                C1A5 c1a5 = i < length ? c1a5Arr[i] : null;
                if (c1a5 == null) {
                    c16n.A0h();
                } else if (obj != null) {
                    try {
                        c1a5.A07(obj, c16n, c19e);
                    } catch (Exception e) {
                        beanAsArrayDeserializer.A0t(c19e, obj, c1a5._propName, e);
                        throw null;
                    }
                } else {
                    String str = c1a5._propName;
                    C1A5 A08 = JsonDeserializer.A08(c1a3, str);
                    if (A08 != null) {
                        if (JsonDeserializer.A0I(c16n, c19e, A08, A01)) {
                            try {
                                obj = c1a3.A02(c19e, A01);
                                cls = obj.getClass();
                                cls2 = beanAsArrayDeserializer._beanType._class;
                                if (cls == cls2) {
                                }
                            } catch (Exception e2) {
                                beanAsArrayDeserializer.A0t(c19e, beanAsArrayDeserializer._beanType._class, str, e2);
                                throw null;
                            }
                        } else {
                            continue;
                        }
                    } else if (!A01.A02(str)) {
                        A01.A01(c1a5, c1a5.A03(c16n, c19e));
                    }
                }
                i++;
            }
            if (obj != null) {
                return obj;
            }
            try {
                return c1a3.A02(c19e, A01);
            } catch (Exception e3) {
                beanAsArrayDeserializer.A0u(c19e, e3);
                throw null;
            }
        }
        if (this instanceof BeanAsArrayBuilderDeserializer) {
            BeanAsArrayBuilderDeserializer beanAsArrayBuilderDeserializer = (BeanAsArrayBuilderDeserializer) this;
            C1A3 c1a32 = beanAsArrayBuilderDeserializer._propertyBasedCreator;
            C1BQ A012 = c1a32.A01(c16n, c19e, beanAsArrayBuilderDeserializer._objectIdReader);
            C1A5[] c1a5Arr2 = beanAsArrayBuilderDeserializer._orderedProperties;
            int length2 = c1a5Arr2.length;
            int i2 = 0;
            Object obj2 = null;
            while (c16n.A0S() != C16t.END_ARRAY) {
                C1A5 c1a52 = i2 < length2 ? c1a5Arr2[i2] : null;
                if (c1a52 == null) {
                    c16n.A0h();
                } else if (obj2 != null) {
                    try {
                        obj2 = c1a52.A04(c16n, c19e, obj2);
                    } catch (Exception e4) {
                        beanAsArrayBuilderDeserializer.A0t(c19e, obj2, c1a52._propName, e4);
                        throw null;
                    }
                } else {
                    String str2 = c1a52._propName;
                    C1A5 A082 = JsonDeserializer.A08(c1a32, str2);
                    if (A082 != null) {
                        if (JsonDeserializer.A0I(c16n, c19e, A082, A012)) {
                            try {
                                obj2 = c1a32.A02(c19e, A012);
                                cls = obj2.getClass();
                                cls2 = beanAsArrayBuilderDeserializer._beanType._class;
                                if (cls == cls2) {
                                }
                            } catch (Exception e5) {
                                beanAsArrayBuilderDeserializer.A0t(c19e, beanAsArrayBuilderDeserializer._beanType._class, str2, e5);
                                throw null;
                            }
                        } else {
                            continue;
                        }
                    } else if (!A012.A02(str2)) {
                        A012.A01(c1a52, c1a52.A03(c16n, c19e));
                    }
                }
                i2++;
            }
            if (obj2 != null) {
                return obj2;
            }
            try {
                return c1a32.A02(c19e, A012);
            } catch (Exception e6) {
                beanAsArrayBuilderDeserializer.A0u(c19e, e6);
                throw null;
            }
        }
        if (this instanceof BuilderBasedDeserializer) {
            BuilderBasedDeserializer builderBasedDeserializer = (BuilderBasedDeserializer) this;
            C1A3 c1a33 = builderBasedDeserializer._propertyBasedCreator;
            C1BQ A013 = c1a33.A01(c16n, c19e, builderBasedDeserializer._objectIdReader);
            C16t A0R = c16n.A0R();
            C16l c16l = null;
            while (A0R == C16t.FIELD_NAME) {
                String A0Z = c16n.A0Z();
                c16n.A0S();
                C1A5 A083 = JsonDeserializer.A08(c1a33, A0Z);
                if (A083 != null) {
                    if (JsonDeserializer.A0I(c16n, c19e, A083, A013)) {
                        c16n.A0S();
                        try {
                            Object A02 = c1a33.A02(c19e, A013);
                            if (A02.getClass() != builderBasedDeserializer._beanType._class) {
                                return builderBasedDeserializer.A0p(c16n, c19e, c16l, A02);
                            }
                            if (c16l != null) {
                                builderBasedDeserializer.A0s(c19e, c16l, A02);
                            }
                            return BuilderBasedDeserializer.A0J(c16n, c19e, builderBasedDeserializer, A02);
                        } catch (Exception e7) {
                            builderBasedDeserializer.A0t(c19e, builderBasedDeserializer._beanType._class, A0Z, e7);
                            throw null;
                        }
                    }
                } else if (!A013.A02(A0Z)) {
                    C1A5 A00 = builderBasedDeserializer._beanProperties.A00(A0Z);
                    if (A00 != null) {
                        A013.A01(A00, A00.A03(c16n, c19e));
                    } else {
                        HashSet hashSet = builderBasedDeserializer._ignorableProps;
                        if (hashSet == null || !hashSet.contains(A0Z)) {
                            C1AH c1ah = builderBasedDeserializer._anySetter;
                            if (c1ah != null) {
                                A013.A00(c1ah, c1ah.A00(c16n, c19e), A0Z);
                            } else {
                                if (c16l == null) {
                                    c16l = C16d.A02(c16n);
                                }
                                c16l.A0T(A0Z);
                                c16l.A0f(c16n);
                            }
                        } else {
                            c16n.A0h();
                        }
                    }
                }
                A0R = c16n.A0S();
            }
            try {
                Object A022 = c1a33.A02(c19e, A013);
                if (c16l == null) {
                    return A022;
                }
                if (A022.getClass() != builderBasedDeserializer._beanType._class) {
                    return builderBasedDeserializer.A0p(null, c19e, c16l, A022);
                }
                builderBasedDeserializer.A0s(c19e, c16l, A022);
                return A022;
            } catch (Exception e8) {
                builderBasedDeserializer.A0u(c19e, e8);
                throw null;
            }
        }
        C1A3 c1a34 = this._propertyBasedCreator;
        C1BQ A014 = c1a34.A01(c16n, c19e, this._objectIdReader);
        C16t A0R2 = c16n.A0R();
        C16l c16l2 = null;
        while (A0R2 == C16t.FIELD_NAME) {
            String A0Z2 = c16n.A0Z();
            c16n.A0S();
            C1A5 A084 = JsonDeserializer.A08(c1a34, A0Z2);
            if (A084 != null) {
                if (JsonDeserializer.A0I(c16n, c19e, A084, A014)) {
                    c16n.A0S();
                    try {
                        Object A023 = c1a34.A02(c19e, A014);
                        if (A023.getClass() != this._beanType._class) {
                            return A0p(c16n, c19e, c16l2, A023);
                        }
                        if (c16l2 != null) {
                            A0s(c19e, c16l2, A023);
                        }
                        A0O(c16n, c19e, A023);
                        return A023;
                    } catch (Exception e9) {
                        A0t(c19e, this._beanType._class, A0Z2, e9);
                        throw null;
                    }
                }
            } else if (!A014.A02(A0Z2)) {
                C1A5 A002 = this._beanProperties.A00(A0Z2);
                if (A002 != null) {
                    A014.A01(A002, A002.A03(c16n, c19e));
                } else {
                    HashSet hashSet2 = this._ignorableProps;
                    if (hashSet2 == null || !hashSet2.contains(A0Z2)) {
                        C1AH c1ah2 = this._anySetter;
                        if (c1ah2 != null) {
                            A014.A00(c1ah2, c1ah2.A00(c16n, c19e), A0Z2);
                        } else {
                            if (c16l2 == null) {
                                c16l2 = C16d.A02(c16n);
                            }
                            c16l2.A0T(A0Z2);
                            c16l2.A0f(c16n);
                        }
                    } else {
                        c16n.A0h();
                    }
                }
            }
            A0R2 = c16n.A0S();
        }
        try {
            Object A024 = c1a34.A02(c19e, A014);
            if (c16l2 == null) {
                return A024;
            }
            if (A024.getClass() != this._beanType._class) {
                return A0p(null, c19e, c16l2, A024);
            }
            A0s(c19e, c16l2, A024);
            return A024;
        } catch (Exception e10) {
            A0u(c19e, e10);
            throw null;
        }
        throw AnonymousClass135.A00(c19e, C0S9.A0e(cls, "Can not support implicit polymorphic deserialization for POJOs-as-Arrays style: nominal type ", cls2.getName(), ", actual type "));
    }

    /* JADX WARN: Code restructure failed: missing block: B:228:0x0420, code lost:
    
        r0 = r14.A0S();
     */
    /* JADX WARN: Code restructure failed: missing block: B:230:0x045f, code lost:
    
        r2 = r5.A02(r15, r4);
     */
    /* JADX WARN: Code restructure failed: missing block: B:231:0x0532, code lost:
    
        if (r0 != r1) goto L404;
     */
    /* JADX WARN: Code restructure failed: missing block: B:232:0x0534, code lost:
    
        r14.A0S();
        r3.A0f(r14);
        r0 = r14.A0S();
     */
    /* JADX WARN: Code restructure failed: missing block: B:234:0x053f, code lost:
    
        r3.A0G();
        r1 = r2.getClass();
        r2 = r2;
     */
    /* JADX WARN: Code restructure failed: missing block: B:235:0x054a, code lost:
    
        if (r1 != r13._beanType._class) goto L338;
     */
    /* JADX WARN: Code restructure failed: missing block: B:239:0x0465, code lost:
    
        r1 = move-exception;
     */
    /* JADX WARN: Code restructure failed: missing block: B:240:0x0466, code lost:
    
        r13.A0t(r15, r13._beanType._class, r2, r1);
     */
    /* JADX WARN: Code restructure failed: missing block: B:262:0x046f, code lost:
    
        r2 = r5.A02(r15, r4);
     */
    /* JADX WARN: Code restructure failed: missing block: B:30:0x033f, code lost:
    
        r0 = r14.A0S();
     */
    /* JADX WARN: Code restructure failed: missing block: B:32:0x037e, code lost:
    
        r2 = r5.A02(r15, r4);
     */
    /* JADX WARN: Code restructure failed: missing block: B:33:0x04d4, code lost:
    
        if (r0 != r1) goto L376;
     */
    /* JADX WARN: Code restructure failed: missing block: B:34:0x04d6, code lost:
    
        r14.A0S();
        r3.A0f(r14);
        r0 = r14.A0S();
     */
    /* JADX WARN: Code restructure failed: missing block: B:36:0x04e1, code lost:
    
        r3.A0G();
        r1 = r2.getClass();
        r2 = r2;
     */
    /* JADX WARN: Code restructure failed: missing block: B:37:0x04ec, code lost:
    
        if (r1 != r13._beanType._class) goto L338;
     */
    /* JADX WARN: Code restructure failed: missing block: B:38:0x04ee, code lost:
    
        r13._unwrappedPropertyHandler.A00(r15, r3, r2);
     */
    /* JADX WARN: Code restructure failed: missing block: B:39:0x04f3, code lost:
    
        return r2;
     */
    /* JADX WARN: Code restructure failed: missing block: B:43:0x0384, code lost:
    
        r1 = move-exception;
     */
    /* JADX WARN: Code restructure failed: missing block: B:44:0x0385, code lost:
    
        r13.A0t(r15, r13._beanType._class, r2, r1);
     */
    /* JADX WARN: Code restructure failed: missing block: B:66:0x038e, code lost:
    
        r2 = r5.A02(r15, r4);
     */
    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r2v13, types: [java.lang.Object, java.lang.String] */
    /* JADX WARN: Type inference failed for: r2v15, types: [java.lang.Object] */
    /* JADX WARN: Type inference failed for: r2v19, types: [java.lang.Object, java.lang.String] */
    /* JADX WARN: Type inference failed for: r2v21, types: [java.lang.Object] */
    /* JADX WARN: Type inference failed for: r2v47, types: [java.lang.Object, java.lang.String] */
    /* JADX WARN: Type inference failed for: r2v49, types: [java.lang.Object] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object A0h(X.C16n r14, X.C19e r15) {
        /*
            Method dump skipped, instructions count: 1438
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.databind.deser.BeanDeserializerBase.A0h(X.16n, X.19e):java.lang.Object");
    }

    public final Object A0i(C16n c16n, C19e c19e) {
        JsonDeserializer jsonDeserializer = this._delegateDeserializer;
        if (jsonDeserializer == null) {
            throw c19e.A0C(this._beanType._class);
        }
        try {
            Object A0C = JsonDeserializer.A0C(c16n, c19e, jsonDeserializer, this._valueInstantiator);
            JsonDeserializer.A0H(this);
            return A0C;
        } catch (Exception e) {
            A0u(c19e, e);
            throw null;
        }
    }

    public final Object A0j(C16n c16n, C19e c19e) {
        JsonDeserializer jsonDeserializer = this._delegateDeserializer;
        if (jsonDeserializer != null) {
            C1Ak c1Ak = this._valueInstantiator;
            if (!(c1Ak instanceof C1AA) || !AnonymousClass000.A0l(((C1AA) c1Ak)._fromBooleanCreator)) {
                Object A0C = JsonDeserializer.A0C(c16n, c19e, jsonDeserializer, c1Ak);
                JsonDeserializer.A0H(this);
                return A0C;
            }
        }
        return this._valueInstantiator.A04(C0S9.A1T(c16n.A0R(), C16t.VALUE_TRUE));
    }

    /* JADX WARN: Code restructure failed: missing block: B:21:0x003e, code lost:
    
        if ((r2 instanceof X.C1AA ? X.AnonymousClass000.A0l(((X.C1AA) r2)._fromIntCreator) : false) == false) goto L12;
     */
    /* JADX WARN: Code restructure failed: missing block: B:39:0x0056, code lost:
    
        if ((r2 instanceof X.C1AA ? X.AnonymousClass000.A0l(((X.C1AA) r2)._fromIntCreator) : false) == false) goto L12;
     */
    /* JADX WARN: Multi-variable type inference failed */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object A0l(X.C16n r5, X.C19e r6) {
        /*
            r4 = this;
            X.1CT r0 = r4._objectIdReader
            if (r0 == 0) goto L9
            java.lang.Object r0 = A00(r5, r6, r4)
            return r0
        L9:
            int[] r1 = X.C12060wv.A00
            java.lang.Integer r0 = r5.A0V()
            int r2 = r0.intValue()
            r1 = r1[r2]
            r0 = 0
            if (r2 == r0) goto L43
            r0 = 2
            com.fasterxml.jackson.databind.JsonDeserializer r3 = r4._delegateDeserializer
            if (r1 == r0) goto L2d
            if (r3 == 0) goto L5b
            X.1Ak r2 = r4._valueInstantiator
        L21:
            java.lang.Object r0 = r3.A0P(r5, r6)
            java.lang.Object r0 = r2.A02(r0)
            com.fasterxml.jackson.databind.JsonDeserializer.A0H(r4)
            return r0
        L2d:
            if (r3 == 0) goto L66
            X.1Ak r2 = r4._valueInstantiator
            r1 = r2
            boolean r0 = r2 instanceof X.C1AA
            if (r0 == 0) goto L41
            X.1AA r1 = (X.C1AA) r1
            X.1AM r0 = r1._fromIntCreator
            boolean r0 = X.AnonymousClass000.A0l(r0)
        L3e:
            if (r0 != 0) goto L66
            goto L21
        L41:
            r0 = 0
            goto L3e
        L43:
            com.fasterxml.jackson.databind.JsonDeserializer r3 = r4._delegateDeserializer
            if (r3 == 0) goto L88
            X.1Ak r2 = r4._valueInstantiator
            r1 = r2
            boolean r0 = r2 instanceof X.C1AA
            if (r0 == 0) goto L59
            X.1AA r1 = (X.C1AA) r1
            X.1AM r0 = r1._fromIntCreator
            boolean r0 = X.AnonymousClass000.A0l(r0)
        L56:
            if (r0 != 0) goto L88
            goto L21
        L59:
            r0 = 0
            goto L56
        L5b:
            X.1AR r0 = r4._beanType
            java.lang.Class r1 = r0._class
            java.lang.String r0 = "no suitable creator method found to deserialize from JSON integer number"
            X.138 r0 = r6.A0D(r1, r0)
            throw r0
        L66:
            X.1Ak r4 = r4._valueInstantiator
            long r2 = r5.A0M()
            boolean r0 = r4 instanceof X.C1AA
            if (r0 == 0) goto L7f
            X.1AA r4 = (X.C1AA) r4
            X.1AM r1 = r4._fromLongCreator     // Catch: java.lang.Throwable -> Lb6
            if (r1 == 0) goto Lc5
            java.lang.Long r0 = java.lang.Long.valueOf(r2)     // Catch: java.lang.Throwable -> Lb6
            java.lang.Object r0 = r1.A0O(r0)     // Catch: java.lang.Throwable -> Lb6
            return r0
        L7f:
            java.lang.String r2 = "Can not instantiate value of type "
            java.lang.String r1 = r4.A05()
            java.lang.String r0 = " from Integer number (long)"
            goto Lcb
        L88:
            X.1Ak r4 = r4._valueInstantiator
            int r3 = r5.A0H()
            boolean r0 = r4 instanceof X.C1AA
            if (r0 == 0) goto Lbc
            X.1AA r4 = (X.C1AA) r4
            X.1AM r1 = r4._fromIntCreator     // Catch: java.lang.Throwable -> Lb6 java.lang.Throwable -> Lb6
            if (r1 == 0) goto La1
            java.lang.Integer r0 = java.lang.Integer.valueOf(r3)     // Catch: java.lang.Throwable -> Lb6 java.lang.Throwable -> Lb6
            java.lang.Object r0 = r1.A0O(r0)     // Catch: java.lang.Throwable -> Lb6 java.lang.Throwable -> Lb6
            return r0
        La1:
            X.1AM r2 = r4._fromLongCreator     // Catch: java.lang.Throwable -> Lb6 java.lang.Throwable -> Lb6
            if (r2 == 0) goto Laf
            long r0 = (long) r3     // Catch: java.lang.Throwable -> Lb6 java.lang.Throwable -> Lb6
            java.lang.Long r0 = java.lang.Long.valueOf(r0)     // Catch: java.lang.Throwable -> Lb6 java.lang.Throwable -> Lb6
            java.lang.Object r0 = r2.A0O(r0)     // Catch: java.lang.Throwable -> Lb6 java.lang.Throwable -> Lb6
            return r0
        Laf:
            java.lang.String r2 = "Can not instantiate value of type "
            java.lang.String r1 = r4._valueTypeDesc
            java.lang.String r0 = " from Integral number; no single-int-arg constructor/factory method"
            goto Lcb
        Lb6:
            r0 = move-exception
            X.138 r0 = X.C1AA.A00(r4, r0)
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
            X.138 r0 = X.AnonymousClass135.A01(r2, r1, r0)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.databind.deser.BeanDeserializerBase.A0l(X.16n, X.19e):java.lang.Object");
    }

    public final Object A0m(C16n c16n, C19e c19e) {
        if (this._objectIdReader != null) {
            return A00(c16n, c19e, this);
        }
        JsonDeserializer jsonDeserializer = this._delegateDeserializer;
        if (jsonDeserializer != null) {
            C1Ak c1Ak = this._valueInstantiator;
            if (!(c1Ak instanceof C1AA) || !AnonymousClass000.A0l(((C1AA) c1Ak)._fromStringCreator)) {
                Object A0C = JsonDeserializer.A0C(c16n, c19e, jsonDeserializer, c1Ak);
                JsonDeserializer.A0H(this);
                return A0C;
            }
        }
        return this._valueInstantiator.A03(c16n.A0a());
    }

    public final Object A0n(C16n c16n, C19e c19e) {
        String str = this._objectIdReader.propertyName;
        if (!str.equals(c16n.A0Z())) {
            C16l A02 = C16d.A02(c16n);
            C16l c16l = null;
            while (c16n.A0R() != C16t.END_OBJECT) {
                String A0Z = c16n.A0Z();
                if (c16l != null) {
                    c16l.A0T(A0Z);
                    c16n.A0S();
                    c16l.A0f(c16n);
                } else if (str.equals(A0Z)) {
                    c16l = new C16l(c16n.A0U());
                    c16l.A0T(A0Z);
                    c16n.A0S();
                    c16l.A0f(c16n);
                    C16k c16k = new C16k(A02.A00, A02.A02);
                    while (c16k.A0S() != null) {
                        C16l.A00(c16k, c16l);
                    }
                    A02 = null;
                } else {
                    A02.A0T(A0Z);
                    c16n.A0S();
                    A02.A0f(c16n);
                }
                c16n.A0S();
            }
            if (c16l != null) {
                A02 = c16l;
            }
            A02.A0G();
            c16n = new C16k(A02.A00, A02.A02);
            c16n.A0S();
        }
        return A0h(c16n, c19e);
    }

    public final void A0q() {
        C14121Co[] c14121CoArr = this._injectables;
        if (0 < c14121CoArr.length) {
            throw AnonymousClass000.A0A(AnonymousClass000.A0G("]", AnonymousClass000.A0M(c14121CoArr[0].A00, "No 'injectableValues' configured, can not inject value with id [")));
        }
    }

    public final void A0r(C16n c16n, C19e c19e, Object obj, String str) {
        HashSet hashSet = this._ignorableProps;
        if (hashSet != null && hashSet.contains(str)) {
            c16n.A0h();
            return;
        }
        C1AH c1ah = this._anySetter;
        if (c1ah == null) {
            A0c(c16n, c19e, obj, str);
            return;
        }
        try {
            JsonDeserializer.A0G(c16n, c19e, c1ah, obj, str);
        } catch (Exception e) {
            A0t(c19e, obj, str, e);
            throw null;
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:11:0x001c, code lost:
    
        if (r0 != false) goto L12;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A0t(X.C19e r1, java.lang.Object r2, java.lang.String r3, java.lang.Throwable r4) {
        /*
            r0 = this;
        L0:
            boolean r0 = r4 instanceof java.lang.reflect.InvocationTargetException
            if (r0 == 0) goto Lf
            java.lang.Throwable r0 = r4.getCause()
            if (r0 == 0) goto Lf
            java.lang.Throwable r4 = r4.getCause()
            goto L0
        Lf:
            boolean r0 = r4 instanceof java.lang.Error
            if (r0 != 0) goto L3a
            if (r1 == 0) goto L1e
            X.18z r0 = X.C18z.WRAP_EXCEPTIONS
            boolean r0 = r1.A0M(r0)
            r1 = 0
            if (r0 == 0) goto L1f
        L1e:
            r1 = 1
        L1f:
            boolean r0 = r4 instanceof java.io.IOException
            if (r0 == 0) goto L33
            if (r1 == 0) goto L3a
            boolean r0 = r4 instanceof X.AnonymousClass135
            if (r0 == 0) goto L3a
        L29:
            X.1Ba r0 = new X.1Ba
            r0.<init>(r2, r3)
            X.138 r0 = X.AnonymousClass138.A03(r0, r4)
            throw r0
        L33:
            if (r1 != 0) goto L29
            boolean r0 = r4 instanceof java.lang.RuntimeException
            if (r0 != 0) goto L3a
            goto L29
        L3a:
            throw r4
        */
        throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.databind.deser.BeanDeserializerBase.A0t(X.19e, java.lang.Object, java.lang.String, java.lang.Throwable):void");
    }

    /* JADX WARN: Code restructure failed: missing block: B:11:0x001c, code lost:
    
        if (r3.A0M(X.C18z.WRAP_EXCEPTIONS) != false) goto L12;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A0u(X.C19e r3, java.lang.Throwable r4) {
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
            X.18z r0 = X.C18z.WRAP_EXCEPTIONS
            boolean r0 = r3.A0M(r0)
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
            X.1AR r0 = r2._beanType
            java.lang.Class r0 = r0._class
            X.138 r0 = r3.A0G(r0, r4)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.databind.deser.BeanDeserializerBase.A0u(X.19e, java.lang.Throwable):void");
    }

    /* JADX WARN: Code restructure failed: missing block: B:58:0x00c7, code lost:
    
        if (r6 == null) goto L57;
     */
    /* JADX WARN: Removed duplicated region for block: B:24:0x0064  */
    @Override // X.C19B
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final com.fasterxml.jackson.databind.JsonDeserializer A1i(X.InterfaceC138418r r13, X.C19e r14) {
        /*
            Method dump skipped, instructions count: 240
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.databind.deser.BeanDeserializerBase.A1i(X.18r, X.19e):com.fasterxml.jackson.databind.JsonDeserializer");
    }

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
    /* JADX WARN: Removed duplicated region for block: B:63:0x02dd A[EDGE_INSN: B:63:0x02dd->B:64:0x02dd BREAK  A[LOOP:1: B:31:0x0062->B:163:0x0062], SYNTHETIC] */
    @Override // X.C1EQ
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A5k(X.C19e r21) {
        /*
            Method dump skipped, instructions count: 814
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.databind.deser.BeanDeserializerBase.A5k(X.19e):void");
    }

    private final void A0s(C19e c19e, C16l c16l, Object obj) {
        c16l.A0G();
        C16k c16k = new C16k(c16l.A00, c16l.A02);
        while (c16k.A0S() != C16t.END_OBJECT) {
            String A0Z = c16k.A0Z();
            c16k.A0S();
            A0c(c16k, c19e, obj, A0Z);
        }
    }

    public final Object A0k(C16n c16n, C19e c19e) {
        String str;
        String A05;
        String str2;
        switch (c16n.A0V().intValue()) {
            case 3:
            case 4:
                JsonDeserializer jsonDeserializer = this._delegateDeserializer;
                if (jsonDeserializer != null) {
                    C1Ak c1Ak = this._valueInstantiator;
                    if (!(c1Ak instanceof C1AA ? AnonymousClass000.A0l(((C1AA) c1Ak)._fromDoubleCreator) : false)) {
                        Object A0C = JsonDeserializer.A0C(c16n, c19e, jsonDeserializer, c1Ak);
                        JsonDeserializer.A0H(this);
                        return A0C;
                    }
                }
                C1Ak c1Ak2 = this._valueInstantiator;
                double A0D = c16n.A0D();
                if (c1Ak2 instanceof C1AA) {
                    C1AA c1aa = (C1AA) c1Ak2;
                    try {
                        C1AM c1am = c1aa._fromDoubleCreator;
                        if (c1am != null) {
                            return c1am.A0O(Double.valueOf(A0D));
                        }
                        str = "Can not instantiate value of type ";
                        A05 = c1aa._valueTypeDesc;
                        str2 = " from Floating-point number; no one-double/Double-arg constructor/factory method";
                    } catch (Exception | ExceptionInInitializerError e) {
                        throw C1AA.A00(c1aa, e);
                    }
                } else {
                    str = "Can not instantiate value of type ";
                    A05 = c1Ak2.A05();
                    str2 = " from Floating-point number (double)";
                }
                throw AnonymousClass135.A01(str, A05, str2);
            default:
                JsonDeserializer jsonDeserializer2 = this._delegateDeserializer;
                if (jsonDeserializer2 != null) {
                    return JsonDeserializer.A0C(c16n, c19e, jsonDeserializer2, this._valueInstantiator);
                }
                throw c19e.A0D(this._beanType._class, "no suitable creator method found to deserialize from JSON floating-point number");
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:16:0x0057, code lost:
    
        if (r3.A07() == false) goto L18;
     */
    /* JADX WARN: Illegal instructions before constructor call */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public BeanDeserializerBase(X.C19f r7, X.C1AE r8, X.C19q r9, java.util.HashSet r10, java.util.Map r11, boolean r12, boolean r13) {
        /*
            r6 = this;
            X.1AR r2 = r9.A08
            r6.<init>(r2)
            X.19o r1 = r9.A09
            X.1CF r0 = r1.A02
            if (r0 != 0) goto Le
            X.C19o.A03(r1)
        Le:
            X.1CF r0 = r1.A02
            r6.A01 = r0
            r6._beanType = r2
            X.1Ak r3 = r7.A02
            r6._valueInstantiator = r3
            r6._beanProperties = r8
            r6._backRefs = r11
            r6._ignorableProps = r10
            r6._ignoreAllUnknown = r12
            X.1AH r0 = r7.A01
            r6._anySetter = r0
            java.util.List r2 = r7.A07
            r1 = 0
            if (r2 == 0) goto L76
            boolean r0 = r2.isEmpty()
            if (r0 != 0) goto L76
            int r0 = r2.size()
            X.1Co[] r0 = new X.C14121Co[r0]
            java.lang.Object[] r0 = r2.toArray(r0)
            X.1Co[] r0 = (X.C14121Co[]) r0
        L3b:
            r6._injectables = r0
            X.1CT r5 = r7.A03
            r6._objectIdReader = r5
            X.1BK r2 = r6._unwrappedPropertyHandler
            r4 = 0
            if (r2 != 0) goto L59
            boolean r2 = r3.A08()
            if (r2 != 0) goto L59
            boolean r2 = r3.A06()
            if (r2 != 0) goto L59
            boolean r3 = r3.A07()
            r2 = 0
            if (r3 != 0) goto L5a
        L59:
            r2 = 1
        L5a:
            r6._nonStandardCreation = r2
            X.18L r2 = r9.A03()
            if (r2 == 0) goto L64
            X.17I r1 = r2.A00
        L64:
            r6._serializationShape = r1
            r6._needViewProcesing = r13
            boolean r1 = r6._nonStandardCreation
            if (r1 != 0) goto L73
            if (r0 != 0) goto L73
            if (r13 != 0) goto L73
            if (r5 == 0) goto L73
            r4 = 1
        L73:
            r6._vanillaProcessing = r4
            return
        L76:
            r0 = r1
            goto L3b
        */
        throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.databind.deser.BeanDeserializerBase.<init>(X.19f, X.1AE, X.19q, java.util.HashSet, java.util.Map, boolean, boolean):void");
    }

    /* JADX WARN: Illegal instructions before constructor call */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public BeanDeserializerBase(com.fasterxml.jackson.databind.deser.BeanDeserializerBase r3, X.C1CT r4) {
        /*
            r2 = this;
            X.1AR r1 = r3._beanType
            r2.<init>(r1)
            X.1EY r0 = r3.A01
            r2.A01 = r0
            r2._beanType = r1
            X.1Ak r0 = r3._valueInstantiator
            r2._valueInstantiator = r0
            com.fasterxml.jackson.databind.JsonDeserializer r0 = r3._delegateDeserializer
            r2._delegateDeserializer = r0
            X.1A3 r0 = r3._propertyBasedCreator
            r2._propertyBasedCreator = r0
            java.util.Map r0 = r3._backRefs
            r2._backRefs = r0
            java.util.HashSet r0 = r3._ignorableProps
            r2._ignorableProps = r0
            boolean r0 = r3._ignoreAllUnknown
            r2._ignoreAllUnknown = r0
            X.1AH r0 = r3._anySetter
            r2._anySetter = r0
            X.1Co[] r0 = r3._injectables
            r2._injectables = r0
            boolean r0 = r3._nonStandardCreation
            r2._nonStandardCreation = r0
            X.1BK r0 = r3._unwrappedPropertyHandler
            r2._unwrappedPropertyHandler = r0
            boolean r0 = r3._needViewProcesing
            r2._needViewProcesing = r0
            X.17I r0 = r3._serializationShape
            r2._serializationShape = r0
            boolean r0 = r3._vanillaProcessing
            r2._vanillaProcessing = r0
            r2._objectIdReader = r4
            X.1B3 r1 = new X.1B3
            r1.<init>(r4)
            X.1AE r0 = r3._beanProperties
            X.1AE r0 = r0.A01(r1)
            r2._beanProperties = r0
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.databind.deser.BeanDeserializerBase.<init>(com.fasterxml.jackson.databind.deser.BeanDeserializerBase, X.1CT):void");
    }

    /* JADX WARN: Illegal instructions before constructor call */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public BeanDeserializerBase(com.fasterxml.jackson.databind.deser.BeanDeserializerBase r3, java.util.HashSet r4) {
        /*
            r2 = this;
            X.1AR r1 = r3._beanType
            r2.<init>(r1)
            X.1EY r0 = r3.A01
            r2.A01 = r0
            r2._beanType = r1
            X.1Ak r0 = r3._valueInstantiator
            r2._valueInstantiator = r0
            com.fasterxml.jackson.databind.JsonDeserializer r0 = r3._delegateDeserializer
            r2._delegateDeserializer = r0
            X.1A3 r0 = r3._propertyBasedCreator
            r2._propertyBasedCreator = r0
            java.util.Map r0 = r3._backRefs
            r2._backRefs = r0
            r2._ignorableProps = r4
            boolean r0 = r3._ignoreAllUnknown
            r2._ignoreAllUnknown = r0
            X.1AH r0 = r3._anySetter
            r2._anySetter = r0
            X.1Co[] r0 = r3._injectables
            r2._injectables = r0
            boolean r0 = r3._nonStandardCreation
            r2._nonStandardCreation = r0
            X.1BK r0 = r3._unwrappedPropertyHandler
            r2._unwrappedPropertyHandler = r0
            boolean r0 = r3._needViewProcesing
            r2._needViewProcesing = r0
            X.17I r0 = r3._serializationShape
            r2._serializationShape = r0
            boolean r0 = r3._vanillaProcessing
            r2._vanillaProcessing = r0
            X.1CT r0 = r3._objectIdReader
            r2._objectIdReader = r0
            X.1AE r0 = r3._beanProperties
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
            X.1AR r1 = r3._beanType
            r2.<init>(r1)
            X.1EY r0 = r3.A01
            r2.A01 = r0
            r2._beanType = r1
            X.1Ak r0 = r3._valueInstantiator
            r2._valueInstantiator = r0
            com.fasterxml.jackson.databind.JsonDeserializer r0 = r3._delegateDeserializer
            r2._delegateDeserializer = r0
            X.1A3 r0 = r3._propertyBasedCreator
            r2._propertyBasedCreator = r0
            X.1AE r0 = r3._beanProperties
            r2._beanProperties = r0
            java.util.Map r0 = r3._backRefs
            r2._backRefs = r0
            java.util.HashSet r0 = r3._ignorableProps
            r2._ignorableProps = r0
            r2._ignoreAllUnknown = r4
            X.1AH r0 = r3._anySetter
            r2._anySetter = r0
            X.1Co[] r0 = r3._injectables
            r2._injectables = r0
            X.1CT r0 = r3._objectIdReader
            r2._objectIdReader = r0
            boolean r0 = r3._nonStandardCreation
            r2._nonStandardCreation = r0
            X.1BK r0 = r3._unwrappedPropertyHandler
            r2._unwrappedPropertyHandler = r0
            boolean r0 = r3._needViewProcesing
            r2._needViewProcesing = r0
            X.17I r0 = r3._serializationShape
            r2._serializationShape = r0
            boolean r0 = r3._vanillaProcessing
            r2._vanillaProcessing = r0
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.databind.deser.BeanDeserializerBase.<init>(com.fasterxml.jackson.databind.deser.BeanDeserializerBase, boolean):void");
    }
}
