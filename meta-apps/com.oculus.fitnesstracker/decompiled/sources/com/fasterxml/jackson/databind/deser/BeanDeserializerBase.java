package com.fasterxml.jackson.databind.deser;

import X.AbstractC04490ai;
import X.AnonymousClass000;
import X.AnonymousClass063;
import X.C04340aT;
import X.C04380aX;
import X.C04390aY;
import X.C04410aa;
import X.C04450ae;
import X.C04500aj;
import X.C04I;
import X.C08M;
import X.C0AF;
import X.C0LC;
import X.C0LL;
import X.C0LO;
import X.C0MK;
import X.C0ZB;
import X.C0ZN;
import X.C0ZU;
import X.C0a1;
import X.EnumC05110bw;
import X.EnumC05270cZ;
import X.InterfaceC04510ak;
import X.InterfaceC04570aq;
import com.fasterxml.jackson.databind.JsonDeserializer;
import com.fasterxml.jackson.databind.deser.std.StdDeserializer;
import java.io.Serializable;
import java.util.ArrayList;
import java.util.Collection;
import java.util.HashMap;
import java.util.HashSet;
import java.util.Iterator;
import java.util.Map;

/* loaded from: classes.dex */
public abstract class BeanDeserializerBase extends StdDeserializer implements InterfaceC04570aq, InterfaceC04510ak, Serializable {
    public static final long serialVersionUID = -2038793552422727904L;
    public transient HashMap A00;
    public final transient C0ZN A01;
    public C04500aj _anySetter;
    public final Map _backRefs;
    public final C04450ae _beanProperties;
    public final C0LL _beanType;
    public JsonDeserializer _delegateDeserializer;
    public C04410aa _externalTypeIdHandler;
    public final HashSet _ignorableProps;
    public final boolean _ignoreAllUnknown;
    public final AnonymousClass063[] _injectables;
    public final boolean _needViewProcesing;
    public boolean _nonStandardCreation;
    public final C04390aY _objectIdReader;
    public C04380aX _propertyBasedCreator;
    public final EnumC05270cZ _serializationShape;
    public C04340aT _unwrappedPropertyHandler;
    public final AbstractC04490ai _valueInstantiator;
    public boolean _vanillaProcessing;

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public abstract JsonDeserializer A0N(C0ZB c0zb);

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final boolean A0S() {
        return true;
    }

    public abstract BeanDeserializerBase A0h();

    public abstract BeanDeserializerBase A0i(C04390aY c04390aY);

    public abstract BeanDeserializerBase A0j(HashSet hashSet);

    public abstract Object A0r(C0MK c0mk, C0LO c0lo);

    public abstract Object A0s(C0MK c0mk, C0LO c0lo);

    public final Object A0t(C0MK c0mk, C0LO c0lo, C08M c08m, Object obj) {
        JsonDeserializer jsonDeserializer;
        synchronized (this) {
            HashMap hashMap = this.A00;
            jsonDeserializer = hashMap == null ? null : (JsonDeserializer) hashMap.get(new C0ZU(obj.getClass()));
        }
        if (jsonDeserializer == null) {
            Class<?> cls = obj.getClass();
            jsonDeserializer = c0lo.A09(c0lo._config._base._typeFactory.A08(null, cls));
            if (jsonDeserializer != null) {
                synchronized (this) {
                    HashMap hashMap2 = this.A00;
                    if (hashMap2 == null) {
                        hashMap2 = AnonymousClass000.A0j();
                        this.A00 = hashMap2;
                    }
                    hashMap2.put(new C0ZU(cls), jsonDeserializer);
                }
            }
        }
        if (jsonDeserializer == null) {
            if (c08m != null) {
                A0w(c0lo, c08m, obj);
            }
            return c0mk != null ? A0Q(c0mk, c0lo, obj) : obj;
        }
        if (c08m != null) {
            c08m.A0H();
            C04I c04i = new C04I(c08m.A00, c08m.A01);
            c04i.A0Z();
            obj = jsonDeserializer.A0Q(c04i, c0lo, obj);
        }
        return c0mk != null ? jsonDeserializer.A0Q(c0mk, c0lo, obj) : obj;
    }

    /* JADX WARN: Code restructure failed: missing block: B:4:0x0025, code lost:
    
        if (r8._ignoreAllUnknown != false) goto L6;
     */
    /* JADX WARN: Illegal instructions before constructor call */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public BeanDeserializerBase(com.fasterxml.jackson.databind.deser.BeanDeserializerBase r8, X.C0ZB r9) {
        /*
            r7 = this;
            X.0LL r1 = r8._beanType
            r7.<init>(r1)
            X.0ZN r0 = r8.A01
            r7.A01 = r0
            r7._beanType = r1
            X.0ai r0 = r8._valueInstantiator
            r7._valueInstantiator = r0
            com.fasterxml.jackson.databind.JsonDeserializer r0 = r8._delegateDeserializer
            r7._delegateDeserializer = r0
            X.0aX r0 = r8._propertyBasedCreator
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
            X.0aj r0 = r8._anySetter
            r7._anySetter = r0
            X.063[] r0 = r8._injectables
            r7._injectables = r0
            X.0aY r0 = r8._objectIdReader
            r7._objectIdReader = r0
            boolean r0 = r8._nonStandardCreation
            r7._nonStandardCreation = r0
            X.0aT r6 = r8._unwrappedPropertyHandler
            if (r9 == 0) goto Lb9
            if (r6 == 0) goto L7f
            java.util.List r1 = r6.A00
            int r0 = r1.size()
            java.util.ArrayList r4 = X.AnonymousClass001.A0Q(r0)
            java.util.Iterator r3 = r1.iterator()
        L4e:
            boolean r0 = r3.hasNext()
            if (r0 == 0) goto L7a
            java.lang.Object r1 = r3.next()
            X.0AF r1 = (X.C0AF) r1
            java.lang.String r0 = r1._propName
            java.lang.String r0 = r9.A00(r0)
            X.0AF r2 = r1.A03(r0)
            com.fasterxml.jackson.databind.JsonDeserializer r1 = r2._valueDeserializer
            com.fasterxml.jackson.databind.JsonDeserializer r0 = X.C0AF.A01
            if (r1 == r0) goto L76
            if (r1 == 0) goto L76
            com.fasterxml.jackson.databind.JsonDeserializer r0 = r1.A0N(r9)
            if (r0 == r1) goto L76
            X.0AF r2 = r2.A02(r0)
        L76:
            r4.add(r2)
            goto L4e
        L7a:
            X.0aT r6 = new X.0aT
            r6.<init>(r4)
        L7f:
            X.0ae r1 = r8._beanProperties
            X.0ZB r0 = X.C0ZB.A00
            if (r9 == r0) goto Lc1
            java.util.Iterator r4 = r1.iterator()
            java.util.ArrayList r3 = X.AnonymousClass000.A0i()
        L8d:
            boolean r0 = r4.hasNext()
            if (r0 == 0) goto Lbc
            java.lang.Object r1 = r4.next()
            X.0AF r1 = (X.C0AF) r1
            java.lang.String r0 = r1._propName
            java.lang.String r0 = r9.A00(r0)
            X.0AF r2 = r1.A03(r0)
            com.fasterxml.jackson.databind.JsonDeserializer r1 = r2._valueDeserializer
            com.fasterxml.jackson.databind.JsonDeserializer r0 = X.C0AF.A01
            if (r1 == r0) goto Lb5
            if (r1 == 0) goto Lb5
            com.fasterxml.jackson.databind.JsonDeserializer r0 = r1.A0N(r9)
            if (r0 == r1) goto Lb5
            X.0AF r2 = r2.A02(r0)
        Lb5:
            r3.add(r2)
            goto L8d
        Lb9:
            X.0ae r1 = r8._beanProperties
            goto Lc1
        Lbc:
            X.0ae r1 = new X.0ae
            r1.<init>(r3)
        Lc1:
            r7._beanProperties = r1
            r7._unwrappedPropertyHandler = r6
            boolean r0 = r8._needViewProcesing
            r7._needViewProcesing = r0
            X.0cZ r0 = r8._serializationShape
            r7._serializationShape = r0
            r7._vanillaProcessing = r5
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.databind.deser.BeanDeserializerBase.<init>(com.fasterxml.jackson.databind.deser.BeanDeserializerBase, X.0ZB):void");
    }

    private final Object A03(C0MK c0mk, C0LO c0lo) {
        Object A0O = this._objectIdReader.deserializer.A0O(c0mk, c0lo);
        Object obj = c0lo.A0I(this._objectIdReader.generator, A0O).A00;
        if (obj != null) {
            return obj;
        }
        StringBuilder A0f = AnonymousClass000.A0f(A0O, "Could not resolve Object Id [");
        A0f.append("] (for ");
        A0f.append(this._beanType);
        throw AnonymousClass000.A0G(AnonymousClass000.A0P(") -- unresolved forward-reference?", A0f));
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final Object A0P(C0MK c0mk, C0LO c0lo, C0a1 c0a1) {
        EnumC05110bw A0Y;
        return (this._objectIdReader == null || (A0Y = c0mk.A0Y()) == null || !A0Y.isScalarValue()) ? c0a1.A07(c0mk, c0lo) : A03(c0mk, c0lo);
    }

    @Override // com.fasterxml.jackson.databind.deser.std.StdDeserializer
    public final void A0f(C0MK c0mk, C0LO c0lo, Object obj, String str) {
        HashSet hashSet;
        if (this._ignoreAllUnknown || ((hashSet = this._ignorableProps) != null && hashSet.contains(str))) {
            c0mk.A0X();
        } else {
            super.A0f(c0mk, c0lo, obj, str);
        }
    }

    public final Object A0k(C0MK c0mk, C0LO c0lo) {
        JsonDeserializer jsonDeserializer = this._delegateDeserializer;
        if (jsonDeserializer == null) {
            throw c0lo.A0C(this._beanType._class);
        }
        try {
            Object A0C = StdDeserializer.A0C(c0mk, c0lo, jsonDeserializer, this._valueInstantiator);
            StdDeserializer.A0J(this);
            return A0C;
        } catch (Exception e) {
            A0y(c0lo, e);
            throw null;
        }
    }

    public final Object A0l(C0MK c0mk, C0LO c0lo) {
        JsonDeserializer jsonDeserializer = this._delegateDeserializer;
        if (jsonDeserializer != null) {
            AbstractC04490ai abstractC04490ai = this._valueInstantiator;
            if (!abstractC04490ai.A0E()) {
                Object A0C = StdDeserializer.A0C(c0mk, c0lo, jsonDeserializer, abstractC04490ai);
                StdDeserializer.A0J(this);
                return A0C;
            }
        }
        return this._valueInstantiator.A0B(c0lo, AnonymousClass000.A1W(c0mk.A0Y(), EnumC05110bw.VALUE_TRUE));
    }

    /* JADX WARN: Code restructure failed: missing block: B:18:0x0035, code lost:
    
        if (r1.A0G() == false) goto L12;
     */
    /* JADX WARN: Code restructure failed: missing block: B:24:0x0042, code lost:
    
        if (r1.A0G() == false) goto L12;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object A0n(X.C0MK r4, X.C0LO r5) {
        /*
            r3 = this;
            X.0aY r0 = r3._objectIdReader
            if (r0 == 0) goto L9
            java.lang.Object r0 = r3.A03(r4, r5)
            return r0
        L9:
            int[] r1 = X.C04620av.A00
            java.lang.Integer r0 = r4.A0N()
            int r2 = r0.intValue()
            r1 = r1[r2]
            r0 = 0
            if (r2 == r0) goto L38
            r0 = 2
            com.fasterxml.jackson.databind.JsonDeserializer r2 = r3._delegateDeserializer
            if (r1 == r0) goto L2d
            if (r2 == 0) goto L45
            X.0ai r1 = r3._valueInstantiator
        L21:
            java.lang.Object r0 = r2.A0O(r4, r5)
            java.lang.Object r0 = r1.A09(r5, r0)
            com.fasterxml.jackson.databind.deser.std.StdDeserializer.A0J(r3)
            return r0
        L2d:
            if (r2 == 0) goto L50
            X.0ai r1 = r3._valueInstantiator
            boolean r0 = r1.A0G()
            if (r0 != 0) goto L50
            goto L21
        L38:
            com.fasterxml.jackson.databind.JsonDeserializer r2 = r3._delegateDeserializer
            if (r2 == 0) goto L5b
            X.0ai r1 = r3._valueInstantiator
            boolean r0 = r1.A0G()
            if (r0 != 0) goto L5b
            goto L21
        L45:
            X.0LL r0 = r3._beanType
            java.lang.Class r1 = r0._class
            java.lang.String r0 = "no suitable creator method found to deserialize from JSON integer number"
            X.0LC r0 = r5.A0D(r1, r0)
            throw r0
        L50:
            X.0ai r2 = r3._valueInstantiator
            long r0 = r4.A0J()
            java.lang.Object r0 = r2.A08(r5, r0)
            return r0
        L5b:
            X.0ai r1 = r3._valueInstantiator
            int r0 = r4.A0I()
            java.lang.Object r0 = r1.A07(r5, r0)
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.databind.deser.BeanDeserializerBase.A0n(X.0MK, X.0LO):java.lang.Object");
    }

    public final Object A0o(C0MK c0mk, C0LO c0lo) {
        if (this._objectIdReader != null) {
            return A03(c0mk, c0lo);
        }
        JsonDeserializer jsonDeserializer = this._delegateDeserializer;
        if (jsonDeserializer != null) {
            AbstractC04490ai abstractC04490ai = this._valueInstantiator;
            if (!abstractC04490ai.A0J()) {
                Object A0C = StdDeserializer.A0C(c0mk, c0lo, jsonDeserializer, abstractC04490ai);
                StdDeserializer.A0J(this);
                return A0C;
            }
        }
        return this._valueInstantiator.A0A(c0lo, c0mk.A0c());
    }

    public final Object A0p(C0MK c0mk, C0LO c0lo) {
        String str = this._objectIdReader.propertyName;
        if (!str.equals(c0mk.A0b())) {
            C08M A00 = C08M.A00(c0mk);
            C08M c08m = null;
            while (c0mk.A0Y() != EnumC05110bw.END_OBJECT) {
                String A0b = c0mk.A0b();
                if (c08m != null) {
                    c08m.A0V(A0b);
                    c0mk.A0Z();
                    c08m.A0i(c0mk);
                } else if (str.equals(A0b)) {
                    c08m = C08M.A00(c0mk);
                    c08m.A0V(A0b);
                    c0mk.A0Z();
                    c08m.A0i(c0mk);
                    C04I c04i = new C04I(A00.A00, A00.A01);
                    while (c04i.A0Z() != null) {
                        C08M.A01(c04i, c08m);
                    }
                    A00 = null;
                } else {
                    A00.A0V(A0b);
                    c0mk.A0Z();
                    A00.A0i(c0mk);
                }
                c0mk.A0Z();
            }
            if (c08m != null) {
                A00 = c08m;
            }
            A00.A0H();
            c0mk = new C04I(A00.A00, A00.A01);
            c0mk.A0Z();
        }
        return A0r(c0mk, c0lo);
    }

    public final Object A0q(C0MK c0mk, C0LO c0lo) {
        StringBuilder A0h;
        String str;
        JsonDeserializer jsonDeserializer = this._delegateDeserializer;
        if (jsonDeserializer != null) {
            return StdDeserializer.A0C(c0mk, c0lo, jsonDeserializer, this._valueInstantiator);
        }
        if (this._propertyBasedCreator != null) {
            return A0s(c0mk, c0lo);
        }
        if (this._beanType.A0I()) {
            A0h = AnonymousClass000.A0h("Can not instantiate abstract type ");
            A0h.append(this._beanType);
            str = " (need to add/enable type information?)";
        } else {
            A0h = AnonymousClass000.A0h("No suitable constructor found for type ");
            A0h.append(this._beanType);
            str = ": can not instantiate from JSON object (need to add/enable type information?)";
        }
        throw C0LC.A00(c0mk, AnonymousClass000.A0P(str, A0h));
    }

    public final void A0u() {
        AnonymousClass063[] anonymousClass063Arr = this._injectables;
        if (0 < anonymousClass063Arr.length) {
            throw AnonymousClass000.A0G(AnonymousClass000.A0P("]", AnonymousClass000.A0f(anonymousClass063Arr[0].A00, "No 'injectableValues' configured, can not inject value with id [")));
        }
    }

    public final void A0v(C0MK c0mk, C0LO c0lo, Object obj, String str) {
        HashSet hashSet = this._ignorableProps;
        if (hashSet != null && hashSet.contains(str)) {
            c0mk.A0X();
            return;
        }
        C04500aj c04500aj = this._anySetter;
        if (c04500aj == null) {
            A0f(c0mk, c0lo, obj, str);
            return;
        }
        try {
            StdDeserializer.A0H(c0mk, c0lo, c04500aj, obj, str);
        } catch (Exception e) {
            A0x(c0lo, obj, str, e);
            throw null;
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:11:0x001c, code lost:
    
        if (r3.A0L(X.C0LN.WRAP_EXCEPTIONS) != false) goto L12;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A0x(X.C0LO r3, java.lang.Object r4, java.lang.String r5, java.lang.Throwable r6) {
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
            if (r0 != 0) goto L3a
            if (r3 == 0) goto L1e
            X.0LN r0 = X.C0LN.WRAP_EXCEPTIONS
            boolean r0 = r3.A0L(r0)
            r1 = 0
            if (r0 == 0) goto L1f
        L1e:
            r1 = 1
        L1f:
            boolean r0 = r6 instanceof java.io.IOException
            if (r0 == 0) goto L33
            if (r1 == 0) goto L3a
            boolean r0 = r6 instanceof X.C05130by
            if (r0 == 0) goto L3a
        L29:
            X.0bJ r0 = new X.0bJ
            r0.<init>(r4, r5)
            X.0LC r0 = X.C0LC.A02(r0, r6)
            throw r0
        L33:
            if (r1 != 0) goto L29
            boolean r0 = r6 instanceof java.lang.RuntimeException
            if (r0 != 0) goto L3a
            goto L29
        L3a:
            throw r6
        */
        throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.databind.deser.BeanDeserializerBase.A0x(X.0LO, java.lang.Object, java.lang.String, java.lang.Throwable):void");
    }

    /* JADX WARN: Code restructure failed: missing block: B:11:0x001c, code lost:
    
        if (r3.A0L(X.C0LN.WRAP_EXCEPTIONS) != false) goto L12;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A0y(X.C0LO r3, java.lang.Throwable r4) {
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
            X.0LN r0 = X.C0LN.WRAP_EXCEPTIONS
            boolean r0 = r3.A0L(r0)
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
            X.0LL r0 = r2._beanType
            java.lang.Class r0 = r0._class
            X.0LC r0 = r3.A0G(r0, r4)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.databind.deser.BeanDeserializerBase.A0y(X.0LO, java.lang.Throwable):void");
    }

    /* JADX WARN: Code restructure failed: missing block: B:50:0x00b0, code lost:
    
        if (r6 == null) goto L51;
     */
    /* JADX WARN: Removed duplicated region for block: B:24:0x0064  */
    /* JADX WARN: Removed duplicated region for block: B:38:0x0087  */
    /* JADX WARN: Removed duplicated region for block: B:41:? A[RETURN, SYNTHETIC] */
    @Override // X.InterfaceC04570aq
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final com.fasterxml.jackson.databind.JsonDeserializer A1x(X.C0LQ r13, X.C0LO r14) {
        /*
            r12 = this;
            X.0aY r6 = r12._objectIdReader
            X.06R r0 = r14._config
            X.0LR r4 = r0.A06()
            r10 = 0
            if (r13 == 0) goto La8
            if (r4 == 0) goto La8
            X.0K8 r3 = r13.A3J()
        L11:
            java.lang.String[] r5 = r4.A0w(r3)
            X.0aB r0 = r4.A0B(r3)
            if (r0 == 0) goto Lb0
            X.0aB r6 = r4.A0C(r3, r0)
            java.lang.Class r1 = r6.A00
            java.lang.Class<X.0Aq> r0 = X.AbstractC01040Aq.class
            if (r1 != r0) goto L8c
            java.lang.String r7 = r6.A02
            X.0ae r0 = r12._beanProperties
            if (r0 == 0) goto L31
            X.0AF r10 = r0.A00(r7)
            if (r10 != 0) goto L39
        L31:
            X.0aX r0 = r12._propertyBasedCreator
            if (r0 == 0) goto Lb5
            X.0AF r10 = com.fasterxml.jackson.databind.deser.std.StdDeserializer.A08(r0, r7)
        L39:
            if (r10 == 0) goto Lb5
            X.0LL r8 = r10._type
            java.lang.Class r0 = r6.A01
            X.069 r7 = new X.069
            r7.<init>(r0)
        L44:
            com.fasterxml.jackson.databind.JsonDeserializer r9 = r14.A09(r8)
            java.lang.String r11 = r6.A02
            X.0aY r6 = new X.0aY
            r6.<init>(r7, r8, r9, r10, r11)
        L4f:
            X.0aY r0 = r12._objectIdReader
            if (r6 == r0) goto Lb3
            com.fasterxml.jackson.databind.deser.BeanDeserializerBase r7 = r12.A0i(r6)
        L57:
            if (r5 == 0) goto L75
            int r6 = r5.length
            if (r6 == 0) goto L75
            java.util.HashSet r0 = r7._ignorableProps
            java.util.HashSet r2 = X.AnonymousClass001.A0R()
            if (r0 == 0) goto L67
            r2.addAll(r0)
        L67:
            r1 = 0
        L68:
            r0 = r5[r1]
            r2.add(r0)
            int r1 = r1 + 1
            if (r1 < r6) goto L68
            com.fasterxml.jackson.databind.deser.BeanDeserializerBase r7 = r7.A0j(r2)
        L75:
            if (r3 == 0) goto L81
            X.0cY r0 = r4.A03(r3)
            if (r0 == 0) goto L81
            X.0cZ r1 = r0.A00
            if (r1 != 0) goto L83
        L81:
            X.0cZ r1 = r12._serializationShape
        L83:
            X.0cZ r0 = X.EnumC05270cZ.ARRAY
            if (r1 != r0) goto L8b
            com.fasterxml.jackson.databind.deser.BeanDeserializerBase r7 = r7.A0h()
        L8b:
            return r7
        L8c:
            X.06R r0 = r14._config
            X.0b2 r0 = r0._base
            X.0ZR r0 = r0._typeFactory
            X.0LL r2 = r0.A08(r10, r1)
            X.0ZR r1 = r14.A07()
            java.lang.Class<X.0c6> r0 = X.AbstractC05200c6.class
            X.0LL[] r1 = r1.A0A(r2, r0)
            r0 = 0
            r8 = r1[r0]
            X.0c6 r7 = r14.A03(r6)
            goto L44
        La8:
            r3 = r10
            if (r13 == 0) goto Laf
            if (r4 == 0) goto Laf
            goto L11
        Laf:
            r5 = r10
        Lb0:
            if (r6 == 0) goto Lb3
            goto L4f
        Lb3:
            r7 = r12
            goto L57
        Lb5:
            java.lang.String r3 = "Invalid Object Id definition for "
            X.0LL r0 = r12._beanType
            java.lang.Class r0 = r0._class
            java.lang.String r2 = r0.getName()
            java.lang.String r1 = ": can not find property with name '"
            java.lang.String r0 = "'"
            java.lang.String r0 = X.C000200j.A0K(r3, r2, r1, r7, r0)
            java.lang.IllegalArgumentException r0 = X.AnonymousClass000.A0E(r0)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.databind.deser.BeanDeserializerBase.A1x(X.0LQ, X.0LO):com.fasterxml.jackson.databind.JsonDeserializer");
    }

    /* JADX WARN: Code restructure failed: missing block: B:51:0x028b, code lost:
    
        throw X.AnonymousClass000.A0E(r0);
     */
    /* JADX WARN: Code restructure failed: missing block: B:54:0x02a1, code lost:
    
        r2 = X.AnonymousClass000.A0g("Can not handle managed/back reference '");
        r2.append(r9);
        r2.append("': no back reference property found from type ");
        r0 = X.AnonymousClass000.A0M(r1._type, r2);
     */
    /* JADX WARN: Removed duplicated region for block: B:106:0x0129  */
    /* JADX WARN: Removed duplicated region for block: B:115:0x0142 A[EDGE_INSN: B:115:0x0142->B:118:0x0142 BREAK  A[LOOP:2: B:105:0x0127->B:113:0x018e], SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:119:0x0144  */
    /* JADX WARN: Removed duplicated region for block: B:127:0x0157  */
    /* JADX WARN: Removed duplicated region for block: B:130:0x0173  */
    /* JADX WARN: Removed duplicated region for block: B:140:0x0193  */
    /* JADX WARN: Removed duplicated region for block: B:143:0x02c9 A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:150:0x00df  */
    /* JADX WARN: Removed duplicated region for block: B:36:0x0078  */
    /* JADX WARN: Removed duplicated region for block: B:45:0x0097  */
    /* JADX WARN: Removed duplicated region for block: B:53:0x02a1 A[EDGE_INSN: B:53:0x02a1->B:54:0x02a1 BREAK  A[LOOP:1: B:21:0x004c->B:142:0x004c], SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:80:0x00ce  */
    /* JADX WARN: Removed duplicated region for block: B:89:0x00f1  */
    @Override // X.InterfaceC04510ak
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A7B(X.C0LO r23) {
        /*
            Method dump skipped, instructions count: 731
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.databind.deser.BeanDeserializerBase.A7B(X.0LO):void");
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final Collection A0R() {
        ArrayList A0i = AnonymousClass000.A0i();
        Iterator it = this._beanProperties.iterator();
        while (it.hasNext()) {
            A0i.add(((C0AF) it.next())._propName);
        }
        return A0i;
    }

    public final Object A0m(C0MK c0mk, C0LO c0lo) {
        int intValue = c0mk.A0N().intValue();
        JsonDeserializer jsonDeserializer = this._delegateDeserializer;
        switch (intValue) {
            case 3:
            case 4:
                if (jsonDeserializer != null) {
                    AbstractC04490ai abstractC04490ai = this._valueInstantiator;
                    if (!abstractC04490ai.A0F()) {
                        Object A0C = StdDeserializer.A0C(c0mk, c0lo, jsonDeserializer, abstractC04490ai);
                        StdDeserializer.A0J(this);
                        return A0C;
                    }
                }
                return this._valueInstantiator.A06(c0lo, c0mk.A0G());
            default:
                if (jsonDeserializer != null) {
                    return StdDeserializer.A0C(c0mk, c0lo, jsonDeserializer, this._valueInstantiator);
                }
                throw c0lo.A0D(this._beanType._class, "no suitable creator method found to deserialize from JSON floating-point number");
        }
    }

    public final void A0w(C0LO c0lo, C08M c08m, Object obj) {
        c08m.A0H();
        C04I c04i = new C04I(c08m.A00, c08m.A01);
        while (c04i.A0Z() != EnumC05110bw.END_OBJECT) {
            String A0b = c04i.A0b();
            c04i.A0Z();
            A0f(c04i, c0lo, obj, A0b);
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:16:0x0057, code lost:
    
        if (r3.A0K() == false) goto L18;
     */
    /* JADX WARN: Illegal instructions before constructor call */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public BeanDeserializerBase(X.C04610au r7, X.C04450ae r8, X.C0K6 r9, java.util.HashSet r10, java.util.Map r11, boolean r12, boolean r13) {
        /*
            r6 = this;
            X.0LL r2 = r9.A08
            r6.<init>(r2)
            X.0K9 r1 = r9.A09
            X.0K7 r0 = r1.A02
            if (r0 != 0) goto Le
            X.C0K9.A03(r1)
        Le:
            X.0K7 r0 = r1.A02
            r6.A01 = r0
            r6._beanType = r2
            X.0ai r3 = r7.A02
            r6._valueInstantiator = r3
            r6._beanProperties = r8
            r6._backRefs = r11
            r6._ignorableProps = r10
            r6._ignoreAllUnknown = r12
            X.0aj r0 = r7.A01
            r6._anySetter = r0
            java.util.List r2 = r7.A07
            r1 = 0
            if (r2 == 0) goto L76
            boolean r0 = r2.isEmpty()
            if (r0 != 0) goto L76
            int r0 = r2.size()
            X.063[] r0 = new X.AnonymousClass063[r0]
            java.lang.Object[] r0 = r2.toArray(r0)
            X.063[] r0 = (X.AnonymousClass063[]) r0
        L3b:
            r6._injectables = r0
            X.0aY r5 = r7.A03
            r6._objectIdReader = r5
            X.0aT r2 = r6._unwrappedPropertyHandler
            r4 = 0
            if (r2 != 0) goto L59
            boolean r2 = r3.A0L()
            if (r2 != 0) goto L59
            boolean r2 = r3.A0I()
            if (r2 != 0) goto L59
            boolean r3 = r3.A0K()
            r2 = 0
            if (r3 != 0) goto L5a
        L59:
            r2 = 1
        L5a:
            r6._nonStandardCreation = r2
            X.0cY r2 = r9.A03()
            if (r2 == 0) goto L64
            X.0cZ r1 = r2.A00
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
        throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.databind.deser.BeanDeserializerBase.<init>(X.0au, X.0ae, X.0K6, java.util.HashSet, java.util.Map, boolean, boolean):void");
    }

    /* JADX WARN: Illegal instructions before constructor call */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public BeanDeserializerBase(com.fasterxml.jackson.databind.deser.BeanDeserializerBase r3, boolean r4) {
        /*
            r2 = this;
            X.0LL r1 = r3._beanType
            r2.<init>(r1)
            X.0ZN r0 = r3.A01
            r2.A01 = r0
            r2._beanType = r1
            X.0ai r0 = r3._valueInstantiator
            r2._valueInstantiator = r0
            com.fasterxml.jackson.databind.JsonDeserializer r0 = r3._delegateDeserializer
            r2._delegateDeserializer = r0
            X.0aX r0 = r3._propertyBasedCreator
            r2._propertyBasedCreator = r0
            X.0ae r0 = r3._beanProperties
            r2._beanProperties = r0
            java.util.Map r0 = r3._backRefs
            r2._backRefs = r0
            java.util.HashSet r0 = r3._ignorableProps
            r2._ignorableProps = r0
            r2._ignoreAllUnknown = r4
            X.0aj r0 = r3._anySetter
            r2._anySetter = r0
            X.063[] r0 = r3._injectables
            r2._injectables = r0
            X.0aY r0 = r3._objectIdReader
            r2._objectIdReader = r0
            boolean r0 = r3._nonStandardCreation
            r2._nonStandardCreation = r0
            X.0aT r0 = r3._unwrappedPropertyHandler
            r2._unwrappedPropertyHandler = r0
            boolean r0 = r3._needViewProcesing
            r2._needViewProcesing = r0
            X.0cZ r0 = r3._serializationShape
            r2._serializationShape = r0
            boolean r0 = r3._vanillaProcessing
            r2._vanillaProcessing = r0
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.databind.deser.BeanDeserializerBase.<init>(com.fasterxml.jackson.databind.deser.BeanDeserializerBase, boolean):void");
    }

    /* JADX WARN: Illegal instructions before constructor call */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public BeanDeserializerBase(com.fasterxml.jackson.databind.deser.BeanDeserializerBase r3, X.C04390aY r4) {
        /*
            r2 = this;
            X.0LL r1 = r3._beanType
            r2.<init>(r1)
            X.0ZN r0 = r3.A01
            r2.A01 = r0
            r2._beanType = r1
            X.0ai r0 = r3._valueInstantiator
            r2._valueInstantiator = r0
            com.fasterxml.jackson.databind.JsonDeserializer r0 = r3._delegateDeserializer
            r2._delegateDeserializer = r0
            X.0aX r0 = r3._propertyBasedCreator
            r2._propertyBasedCreator = r0
            java.util.Map r0 = r3._backRefs
            r2._backRefs = r0
            java.util.HashSet r0 = r3._ignorableProps
            r2._ignorableProps = r0
            boolean r0 = r3._ignoreAllUnknown
            r2._ignoreAllUnknown = r0
            X.0aj r0 = r3._anySetter
            r2._anySetter = r0
            X.063[] r0 = r3._injectables
            r2._injectables = r0
            boolean r0 = r3._nonStandardCreation
            r2._nonStandardCreation = r0
            X.0aT r0 = r3._unwrappedPropertyHandler
            r2._unwrappedPropertyHandler = r0
            boolean r0 = r3._needViewProcesing
            r2._needViewProcesing = r0
            X.0cZ r0 = r3._serializationShape
            r2._serializationShape = r0
            boolean r0 = r3._vanillaProcessing
            r2._vanillaProcessing = r0
            r2._objectIdReader = r4
            if (r4 != 0) goto L48
            X.0ae r0 = r3._beanProperties
        L45:
            r2._beanProperties = r0
            return
        L48:
            X.06A r1 = new X.06A
            r1.<init>(r4)
            X.0ae r0 = r3._beanProperties
            X.0ae r0 = r0.A01(r1)
            goto L45
        */
        throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.databind.deser.BeanDeserializerBase.<init>(com.fasterxml.jackson.databind.deser.BeanDeserializerBase, X.0aY):void");
    }

    /* JADX WARN: Illegal instructions before constructor call */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public BeanDeserializerBase(com.fasterxml.jackson.databind.deser.BeanDeserializerBase r3, java.util.HashSet r4) {
        /*
            r2 = this;
            X.0LL r1 = r3._beanType
            r2.<init>(r1)
            X.0ZN r0 = r3.A01
            r2.A01 = r0
            r2._beanType = r1
            X.0ai r0 = r3._valueInstantiator
            r2._valueInstantiator = r0
            com.fasterxml.jackson.databind.JsonDeserializer r0 = r3._delegateDeserializer
            r2._delegateDeserializer = r0
            X.0aX r0 = r3._propertyBasedCreator
            r2._propertyBasedCreator = r0
            java.util.Map r0 = r3._backRefs
            r2._backRefs = r0
            r2._ignorableProps = r4
            boolean r0 = r3._ignoreAllUnknown
            r2._ignoreAllUnknown = r0
            X.0aj r0 = r3._anySetter
            r2._anySetter = r0
            X.063[] r0 = r3._injectables
            r2._injectables = r0
            boolean r0 = r3._nonStandardCreation
            r2._nonStandardCreation = r0
            X.0aT r0 = r3._unwrappedPropertyHandler
            r2._unwrappedPropertyHandler = r0
            boolean r0 = r3._needViewProcesing
            r2._needViewProcesing = r0
            X.0cZ r0 = r3._serializationShape
            r2._serializationShape = r0
            boolean r0 = r3._vanillaProcessing
            r2._vanillaProcessing = r0
            X.0aY r0 = r3._objectIdReader
            r2._objectIdReader = r0
            X.0ae r0 = r3._beanProperties
            r2._beanProperties = r0
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.databind.deser.BeanDeserializerBase.<init>(com.fasterxml.jackson.databind.deser.BeanDeserializerBase, java.util.HashSet):void");
    }
}
