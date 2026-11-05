package com.fasterxml.jackson.databind.deser;

import com.fasterxml.jackson.databind.JsonDeserializer;
import com.fasterxml.jackson.databind.deser.impl.BeanAsArrayBuilderDeserializer;
import com.fasterxml.jackson.databind.deser.impl.BeanAsArrayDeserializer;
import com.fasterxml.jackson.databind.deser.std.StdDeserializer;
import com.fasterxml.jackson.databind.deser.std.ThrowableDeserializer;
import java.io.IOException;
import java.io.Serializable;
import java.util.HashMap;
import java.util.HashSet;
import java.util.Map;
import kotlin.AbstractC11592Wf;
import kotlin.AnonymousClass000;
import kotlin.C05400hN;
import kotlin.C08520qb;
import kotlin.C08540qd;
import kotlin.C0OW;
import kotlin.C11462Tv;
import kotlin.C11532Vs;
import kotlin.C11542Vv;
import kotlin.C11572Vz;
import kotlin.C11652Wm;
import kotlin.C1iD;
import kotlin.C2Mu;
import kotlin.C2Qp;
import kotlin.C2Tl;
import kotlin.C2V8;
import kotlin.C2V9;
import kotlin.C2VV;
import kotlin.C2Vm;
import kotlin.C2Vn;
import kotlin.C2WC;
import kotlin.C2WR;
import kotlin.C2WZ;
import kotlin.C2Ww;
import kotlin.C2X7;
import kotlin.C2YM;
import kotlin.C2Zm;
import kotlin.C2Zn;
import kotlin.EnumC05350hH;
import kotlin.InterfaceC12082ad;

/* loaded from: classes2.dex */
public abstract class BeanDeserializerBase extends StdDeserializer<Object> implements C2V9, C2Zm, Serializable {
    public static final long serialVersionUID = -2038793552422727904L;
    public transient HashMap<C2Qp, JsonDeserializer<Object>> A00;
    public final transient InterfaceC12082ad A01;
    public C11572Vz _anySetter;
    public final Map<String, C2Vn> _backRefs;
    public final C11542Vv _beanProperties;
    public final C2WC _beanType;
    public JsonDeserializer<Object> _delegateDeserializer;
    public C2Vm _externalTypeIdHandler;
    public final HashSet<String> _ignorableProps;
    public final boolean _ignoreAllUnknown;
    public final C2YM[] _injectables;
    public final boolean _needViewProcesing;
    public boolean _nonStandardCreation;
    public final C2X7 _objectIdReader;
    public C2VV _propertyBasedCreator;
    public final C1iD _serializationShape;
    public C11652Wm _unwrappedPropertyHandler;
    public final C2WR _valueInstantiator;
    public boolean _vanillaProcessing;

    private final Object A0r(C0OW c0ow, C2V8 c2v8, C11462Tv c11462Tv, Object obj) throws IOException {
        JsonDeserializer<Object> jsonDeserializerA05;
        synchronized (this) {
            HashMap<C2Qp, JsonDeserializer<Object>> map = this.A00;
            jsonDeserializerA05 = map == null ? null : map.get(new C2Qp(obj.getClass()));
        }
        if (jsonDeserializerA05 == null) {
            Class<?> cls = obj.getClass();
            jsonDeserializerA05 = c2v8.A05(c2v8._config._base._typeFactory.A08(null, cls));
            if (jsonDeserializerA05 != null) {
                synchronized (this) {
                    HashMap<C2Qp, JsonDeserializer<Object>> mapA0l = this.A00;
                    if (mapA0l == null) {
                        mapA0l = AnonymousClass000.A0l();
                        this.A00 = mapA0l;
                    }
                    mapA0l.put(new C2Qp(cls), jsonDeserializerA05);
                }
            }
        }
        if (jsonDeserializerA05 == null) {
            if (c11462Tv != null) {
                A0u(c2v8, c11462Tv, obj);
            }
            return c0ow != null ? A0P(c0ow, c2v8, obj) : obj;
        }
        if (c11462Tv != null) {
            c11462Tv.A05();
            C2Tl c2Tl = new C2Tl(c11462Tv.A00, c11462Tv.A01);
            c2Tl.A0e();
            obj = jsonDeserializerA05.A0P(c2Tl, c2v8, obj);
        }
        return c0ow != null ? jsonDeserializerA05.A0P(c0ow, c2v8, obj) : obj;
    }

    /* JADX WARN: Illegal instructions before constructor call */
    /* JADX WARN: Removed duplicated region for block: B:6:0x0027  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public BeanDeserializerBase(com.fasterxml.jackson.databind.deser.BeanDeserializerBase r8, kotlin.C2Zn r9) {
        /*
            r7 = this;
            X.2WC r1 = r8._beanType
            r7.<init>(r1)
            X.2ad r0 = r8.A01
            r7.A01 = r0
            r7._beanType = r1
            X.2WR r0 = r8._valueInstantiator
            r7._valueInstantiator = r0
            com.fasterxml.jackson.databind.JsonDeserializer<java.lang.Object> r0 = r8._delegateDeserializer
            r7._delegateDeserializer = r0
            X.2VV r0 = r8._propertyBasedCreator
            r7._propertyBasedCreator = r0
            java.util.Map<java.lang.String, X.2Vn> r0 = r8._backRefs
            r7._backRefs = r0
            java.util.HashSet<java.lang.String> r0 = r8._ignorableProps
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
            X.2Vz r0 = r8._anySetter
            r7._anySetter = r0
            X.2YM[] r0 = r8._injectables
            r7._injectables = r0
            X.2X7 r0 = r8._objectIdReader
            r7._objectIdReader = r0
            boolean r0 = r8._nonStandardCreation
            r7._nonStandardCreation = r0
            X.2Wm r6 = r8._unwrappedPropertyHandler
            if (r9 == 0) goto Lb5
            if (r6 == 0) goto L7b
            java.util.List<X.2Vn> r0 = r6.A00
            java.util.ArrayList r4 = kotlin.C08530qc.A0p(r0)
            java.util.Iterator r3 = r0.iterator()
        L4a:
            boolean r0 = r3.hasNext()
            if (r0 == 0) goto L76
            java.lang.Object r1 = r3.next()
            X.2Vn r1 = (kotlin.C2Vn) r1
            java.lang.String r0 = r1._propName
            java.lang.String r0 = r9.A00(r0)
            X.2Vn r2 = r1.A02(r0)
            com.fasterxml.jackson.databind.JsonDeserializer<java.lang.Object> r1 = r2._valueDeserializer
            com.fasterxml.jackson.databind.JsonDeserializer<java.lang.Object> r0 = kotlin.C2Vn.A01
            if (r1 == r0) goto L72
            if (r1 == 0) goto L72
            com.fasterxml.jackson.databind.JsonDeserializer r0 = r1.A0Q(r9)
            if (r0 == r1) goto L72
            X.2Vn r2 = r2.A01(r0)
        L72:
            r4.add(r2)
            goto L4a
        L76:
            X.2Wm r6 = new X.2Wm
            r6.<init>(r4)
        L7b:
            X.2Vv r1 = r8._beanProperties
            X.2Zn r0 = kotlin.C2Zn.A00
            if (r9 == r0) goto Lbd
            java.util.Iterator r4 = r1.iterator()
            java.util.ArrayList r3 = kotlin.AnonymousClass000.A0j()
        L89:
            boolean r0 = r4.hasNext()
            if (r0 == 0) goto Lb8
            java.lang.Object r1 = r4.next()
            X.2Vn r1 = (kotlin.C2Vn) r1
            java.lang.String r0 = r1._propName
            java.lang.String r0 = r9.A00(r0)
            X.2Vn r2 = r1.A02(r0)
            com.fasterxml.jackson.databind.JsonDeserializer<java.lang.Object> r1 = r2._valueDeserializer
            com.fasterxml.jackson.databind.JsonDeserializer<java.lang.Object> r0 = kotlin.C2Vn.A01
            if (r1 == r0) goto Lb1
            if (r1 == 0) goto Lb1
            com.fasterxml.jackson.databind.JsonDeserializer r0 = r1.A0Q(r9)
            if (r0 == r1) goto Lb1
            X.2Vn r2 = r2.A01(r0)
        Lb1:
            r3.add(r2)
            goto L89
        Lb5:
            X.2Vv r1 = r8._beanProperties
            goto Lbd
        Lb8:
            X.2Vv r1 = new X.2Vv
            r1.<init>(r3)
        Lbd:
            r7._beanProperties = r1
            r7._unwrappedPropertyHandler = r6
            boolean r0 = r8._needViewProcesing
            r7._needViewProcesing = r0
            X.1iD r0 = r8._serializationShape
            r7._serializationShape = r0
            r7._vanillaProcessing = r5
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.databind.deser.BeanDeserializerBase.<init>(com.fasterxml.jackson.databind.deser.BeanDeserializerBase, X.2Zn):void");
    }

    /* JADX WARN: Multi-variable type inference failed */
    public static final Object A00(C0OW c0ow, C2V8 c2v8, BeanDeserializerBase beanDeserializerBase) throws IOException {
        Object objA0R = beanDeserializerBase._objectIdReader.deserializer.A0R(c0ow, c2v8);
        Object obj = c2v8.A0B(beanDeserializerBase._objectIdReader.generator, objA0R).A00;
        if (obj != null) {
            return obj;
        }
        StringBuilder sbA0d = AnonymousClass000.A0d(objA0R, "Could not resolve Object Id [");
        sbA0d.append("] (for ");
        sbA0d.append(beanDeserializerBase._beanType);
        throw AnonymousClass000.A0J(AnonymousClass000.A0U(") -- unresolved forward-reference?", sbA0d));
    }

    private final BeanDeserializerBase A0g(C2X7 c2x7) {
        if (this instanceof BeanAsArrayDeserializer) {
            BeanAsArrayDeserializer beanAsArrayDeserializer = (BeanAsArrayDeserializer) this;
            return new BeanAsArrayDeserializer(beanAsArrayDeserializer._delegate.A0g(c2x7), beanAsArrayDeserializer._orderedProperties);
        }
        if (!(this instanceof BeanAsArrayBuilderDeserializer)) {
            return this instanceof BuilderBasedDeserializer ? new BuilderBasedDeserializer((BuilderBasedDeserializer) this, c2x7) : new BeanDeserializer(this, c2x7);
        }
        BeanAsArrayBuilderDeserializer beanAsArrayBuilderDeserializer = (BeanAsArrayBuilderDeserializer) this;
        return new BeanAsArrayBuilderDeserializer(beanAsArrayBuilderDeserializer._delegate.A0g(c2x7), beanAsArrayBuilderDeserializer._buildMethod, beanAsArrayBuilderDeserializer._orderedProperties);
    }

    private final BeanDeserializerBase A0h(HashSet<String> hashSet) {
        if (this instanceof BeanAsArrayDeserializer) {
            BeanAsArrayDeserializer beanAsArrayDeserializer = (BeanAsArrayDeserializer) this;
            return new BeanAsArrayDeserializer(beanAsArrayDeserializer._delegate.A0h(hashSet), beanAsArrayDeserializer._orderedProperties);
        }
        if (!(this instanceof BeanAsArrayBuilderDeserializer)) {
            return this instanceof BuilderBasedDeserializer ? new BuilderBasedDeserializer((BuilderBasedDeserializer) this, hashSet) : new BeanDeserializer(this, hashSet);
        }
        BeanAsArrayBuilderDeserializer beanAsArrayBuilderDeserializer = (BeanAsArrayBuilderDeserializer) this;
        return new BeanAsArrayBuilderDeserializer(beanAsArrayBuilderDeserializer._delegate.A0h(hashSet), beanAsArrayBuilderDeserializer._buildMethod, beanAsArrayBuilderDeserializer._orderedProperties);
    }

    private final Object A0q(C0OW c0ow, C2V8 c2v8) throws IOException {
        StringBuilder sbA0f;
        String str;
        JsonDeserializer<Object> jsonDeserializer = this._delegateDeserializer;
        if (jsonDeserializer != null) {
            return StdDeserializer.A0A(c0ow, c2v8, jsonDeserializer, this._valueInstantiator);
        }
        if (this._propertyBasedCreator != null) {
            return A0i(c0ow, c2v8);
        }
        if (this._beanType.A0C()) {
            sbA0f = AnonymousClass000.A0f("Can not instantiate abstract type ");
            sbA0f.append(this._beanType);
            str = " (need to add/enable type information?)";
        } else {
            sbA0f = AnonymousClass000.A0f("No suitable constructor found for type ");
            sbA0f.append(this._beanType);
            str = ": can not instantiate from JSON object (need to add/enable type information?)";
        }
        throw new C2Mu(c0ow.A0N(), AnonymousClass000.A0U(str, sbA0f));
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final JsonDeserializer<Object> A0Q(C2Zn c2Zn) {
        BeanDeserializerBase beanDeserializerBase;
        if (this instanceof BeanAsArrayDeserializer) {
            beanDeserializerBase = ((BeanAsArrayDeserializer) this)._delegate;
        } else {
            if (!(this instanceof BeanAsArrayBuilderDeserializer)) {
                if (this instanceof BuilderBasedDeserializer) {
                    return new BuilderBasedDeserializer((BuilderBasedDeserializer) this, c2Zn);
                }
                BeanDeserializer beanDeserializer = (BeanDeserializer) this;
                boolean z = beanDeserializer instanceof ThrowableDeserializer;
                Class<?> cls = beanDeserializer.getClass();
                if (z) {
                    if (cls == ThrowableDeserializer.class) {
                        return new ThrowableDeserializer(beanDeserializer, c2Zn);
                    }
                } else if (cls == BeanDeserializer.class) {
                    return new BeanDeserializer(beanDeserializer, c2Zn);
                }
                return beanDeserializer;
            }
            beanDeserializerBase = ((BeanAsArrayBuilderDeserializer) this)._delegate;
        }
        return beanDeserializerBase.A0Q(c2Zn);
    }

    @Override // com.fasterxml.jackson.databind.deser.std.StdDeserializer
    public final void A0e(C0OW c0ow, C2V8 c2v8, Object obj, String str) throws IOException {
        HashSet<String> hashSet;
        if (this._ignoreAllUnknown || ((hashSet = this._ignorableProps) != null && hashSet.contains(str))) {
            c0ow.A0V();
        } else {
            super.A0e(c0ow, c2v8, obj, str);
        }
    }

    public final Object A0i(C0OW c0ow, C2V8 c2v8) throws IOException {
        if (this instanceof BeanAsArrayDeserializer) {
            BeanAsArrayDeserializer beanAsArrayDeserializer = (BeanAsArrayDeserializer) this;
            C2VV c2vv = beanAsArrayDeserializer._propertyBasedCreator;
            C2Ww c2WwA01 = c2vv.A01(c0ow, c2v8, beanAsArrayDeserializer._objectIdReader);
            C2Vn[] c2VnArr = beanAsArrayDeserializer._orderedProperties;
            int length = c2VnArr.length;
            Object objA02 = null;
            int i = 0;
            while (c0ow.A0e() != EnumC05350hH.END_ARRAY) {
                C2Vn c2Vn = i < length ? c2VnArr[i] : null;
                if (c2Vn == null) {
                    c0ow.A0V();
                } else if (objA02 != null) {
                    try {
                        c2Vn.A06(c0ow, c2v8, objA02);
                    } catch (Exception e) {
                        beanAsArrayDeserializer.A0v(c2v8, objA02, c2Vn._propName, e);
                        throw null;
                    }
                } else {
                    String str = c2Vn._propName;
                    C2Vn c2VnA06 = StdDeserializer.A06(c2vv, str);
                    if (c2VnA06 != null) {
                        if (StdDeserializer.A0K(c0ow, c2v8, c2VnA06, c2WwA01)) {
                            try {
                                objA02 = c2vv.A02(c2v8, c2WwA01);
                                Class<?> cls = objA02.getClass();
                                Class<?> cls2 = beanAsArrayDeserializer._beanType._class;
                                if (cls != cls2) {
                                    throw new C2Mu((C05400hN) null, C08540qd.A0l(cls, "Can not support implicit polymorphic deserialization for POJOs-as-Arrays style: nominal type ", cls2.getName(), ", actual type "));
                                }
                            } catch (Exception e2) {
                                beanAsArrayDeserializer.A0v(c2v8, beanAsArrayDeserializer._beanType._class, str, e2);
                                throw null;
                            }
                        } else {
                            continue;
                        }
                    } else if (!c2WwA01.A02(str)) {
                        c2WwA01.A01(c2Vn, c2Vn.A03(c0ow, c2v8));
                    }
                }
                i++;
            }
            if (objA02 != null) {
                return objA02;
            }
            try {
                return c2vv.A02(c2v8, c2WwA01);
            } catch (Exception e3) {
                beanAsArrayDeserializer.A0w(c2v8, e3);
                throw null;
            }
        }
        if (this instanceof BeanAsArrayBuilderDeserializer) {
            BeanAsArrayBuilderDeserializer beanAsArrayBuilderDeserializer = (BeanAsArrayBuilderDeserializer) this;
            C2VV c2vv2 = beanAsArrayBuilderDeserializer._propertyBasedCreator;
            C2Ww c2WwA012 = c2vv2.A01(c0ow, c2v8, beanAsArrayBuilderDeserializer._objectIdReader);
            C2Vn[] c2VnArr2 = beanAsArrayBuilderDeserializer._orderedProperties;
            int length2 = c2VnArr2.length;
            Object objA04 = null;
            int i2 = 0;
            while (c0ow.A0e() != EnumC05350hH.END_ARRAY) {
                C2Vn c2Vn2 = i2 < length2 ? c2VnArr2[i2] : null;
                if (c2Vn2 == null) {
                    c0ow.A0V();
                } else if (objA04 != null) {
                    try {
                        objA04 = c2Vn2.A04(c0ow, c2v8, objA04);
                    } catch (Exception e4) {
                        beanAsArrayBuilderDeserializer.A0v(c2v8, objA04, c2Vn2._propName, e4);
                        throw null;
                    }
                } else {
                    String str2 = c2Vn2._propName;
                    C2Vn c2VnA062 = StdDeserializer.A06(c2vv2, str2);
                    if (c2VnA062 != null) {
                        if (StdDeserializer.A0K(c0ow, c2v8, c2VnA062, c2WwA012)) {
                            try {
                                objA04 = c2vv2.A02(c2v8, c2WwA012);
                                Class<?> cls3 = objA04.getClass();
                                Class<?> cls4 = beanAsArrayBuilderDeserializer._beanType._class;
                                if (cls3 != cls4) {
                                    throw new C2Mu((C05400hN) null, C08540qd.A0l(cls3, "Can not support implicit polymorphic deserialization for POJOs-as-Arrays style: nominal type ", cls4.getName(), ", actual type "));
                                }
                            } catch (Exception e5) {
                                beanAsArrayBuilderDeserializer.A0v(c2v8, beanAsArrayBuilderDeserializer._beanType._class, str2, e5);
                                throw null;
                            }
                        } else {
                            continue;
                        }
                    } else if (!c2WwA012.A02(str2)) {
                        c2WwA012.A01(c2Vn2, c2Vn2.A03(c0ow, c2v8));
                    }
                }
                i2++;
            }
            if (objA04 != null) {
                return objA04;
            }
            try {
                return c2vv2.A02(c2v8, c2WwA012);
            } catch (Exception e6) {
                beanAsArrayBuilderDeserializer.A0w(c2v8, e6);
                throw null;
            }
        }
        if (this instanceof BuilderBasedDeserializer) {
            BuilderBasedDeserializer builderBasedDeserializer = (BuilderBasedDeserializer) this;
            C2VV c2vv3 = builderBasedDeserializer._propertyBasedCreator;
            C2Ww c2WwA013 = c2vv3.A01(c0ow, c2v8, builderBasedDeserializer._objectIdReader);
            EnumC05350hH enumC05350hHA0W = c0ow.A0W();
            C11462Tv c11462TvA0P = null;
            while (enumC05350hHA0W == EnumC05350hH.FIELD_NAME) {
                String strA0Y = c0ow.A0Y();
                c0ow.A0e();
                C2Vn c2VnA063 = StdDeserializer.A06(c2vv3, strA0Y);
                if (c2VnA063 != null) {
                    if (StdDeserializer.A0K(c0ow, c2v8, c2VnA063, c2WwA013)) {
                        c0ow.A0e();
                        try {
                            Object objA022 = c2vv3.A02(c2v8, c2WwA013);
                            if (objA022.getClass() != builderBasedDeserializer._beanType._class) {
                                return builderBasedDeserializer.A0r(c0ow, c2v8, c11462TvA0P, objA022);
                            }
                            if (c11462TvA0P != null) {
                                builderBasedDeserializer.A0u(c2v8, c11462TvA0P, objA022);
                            }
                            return BuilderBasedDeserializer.A0L(c0ow, c2v8, builderBasedDeserializer, objA022);
                        } catch (Exception e7) {
                            builderBasedDeserializer.A0v(c2v8, builderBasedDeserializer._beanType._class, strA0Y, e7);
                            throw null;
                        }
                    }
                } else if (!c2WwA013.A02(strA0Y)) {
                    C2Vn c2VnA00 = builderBasedDeserializer._beanProperties.A00(strA0Y);
                    if (c2VnA00 != null) {
                        c2WwA013.A01(c2VnA00, c2VnA00.A03(c0ow, c2v8));
                    } else {
                        HashSet<String> hashSet = builderBasedDeserializer._ignorableProps;
                        if (hashSet == null || !hashSet.contains(strA0Y)) {
                            C11572Vz c11572Vz = builderBasedDeserializer._anySetter;
                            if (c11572Vz != null) {
                                c2WwA013.A00(c11572Vz, c11572Vz.A00(c0ow, c2v8), strA0Y);
                            } else {
                                if (c11462TvA0P == null) {
                                    c11462TvA0P = C08520qb.A0P(c0ow);
                                }
                                c11462TvA0P.A09(strA0Y);
                                c11462TvA0P.A08(c0ow);
                            }
                        } else {
                            c0ow.A0V();
                        }
                    }
                }
                enumC05350hHA0W = c0ow.A0e();
            }
            try {
                Object objA023 = c2vv3.A02(c2v8, c2WwA013);
                if (c11462TvA0P == null) {
                    return objA023;
                }
                if (objA023.getClass() != builderBasedDeserializer._beanType._class) {
                    return builderBasedDeserializer.A0r(null, c2v8, c11462TvA0P, objA023);
                }
                builderBasedDeserializer.A0u(c2v8, c11462TvA0P, objA023);
                return objA023;
            } catch (Exception e8) {
                builderBasedDeserializer.A0w(c2v8, e8);
                throw null;
            }
        }
        C2VV c2vv4 = this._propertyBasedCreator;
        C2Ww c2WwA014 = c2vv4.A01(c0ow, c2v8, this._objectIdReader);
        EnumC05350hH enumC05350hHA0W2 = c0ow.A0W();
        C11462Tv c11462TvA0P2 = null;
        while (enumC05350hHA0W2 == EnumC05350hH.FIELD_NAME) {
            String strA0Y2 = c0ow.A0Y();
            c0ow.A0e();
            C2Vn c2VnA064 = StdDeserializer.A06(c2vv4, strA0Y2);
            if (c2VnA064 != null) {
                if (StdDeserializer.A0K(c0ow, c2v8, c2VnA064, c2WwA014)) {
                    c0ow.A0e();
                    try {
                        Object objA024 = c2vv4.A02(c2v8, c2WwA014);
                        if (objA024.getClass() != this._beanType._class) {
                            return A0r(c0ow, c2v8, c11462TvA0P2, objA024);
                        }
                        if (c11462TvA0P2 != null) {
                            A0u(c2v8, c11462TvA0P2, objA024);
                        }
                        A0P(c0ow, c2v8, objA024);
                        return objA024;
                    } catch (Exception e9) {
                        A0v(c2v8, this._beanType._class, strA0Y2, e9);
                        throw null;
                    }
                }
            } else if (!c2WwA014.A02(strA0Y2)) {
                C2Vn c2VnA002 = this._beanProperties.A00(strA0Y2);
                if (c2VnA002 != null) {
                    c2WwA014.A01(c2VnA002, c2VnA002.A03(c0ow, c2v8));
                } else {
                    HashSet<String> hashSet2 = this._ignorableProps;
                    if (hashSet2 == null || !hashSet2.contains(strA0Y2)) {
                        C11572Vz c11572Vz2 = this._anySetter;
                        if (c11572Vz2 != null) {
                            c2WwA014.A00(c11572Vz2, c11572Vz2.A00(c0ow, c2v8), strA0Y2);
                        } else {
                            if (c11462TvA0P2 == null) {
                                c11462TvA0P2 = C08520qb.A0P(c0ow);
                            }
                            c11462TvA0P2.A09(strA0Y2);
                            c11462TvA0P2.A08(c0ow);
                        }
                    } else {
                        c0ow.A0V();
                    }
                }
            }
            enumC05350hHA0W2 = c0ow.A0e();
        }
        try {
            Object objA025 = c2vv4.A02(c2v8, c2WwA014);
            if (c11462TvA0P2 == null) {
                return objA025;
            }
            if (objA025.getClass() != this._beanType._class) {
                return A0r(null, c2v8, c11462TvA0P2, objA025);
            }
            A0u(c2v8, c11462TvA0P2, objA025);
            return objA025;
        } catch (Exception e10) {
            A0w(c2v8, e10);
            throw null;
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:203:0x0335, code lost:
    
        r0 = r17.A0e();
     */
    /* JADX WARN: Code restructure failed: missing block: B:218:0x0374, code lost:
    
        r2 = r8.A02(r18, r7);
     */
    /* JADX WARN: Code restructure failed: missing block: B:219:0x0378, code lost:
    
        if (r0 != r1) goto L380;
     */
    /* JADX WARN: Code restructure failed: missing block: B:220:0x037a, code lost:
    
        r17.A0e();
        r6.A08(r17);
        r0 = r17.A0e();
     */
    /* JADX WARN: Code restructure failed: missing block: B:221:0x0385, code lost:
    
        r6.A05();
        r1 = r2.getClass();
        r2 = r2;
     */
    /* JADX WARN: Code restructure failed: missing block: B:222:0x0390, code lost:
    
        if (r1 == r4._beanType._class) goto L226;
     */
    /* JADX WARN: Code restructure failed: missing block: B:224:0x0398, code lost:
    
        throw kotlin.C2Mu.A01("Can not create polymorphic instances with unwrapped values");
     */
    /* JADX WARN: Code restructure failed: missing block: B:225:0x0399, code lost:
    
        r2 = r8.A02(r18, r7);
     */
    /* JADX WARN: Code restructure failed: missing block: B:276:0x0472, code lost:
    
        r0 = r17.A0e();
     */
    /* JADX WARN: Code restructure failed: missing block: B:291:0x04b1, code lost:
    
        r2 = r8.A02(r18, r7);
     */
    /* JADX WARN: Code restructure failed: missing block: B:292:0x04b5, code lost:
    
        if (r0 != r1) goto L408;
     */
    /* JADX WARN: Code restructure failed: missing block: B:293:0x04b7, code lost:
    
        r17.A0e();
        r6.A08(r17);
        r0 = r17.A0e();
     */
    /* JADX WARN: Code restructure failed: missing block: B:294:0x04c2, code lost:
    
        r1 = move-exception;
     */
    /* JADX WARN: Code restructure failed: missing block: B:295:0x04c3, code lost:
    
        r4.A0v(r18, r4._beanType._class, r2, r1);
     */
    /* JADX WARN: Code restructure failed: missing block: B:296:0x04cc, code lost:
    
        r2 = r8.A02(r18, r7);
     */
    /* JADX WARN: Code restructure failed: missing block: B:297:0x04d1, code lost:
    
        r6.A05();
        r1 = r2.getClass();
        r2 = r2;
     */
    /* JADX WARN: Code restructure failed: missing block: B:298:0x04dc, code lost:
    
        if (r1 != r4._beanType._class) goto L333;
     */
    /* JADX WARN: Code restructure failed: missing block: B:299:0x04de, code lost:
    
        r4._unwrappedPropertyHandler.A00(r18, r6, r2);
     */
    /* JADX WARN: Code restructure failed: missing block: B:300:0x04e3, code lost:
    
        return r2;
     */
    /* JADX WARN: Code restructure failed: missing block: B:350:0x05a4, code lost:
    
        r1 = move-exception;
     */
    /* JADX WARN: Code restructure failed: missing block: B:351:0x05a5, code lost:
    
        r4.A0v(r18, r4._beanType._class, r2, r1);
     */
    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:238:0x03d2  */
    /* JADX WARN: Removed duplicated region for block: B:311:0x0513  */
    /* JADX WARN: Type inference failed for: r2v11, types: [java.lang.Object, java.lang.String] */
    /* JADX WARN: Type inference failed for: r2v13, types: [java.lang.Object] */
    /* JADX WARN: Type inference failed for: r2v17, types: [java.lang.Object, java.lang.String] */
    /* JADX WARN: Type inference failed for: r2v19, types: [java.lang.Object] */
    /* JADX WARN: Type inference failed for: r2v46, types: [java.lang.Object, java.lang.String] */
    /* JADX WARN: Type inference failed for: r2v48, types: [java.lang.Object] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object A0j(kotlin.C0OW r17, kotlin.C2V8 r18) throws java.lang.Exception {
        /*
            Method dump skipped, instructions count: 1454
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.databind.deser.BeanDeserializerBase.A0j(X.0OW, X.2V8):java.lang.Object");
    }

    public final Object A0k(C0OW c0ow, C2V8 c2v8) throws IOException {
        JsonDeserializer<Object> jsonDeserializer = this._delegateDeserializer;
        if (jsonDeserializer == null) {
            c2v8.A0D();
            throw null;
        }
        try {
            Object objA0A = StdDeserializer.A0A(c0ow, c2v8, jsonDeserializer, this._valueInstantiator);
            StdDeserializer.A0I(this);
            return objA0A;
        } catch (Exception e) {
            A0w(c2v8, e);
            throw null;
        }
    }

    public final Object A0l(C0OW c0ow, C2V8 c2v8) throws IOException {
        JsonDeserializer<Object> jsonDeserializer = this._delegateDeserializer;
        if (jsonDeserializer != null) {
            C2WR c2wr = this._valueInstantiator;
            if (!(c2wr instanceof C11532Vs) || !AnonymousClass000.A1V(((C11532Vs) c2wr)._fromBooleanCreator)) {
                Object objA0A = StdDeserializer.A0A(c0ow, c2v8, jsonDeserializer, c2wr);
                StdDeserializer.A0I(this);
                return objA0A;
            }
        }
        return this._valueInstantiator.A04(AnonymousClass000.A1Y(c0ow.A0W(), EnumC05350hH.VALUE_TRUE));
    }

    /* JADX WARN: Code restructure failed: missing block: B:18:0x003e, code lost:
    
        if ((r2 instanceof kotlin.C11532Vs ? kotlin.AnonymousClass000.A1V(((kotlin.C11532Vs) r2)._fromIntCreator) : false) == false) goto L12;
     */
    /* JADX WARN: Code restructure failed: missing block: B:26:0x0056, code lost:
    
        if ((r2 instanceof kotlin.C11532Vs ? kotlin.AnonymousClass000.A1V(((kotlin.C11532Vs) r2)._fromIntCreator) : false) == false) goto L12;
     */
    /* JADX WARN: Not initialized variable reg: 4, insn: 0x00b7: INVOKE (r0 I:X.2Mu) = (r4 I:X.2Vs), (r0 I:java.lang.Throwable) STATIC call: X.2Vs.A00(X.2Vs, java.lang.Throwable):X.2Mu A[MD:(X.2Vs, java.lang.Throwable):X.2Mu (m)] (LINE:183), block:B:52:0x00b7 */
    /* JADX WARN: Type inference failed for: r4v0, types: [X.2Vs] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object A0n(kotlin.C0OW r6, kotlin.C2V8 r7) throws java.io.IOException {
        /*
            r5 = this;
            X.2X7 r0 = r5._objectIdReader
            if (r0 == 0) goto L9
            java.lang.Object r0 = A00(r6, r7, r5)
            return r0
        L9:
            int[] r1 = kotlin.C11432Ts.A00
            java.lang.Integer r0 = r6.A0O()
            int r2 = r0.intValue()
            r1 = r1[r2]
            r0 = 0
            if (r2 == r0) goto L43
            r0 = 2
            com.fasterxml.jackson.databind.JsonDeserializer<java.lang.Object> r3 = r5._delegateDeserializer
            if (r1 == r0) goto L2d
            if (r3 == 0) goto L5b
            X.2WR r2 = r5._valueInstantiator
        L21:
            java.lang.Object r0 = r3.A0R(r6, r7)
            java.lang.Object r0 = r2.A02(r0)
            com.fasterxml.jackson.databind.deser.std.StdDeserializer.A0I(r5)
            return r0
        L2d:
            if (r3 == 0) goto L66
            X.2WR r2 = r5._valueInstantiator
            r1 = r2
            boolean r0 = r2 instanceof kotlin.C11532Vs
            if (r0 == 0) goto L41
            X.2Vs r1 = (kotlin.C11532Vs) r1
            X.2Wf r0 = r1._fromIntCreator
            boolean r0 = kotlin.AnonymousClass000.A1V(r0)
        L3e:
            if (r0 != 0) goto L66
            goto L21
        L41:
            r0 = 0
            goto L3e
        L43:
            com.fasterxml.jackson.databind.JsonDeserializer<java.lang.Object> r3 = r5._delegateDeserializer
            if (r3 == 0) goto L88
            X.2WR r2 = r5._valueInstantiator
            r1 = r2
            boolean r0 = r2 instanceof kotlin.C11532Vs
            if (r0 == 0) goto L59
            X.2Vs r1 = (kotlin.C11532Vs) r1
            X.2Wf r0 = r1._fromIntCreator
            boolean r0 = kotlin.AnonymousClass000.A1V(r0)
        L56:
            if (r0 != 0) goto L88
            goto L21
        L59:
            r0 = 0
            goto L56
        L5b:
            X.2WC r0 = r5._beanType
            java.lang.Class<?> r1 = r0._class
            java.lang.String r0 = "no suitable creator method found to deserialize from JSON integer number"
            X.2Mu r0 = r7.A08(r1, r0)
            throw r0
        L66:
            X.2WR r4 = r5._valueInstantiator
            long r2 = r6.A0L()
            boolean r0 = r4 instanceof kotlin.C11532Vs
            if (r0 == 0) goto L7f
            X.2Vs r4 = (kotlin.C11532Vs) r4
            X.2Wf r1 = r4._fromLongCreator     // Catch: java.lang.Throwable -> Lb6
            if (r1 == 0) goto Lc5
            java.lang.Long r0 = java.lang.Long.valueOf(r2)     // Catch: java.lang.Throwable -> Lb6
            java.lang.Object r0 = r1.A0L(r0)     // Catch: java.lang.Throwable -> Lb6
            return r0
        L7f:
            java.lang.String r2 = "Can not instantiate value of type "
            java.lang.String r1 = r4.A05()
            java.lang.String r0 = " from Integer number (long)"
            goto Lcb
        L88:
            X.2WR r4 = r5._valueInstantiator
            int r3 = r6.A0K()
            boolean r0 = r4 instanceof kotlin.C11532Vs
            if (r0 == 0) goto Lbc
            X.2Vs r4 = (kotlin.C11532Vs) r4
            X.2Wf r1 = r4._fromIntCreator     // Catch: java.lang.Throwable -> Lb6 java.lang.Throwable -> Lb6
            if (r1 == 0) goto La1
            java.lang.Integer r0 = java.lang.Integer.valueOf(r3)     // Catch: java.lang.Throwable -> Lb6 java.lang.Throwable -> Lb6
            java.lang.Object r0 = r1.A0L(r0)     // Catch: java.lang.Throwable -> Lb6 java.lang.Throwable -> Lb6
            return r0
        La1:
            X.2Wf r2 = r4._fromLongCreator     // Catch: java.lang.Throwable -> Lb6 java.lang.Throwable -> Lb6
            if (r2 == 0) goto Laf
            long r0 = (long) r3     // Catch: java.lang.Throwable -> Lb6 java.lang.Throwable -> Lb6
            java.lang.Long r0 = java.lang.Long.valueOf(r0)     // Catch: java.lang.Throwable -> Lb6 java.lang.Throwable -> Lb6
            java.lang.Object r0 = r2.A0L(r0)     // Catch: java.lang.Throwable -> Lb6 java.lang.Throwable -> Lb6
            return r0
        Laf:
            java.lang.String r2 = "Can not instantiate value of type "
            java.lang.String r1 = r4._valueTypeDesc
            java.lang.String r0 = " from Integral number; no single-int-arg constructor/factory method"
            goto Lcb
        Lb6:
            r0 = move-exception
            X.2Mu r0 = kotlin.C11532Vs.A00(r4, r0)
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
            X.2Mu r0 = kotlin.C2Mu.A02(r2, r1, r0)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.databind.deser.BeanDeserializerBase.A0n(X.0OW, X.2V8):java.lang.Object");
    }

    public final Object A0o(C0OW c0ow, C2V8 c2v8) throws IOException {
        if (this._objectIdReader != null) {
            return A00(c0ow, c2v8, this);
        }
        JsonDeserializer<Object> jsonDeserializer = this._delegateDeserializer;
        if (jsonDeserializer != null) {
            C2WR c2wr = this._valueInstantiator;
            if (!(c2wr instanceof C11532Vs) || !AnonymousClass000.A1V(((C11532Vs) c2wr)._fromStringCreator)) {
                Object objA0A = StdDeserializer.A0A(c0ow, c2v8, jsonDeserializer, c2wr);
                StdDeserializer.A0I(this);
                return objA0A;
            }
        }
        return this._valueInstantiator.A03(c0ow.A0h());
    }

    public final Object A0p(C0OW c0ow, C2V8 c2v8) throws IOException {
        String str = this._objectIdReader.propertyName;
        if (!str.equals(c0ow.A0Y())) {
            C11462Tv c11462TvA0P = C08520qb.A0P(c0ow);
            C11462Tv c11462Tv = null;
            while (c0ow.A0W() != EnumC05350hH.END_OBJECT) {
                String strA0Y = c0ow.A0Y();
                if (c11462Tv != null) {
                    c11462Tv.A09(strA0Y);
                    c0ow.A0e();
                    c11462Tv.A08(c0ow);
                } else if (str.equals(strA0Y)) {
                    c11462Tv = new C11462Tv(c0ow.A0f());
                    c11462Tv.A09(strA0Y);
                    c0ow.A0e();
                    c11462Tv.A08(c0ow);
                    C2Tl c2Tl = new C2Tl(c11462TvA0P.A00, c11462TvA0P.A01);
                    while (c2Tl.A0e() != null) {
                        C11462Tv.A00(c2Tl, c11462Tv);
                    }
                    c11462TvA0P = null;
                } else {
                    c11462TvA0P.A09(strA0Y);
                    c0ow.A0e();
                    c11462TvA0P.A08(c0ow);
                }
                c0ow.A0e();
            }
            if (c11462Tv == null) {
                c11462Tv = c11462TvA0P;
            }
            c11462Tv.A05();
            c0ow = new C2Tl(c11462Tv.A00, c11462Tv.A01);
            c0ow.A0e();
        }
        return A0j(c0ow, c2v8);
    }

    public final void A0s() throws IOException {
        C2YM[] c2ymArr = this._injectables;
        if (0 < c2ymArr.length) {
            throw AnonymousClass000.A0J(AnonymousClass000.A0U("]", AnonymousClass000.A0d(c2ymArr[0].A00, "No 'injectableValues' configured, can not inject value with id [")));
        }
    }

    public final void A0t(C0OW c0ow, C2V8 c2v8, Object obj, String str) throws IOException {
        HashSet<String> hashSet = this._ignorableProps;
        if (hashSet != null && hashSet.contains(str)) {
            c0ow.A0V();
            return;
        }
        C11572Vz c11572Vz = this._anySetter;
        if (c11572Vz == null) {
            A0e(c0ow, c2v8, obj, str);
            return;
        }
        try {
            StdDeserializer.A0F(c0ow, c2v8, c11572Vz, obj, str);
        } catch (Exception e) {
            A0v(c2v8, obj, str, e);
            throw null;
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:12:0x001e  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A0v(kotlin.C2V8 r3, java.lang.Object r4, java.lang.String r5, java.lang.Throwable r6) throws java.io.IOException {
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
            X.2V1 r0 = kotlin.C2V1.WRAP_EXCEPTIONS
            boolean r0 = r3.A0H(r0)
            r1 = 0
            if (r0 == 0) goto L1f
        L1e:
            r1 = 1
        L1f:
            boolean r0 = r6 instanceof java.io.IOException
            if (r0 == 0) goto L2e
            if (r1 == 0) goto L35
            boolean r0 = r6 instanceof kotlin.C05370hJ
            if (r0 == 0) goto L35
        L29:
            X.2Mu r0 = kotlin.C2Mu.A00(r4, r5, r6)
            throw r0
        L2e:
            if (r1 != 0) goto L29
            boolean r0 = r6 instanceof java.lang.RuntimeException
            if (r0 != 0) goto L35
            goto L29
        L35:
            throw r6
        */
        throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.databind.deser.BeanDeserializerBase.A0v(X.2V8, java.lang.Object, java.lang.String, java.lang.Throwable):void");
    }

    /* JADX WARN: Removed duplicated region for block: B:12:0x001e  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A0w(kotlin.C2V8 r3, java.lang.Throwable r4) throws java.io.IOException {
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
            X.2V1 r0 = kotlin.C2V1.WRAP_EXCEPTIONS
            boolean r0 = r3.A0H(r0)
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
            X.2WC r0 = r2._beanType
            java.lang.Class<?> r0 = r0._class
            X.2Mu r0 = r3.A09(r0, r4)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.databind.deser.BeanDeserializerBase.A0w(X.2V8, java.lang.Throwable):void");
    }

    /* JADX WARN: Incorrect types in method signature: (LX/2V8;LX/2ZW;)Lcom/fasterxml/jackson/databind/JsonDeserializer<*>; */
    /* JADX WARN: Removed duplicated region for block: B:18:0x003b  */
    /* JADX WARN: Removed duplicated region for block: B:22:0x0053  */
    /* JADX WARN: Removed duplicated region for block: B:24:0x0059  */
    /* JADX WARN: Removed duplicated region for block: B:28:0x0064  */
    /* JADX WARN: Removed duplicated region for block: B:34:0x0077  */
    /* JADX WARN: Removed duplicated region for block: B:38:0x0081  */
    /* JADX WARN: Removed duplicated region for block: B:41:0x0087  */
    /* JADX WARN: Removed duplicated region for block: B:59:0x00e1 A[PHI: r2 r5
      0x00e1: PHI (r2v2 X.2Xm) = (r2v1 X.2Xm), (r2v5 X.2Xm) binds: [B:57:0x00dd, B:21:0x0051] A[DONT_GENERATE, DONT_INLINE]
      0x00e1: PHI (r5v2 java.lang.String[]) = (r5v1 java.lang.String[]), (r5v4 java.lang.String[]) binds: [B:57:0x00dd, B:21:0x0051] A[DONT_GENERATE, DONT_INLINE]] */
    @Override // kotlin.C2V9
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final com.fasterxml.jackson.databind.JsonDeserializer A1w(kotlin.C2ZW r13, kotlin.C2V8 r14) throws kotlin.C2Mu {
        /*
            Method dump skipped, instructions count: 264
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.databind.deser.BeanDeserializerBase.A1w(X.2ZW, X.2V8):com.fasterxml.jackson.databind.JsonDeserializer");
    }

    /* JADX WARN: Code restructure failed: missing block: B:195:0x0326, code lost:
    
        r2 = kotlin.AnonymousClass000.A0e("Can not handle managed/back reference '");
        r2.append(r9);
        r2.append("': no back reference property found from type ");
        r0 = kotlin.AnonymousClass000.A0S(r1._type, r2);
     */
    /* JADX WARN: Removed duplicated region for block: B:105:0x0186  */
    /* JADX WARN: Removed duplicated region for block: B:111:0x01a1  */
    /* JADX WARN: Removed duplicated region for block: B:222:0x0326 A[EDGE_INSN: B:222:0x0326->B:195:0x0326 BREAK  A[LOOP:1: B:26:0x0066->B:237:0x0066], SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:234:0x01aa A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:238:0x0066 A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:242:0x019f A[EDGE_INSN: B:242:0x019f->B:110:0x019f BREAK  A[LOOP:2: B:104:0x0184->B:136:0x0201], SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:41:0x0092  */
    /* JADX WARN: Removed duplicated region for block: B:50:0x00b1  */
    /* JADX WARN: Removed duplicated region for block: B:65:0x0102  */
    /* JADX WARN: Removed duplicated region for block: B:89:0x014e  */
    @Override // kotlin.C2Zm
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A7H(kotlin.C2V8 r23) throws kotlin.C2Mu, java.lang.SecurityException {
        /*
            Method dump skipped, instructions count: 887
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.databind.deser.BeanDeserializerBase.A7H(X.2V8):void");
    }

    private final void A0u(C2V8 c2v8, C11462Tv c11462Tv, Object obj) throws IOException {
        c11462Tv.A05();
        C2Tl c2Tl = new C2Tl(c11462Tv.A00, c11462Tv.A01);
        while (c2Tl.A0e() != EnumC05350hH.END_OBJECT) {
            String strA0Y = c2Tl.A0Y();
            c2Tl.A0e();
            A0e(c2Tl, c2v8, obj, strA0Y);
        }
    }

    public final Object A0m(C0OW c0ow, C2V8 c2v8) throws IOException {
        String str;
        String strA05;
        String str2;
        switch (c0ow.A0O().intValue()) {
            case 3:
            case 4:
                JsonDeserializer<Object> jsonDeserializer = this._delegateDeserializer;
                if (jsonDeserializer != null) {
                    C2WR c2wr = this._valueInstantiator;
                    if (!(c2wr instanceof C11532Vs ? AnonymousClass000.A1V(((C11532Vs) c2wr)._fromDoubleCreator) : false)) {
                        Object objA0A = StdDeserializer.A0A(c0ow, c2v8, jsonDeserializer, c2wr);
                        StdDeserializer.A0I(this);
                        return objA0A;
                    }
                }
                C2WR c2wr2 = this._valueInstantiator;
                double dA0I = c0ow.A0I();
                if (c2wr2 instanceof C11532Vs) {
                    C11532Vs c11532Vs = (C11532Vs) c2wr2;
                    try {
                        AbstractC11592Wf abstractC11592Wf = c11532Vs._fromDoubleCreator;
                        if (abstractC11592Wf != null) {
                            return abstractC11592Wf.A0L(Double.valueOf(dA0I));
                        }
                        str = "Can not instantiate value of type ";
                        strA05 = c11532Vs._valueTypeDesc;
                        str2 = " from Floating-point number; no one-double/Double-arg constructor/factory method";
                    } catch (Exception | ExceptionInInitializerError e) {
                        throw C11532Vs.A00(c11532Vs, e);
                    }
                } else {
                    str = "Can not instantiate value of type ";
                    strA05 = c2wr2.A05();
                    str2 = " from Floating-point number (double)";
                }
                throw C2Mu.A02(str, strA05, str2);
            default:
                JsonDeserializer<Object> jsonDeserializer2 = this._delegateDeserializer;
                if (jsonDeserializer2 != null) {
                    return StdDeserializer.A0A(c0ow, c2v8, jsonDeserializer2, this._valueInstantiator);
                }
                throw c2v8.A08(this._beanType._class, "no suitable creator method found to deserialize from JSON floating-point number");
        }
    }

    /* JADX WARN: Illegal instructions before constructor call */
    /* JADX WARN: Incorrect types in method signature: (LX/2VW;Lcom/fasterxml/jackson/databind/BeanDescription;LX/2Vv;Ljava/util/Map<Ljava/lang/String;LX/2Vn;>;Ljava/util/HashSet<Ljava/lang/String;>;ZZ)V */
    /* JADX WARN: Removed duplicated region for block: B:18:0x005b  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public BeanDeserializerBase(kotlin.C2VW r6, kotlin.C11542Vv r7, kotlin.C11522Vi r8, java.util.HashSet r9, java.util.Map r10, boolean r11, boolean r12) {
        /*
            r5 = this;
            X.2WC r1 = r8.A07
            r5.<init>(r1)
            X.2Vf r3 = r8.A09
            X.2X8 r0 = r3.A02
            if (r0 != 0) goto Le
            kotlin.C2Vf.A03(r3)
        Le:
            X.2X8 r0 = r3.A02
            r5.A01 = r0
            r5._beanType = r1
            X.2WR r0 = r6.A02
            r5._valueInstantiator = r0
            r5._beanProperties = r7
            r5._backRefs = r10
            r5._ignorableProps = r9
            r5._ignoreAllUnknown = r11
            X.2Vz r0 = r6.A01
            r5._anySetter = r0
            java.util.List<X.2YM> r2 = r6.A07
            r1 = 0
            if (r2 == 0) goto L80
            boolean r0 = r2.isEmpty()
            if (r0 != 0) goto L80
            int r0 = r2.size()
            X.2YM[] r0 = new kotlin.C2YM[r0]
            java.lang.Object[] r0 = r2.toArray(r0)
            X.2YM[] r0 = (kotlin.C2YM[]) r0
        L3b:
            r5._injectables = r0
            X.2X7 r0 = r6.A03
            r5._objectIdReader = r0
            X.2Wm r0 = r5._unwrappedPropertyHandler
            r4 = 0
            if (r0 != 0) goto L5b
            X.2WR r2 = r5._valueInstantiator
            boolean r0 = r2.A08()
            if (r0 != 0) goto L5b
            boolean r0 = r2.A06()
            if (r0 != 0) goto L5b
            boolean r2 = r2.A07()
            r0 = 0
            if (r2 != 0) goto L5c
        L5b:
            r0 = 1
        L5c:
            r5._nonStandardCreation = r0
            X.2Vl r0 = r8.A06
            if (r0 == 0) goto L6a
            X.2IL r0 = r0.A02(r3)
            if (r0 == 0) goto L6a
            X.1iD r1 = r0.A00
        L6a:
            r5._serializationShape = r1
            r5._needViewProcesing = r12
            boolean r0 = r5._nonStandardCreation
            if (r0 != 0) goto L7d
            X.2YM[] r0 = r5._injectables
            if (r0 != 0) goto L7d
            if (r12 != 0) goto L7d
            X.2X7 r0 = r5._objectIdReader
            if (r0 == 0) goto L7d
            r4 = 1
        L7d:
            r5._vanillaProcessing = r4
            return
        L80:
            r0 = r1
            goto L3b
        */
        throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.databind.deser.BeanDeserializerBase.<init>(X.2VW, X.2Vv, X.2Vi, java.util.HashSet, java.util.Map, boolean, boolean):void");
    }

    /* JADX WARN: Illegal instructions before constructor call */
    public BeanDeserializerBase(BeanDeserializerBase beanDeserializerBase, C2X7 c2x7) {
        C2WC c2wc = beanDeserializerBase._beanType;
        super(c2wc);
        this.A01 = beanDeserializerBase.A01;
        this._beanType = c2wc;
        this._valueInstantiator = beanDeserializerBase._valueInstantiator;
        this._delegateDeserializer = beanDeserializerBase._delegateDeserializer;
        this._propertyBasedCreator = beanDeserializerBase._propertyBasedCreator;
        this._backRefs = beanDeserializerBase._backRefs;
        this._ignorableProps = beanDeserializerBase._ignorableProps;
        this._ignoreAllUnknown = beanDeserializerBase._ignoreAllUnknown;
        this._anySetter = beanDeserializerBase._anySetter;
        this._injectables = beanDeserializerBase._injectables;
        this._nonStandardCreation = beanDeserializerBase._nonStandardCreation;
        this._unwrappedPropertyHandler = beanDeserializerBase._unwrappedPropertyHandler;
        this._needViewProcesing = beanDeserializerBase._needViewProcesing;
        this._serializationShape = beanDeserializerBase._serializationShape;
        this._vanillaProcessing = beanDeserializerBase._vanillaProcessing;
        this._objectIdReader = c2x7;
        this._beanProperties = beanDeserializerBase._beanProperties.A01(new C2WZ(c2x7));
    }

    /* JADX WARN: Illegal instructions before constructor call */
    public BeanDeserializerBase(BeanDeserializerBase beanDeserializerBase, HashSet<String> hashSet) {
        C2WC c2wc = beanDeserializerBase._beanType;
        super(c2wc);
        this.A01 = beanDeserializerBase.A01;
        this._beanType = c2wc;
        this._valueInstantiator = beanDeserializerBase._valueInstantiator;
        this._delegateDeserializer = beanDeserializerBase._delegateDeserializer;
        this._propertyBasedCreator = beanDeserializerBase._propertyBasedCreator;
        this._backRefs = beanDeserializerBase._backRefs;
        this._ignorableProps = hashSet;
        this._ignoreAllUnknown = beanDeserializerBase._ignoreAllUnknown;
        this._anySetter = beanDeserializerBase._anySetter;
        this._injectables = beanDeserializerBase._injectables;
        this._nonStandardCreation = beanDeserializerBase._nonStandardCreation;
        this._unwrappedPropertyHandler = beanDeserializerBase._unwrappedPropertyHandler;
        this._needViewProcesing = beanDeserializerBase._needViewProcesing;
        this._serializationShape = beanDeserializerBase._serializationShape;
        this._vanillaProcessing = beanDeserializerBase._vanillaProcessing;
        this._objectIdReader = beanDeserializerBase._objectIdReader;
        this._beanProperties = beanDeserializerBase._beanProperties;
    }

    /* JADX WARN: Illegal instructions before constructor call */
    public BeanDeserializerBase(BeanDeserializerBase beanDeserializerBase, boolean z) {
        C2WC c2wc = beanDeserializerBase._beanType;
        super(c2wc);
        this.A01 = beanDeserializerBase.A01;
        this._beanType = c2wc;
        this._valueInstantiator = beanDeserializerBase._valueInstantiator;
        this._delegateDeserializer = beanDeserializerBase._delegateDeserializer;
        this._propertyBasedCreator = beanDeserializerBase._propertyBasedCreator;
        this._beanProperties = beanDeserializerBase._beanProperties;
        this._backRefs = beanDeserializerBase._backRefs;
        this._ignorableProps = beanDeserializerBase._ignorableProps;
        this._ignoreAllUnknown = z;
        this._anySetter = beanDeserializerBase._anySetter;
        this._injectables = beanDeserializerBase._injectables;
        this._objectIdReader = beanDeserializerBase._objectIdReader;
        this._nonStandardCreation = beanDeserializerBase._nonStandardCreation;
        this._unwrappedPropertyHandler = beanDeserializerBase._unwrappedPropertyHandler;
        this._needViewProcesing = beanDeserializerBase._needViewProcesing;
        this._serializationShape = beanDeserializerBase._serializationShape;
        this._vanillaProcessing = beanDeserializerBase._vanillaProcessing;
    }
}
