package com.fasterxml.jackson.databind.deser;

import com.fasterxml.jackson.databind.JsonDeserializer;
import com.fasterxml.jackson.databind.deser.std.StdDeserializer;
import java.io.IOException;
import java.io.Serializable;
import java.util.ArrayList;
import java.util.Collection;
import java.util.HashMap;
import java.util.HashSet;
import java.util.Iterator;
import java.util.Map;
import kotlin.AbstractC01040Ec;
import kotlin.AbstractC02450Tk;
import kotlin.AbstractC02470Tm;
import kotlin.AbstractC04750kv;
import kotlin.AnonymousClass000;
import kotlin.C004108u;
import kotlin.C01110Ft;
import kotlin.C01350Il;
import kotlin.C01970Qo;
import kotlin.C01980Qq;
import kotlin.C01990Qr;
import kotlin.C02440Ti;
import kotlin.C04100ih;
import kotlin.C07d;
import kotlin.C08y;
import kotlin.C0C0;
import kotlin.C0CQ;
import kotlin.C0DG;
import kotlin.C0HA;
import kotlin.C0QW;
import kotlin.C0SE;
import kotlin.C0Tv;
import kotlin.EnumC04600kS;
import kotlin.InterfaceC00960Dr;
import kotlin.InterfaceC01090Fq;

/* loaded from: classes.dex */
public abstract class BeanDeserializerBase extends StdDeserializer<Object> implements InterfaceC00960Dr, InterfaceC01090Fq, Serializable {
    public static final long serialVersionUID = -2038793552422727904L;
    public transient HashMap<C04100ih, JsonDeserializer<Object>> A00;
    public final transient C0CQ A01;
    public C01110Ft _anySetter;
    public final Map<String, AbstractC01040Ec> _backRefs;
    public final C01350Il _beanProperties;
    public final AbstractC02450Tk _beanType;
    public JsonDeserializer<Object> _delegateDeserializer;
    public C01970Qo _externalTypeIdHandler;
    public final HashSet<String> _ignorableProps;
    public final boolean _ignoreAllUnknown;
    public final C004108u[] _injectables;
    public final boolean _needViewProcesing;
    public boolean _nonStandardCreation;
    public final C01980Qq _objectIdReader;
    public C01990Qr _propertyBasedCreator;
    public final C0QW _serializationShape;
    public C0SE _unwrappedPropertyHandler;
    public final C0HA _valueInstantiator;
    public boolean _vanillaProcessing;

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public abstract JsonDeserializer<Object> A0M(AbstractC04750kv abstractC04750kv);

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final boolean A0R() {
        return true;
    }

    public abstract BeanDeserializerBase A0g();

    public abstract BeanDeserializerBase A0h(C01980Qq c01980Qq);

    public abstract BeanDeserializerBase A0i(HashSet<String> hashSet);

    public abstract Object A0q(C0Tv c0Tv, AbstractC02470Tm abstractC02470Tm) throws IOException;

    public abstract Object A0r(C0Tv c0Tv, AbstractC02470Tm abstractC02470Tm) throws IOException;

    public final Object A0s(C0Tv c0Tv, AbstractC02470Tm abstractC02470Tm, C0C0 c0c0, Object obj) throws IOException {
        JsonDeserializer<Object> jsonDeserializerA07;
        synchronized (this) {
            HashMap<C04100ih, JsonDeserializer<Object>> map = this.A00;
            jsonDeserializerA07 = map == null ? null : map.get(new C04100ih(obj.getClass()));
        }
        if (jsonDeserializerA07 == null) {
            Class<?> cls = obj.getClass();
            jsonDeserializerA07 = abstractC02470Tm.A07(abstractC02470Tm._config._base._typeFactory.A08(null, cls));
            if (jsonDeserializerA07 != null) {
                synchronized (this) {
                    HashMap<C04100ih, JsonDeserializer<Object>> mapA0e = this.A00;
                    if (mapA0e == null) {
                        mapA0e = AnonymousClass000.A0e();
                        this.A00 = mapA0e;
                    }
                    mapA0e.put(new C04100ih(cls), jsonDeserializerA07);
                }
            }
        }
        if (jsonDeserializerA07 == null) {
            if (c0c0 != null) {
                A0v(abstractC02470Tm, c0c0, obj);
            }
            return c0Tv != null ? A0P(c0Tv, abstractC02470Tm, obj) : obj;
        }
        if (c0c0 != null) {
            c0c0.A05();
            C07d c07d = new C07d(c0c0.A00, c0c0.A01);
            c07d.A0V();
            obj = jsonDeserializerA07.A0P(c07d, abstractC02470Tm, obj);
        }
        return c0Tv != null ? jsonDeserializerA07.A0P(c0Tv, abstractC02470Tm, obj) : obj;
    }

    /* JADX WARN: Illegal instructions before constructor call */
    /* JADX WARN: Incorrect types in method signature: (LX/0DY;Lcom/fasterxml/jackson/databind/BeanDescription;LX/0Il;Ljava/util/Map<Ljava/lang/String;LX/0Ec;>;Ljava/util/HashSet<Ljava/lang/String;>;ZZ)V */
    /* JADX WARN: Removed duplicated region for block: B:18:0x005b  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public BeanDeserializerBase(kotlin.C0DY r6, kotlin.C01350Il r7, kotlin.C0TF r8, java.util.HashSet r9, java.util.Map r10, boolean r11, boolean r12) {
        /*
            r5 = this;
            X.0Tk r1 = r8.A07
            r5.<init>(r1)
            X.0TI r3 = r8.A09
            X.0TG r0 = r3.A02
            if (r0 != 0) goto Le
            kotlin.C0TI.A04(r3)
        Le:
            X.0TG r0 = r3.A02
            r5.A01 = r0
            r5._beanType = r1
            X.0HA r0 = r6.A02
            r5._valueInstantiator = r0
            r5._beanProperties = r7
            r5._backRefs = r10
            r5._ignorableProps = r9
            r5._ignoreAllUnknown = r11
            X.0Ft r0 = r6.A01
            r5._anySetter = r0
            java.util.List<X.08u> r2 = r6.A07
            r1 = 0
            if (r2 == 0) goto L80
            boolean r0 = r2.isEmpty()
            if (r0 != 0) goto L80
            int r0 = r2.size()
            X.08u[] r0 = new kotlin.C004108u[r0]
            java.lang.Object[] r0 = r2.toArray(r0)
            X.08u[] r0 = (kotlin.C004108u[]) r0
        L3b:
            r5._injectables = r0
            X.0Qq r0 = r6.A03
            r5._objectIdReader = r0
            X.0SE r0 = r5._unwrappedPropertyHandler
            r4 = 0
            if (r0 != 0) goto L5b
            X.0HA r2 = r5._valueInstantiator
            boolean r0 = r2.A0L()
            if (r0 != 0) goto L5b
            boolean r0 = r2.A0I()
            if (r0 != 0) goto L5b
            boolean r2 = r2.A0K()
            r0 = 0
            if (r2 != 0) goto L5c
        L5b:
            r0 = 1
        L5c:
            r5._nonStandardCreation = r0
            X.0To r0 = r8.A06
            if (r0 == 0) goto L6a
            X.0Qs r0 = r0.A02(r3)
            if (r0 == 0) goto L6a
            X.0QW r1 = r0.A00
        L6a:
            r5._serializationShape = r1
            r5._needViewProcesing = r12
            boolean r0 = r5._nonStandardCreation
            if (r0 != 0) goto L7d
            X.08u[] r0 = r5._injectables
            if (r0 != 0) goto L7d
            if (r12 != 0) goto L7d
            X.0Qq r0 = r5._objectIdReader
            if (r0 == 0) goto L7d
            r4 = 1
        L7d:
            r5._vanillaProcessing = r4
            return
        L80:
            r0 = r1
            goto L3b
        */
        throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.databind.deser.BeanDeserializerBase.<init>(X.0DY, X.0Il, X.0TF, java.util.HashSet, java.util.Map, boolean, boolean):void");
    }

    /* JADX WARN: Multi-variable type inference failed */
    private final Object A0I(C0Tv c0Tv, AbstractC02470Tm abstractC02470Tm) throws IOException {
        Object objA0N = this._objectIdReader.deserializer.A0N(c0Tv, abstractC02470Tm);
        Object obj = abstractC02470Tm.A0H(this._objectIdReader.generator, objA0N).A00;
        if (obj != null) {
            return obj;
        }
        StringBuilder sbA0W = AnonymousClass000.A0W(objA0N, "Could not resolve Object Id [");
        sbA0W.append("] (for ");
        sbA0W.append(this._beanType);
        throw AnonymousClass000.A0H(AnonymousClass000.A0Q(") -- unresolved forward-reference?", sbA0W));
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final Object A0O(C0Tv c0Tv, AbstractC02470Tm abstractC02470Tm, C0DG c0dg) throws IOException {
        EnumC04600kS enumC04600kSA0U;
        return (this._objectIdReader == null || (enumC04600kSA0U = c0Tv.A0U()) == null || !enumC04600kSA0U.isScalarValue()) ? c0dg.A07(c0Tv, abstractC02470Tm) : A0I(c0Tv, abstractC02470Tm);
    }

    @Override // com.fasterxml.jackson.databind.deser.std.StdDeserializer
    public final void A0e(C0Tv c0Tv, AbstractC02470Tm abstractC02470Tm, Object obj, String str) throws IOException {
        HashSet<String> hashSet;
        if (this._ignoreAllUnknown || ((hashSet = this._ignorableProps) != null && hashSet.contains(str))) {
            c0Tv.A0T();
        } else {
            super.A0e(c0Tv, abstractC02470Tm, obj, str);
        }
    }

    public final Object A0j(C0Tv c0Tv, AbstractC02470Tm abstractC02470Tm) throws Throwable {
        JsonDeserializer<Object> jsonDeserializer = this._delegateDeserializer;
        if (jsonDeserializer == null) {
            throw abstractC02470Tm.A0A(this._beanType._class);
        }
        try {
            Object objA08 = JsonDeserializer.A08(c0Tv, abstractC02470Tm, jsonDeserializer, this._valueInstantiator);
            JsonDeserializer.A0D(this);
            return objA08;
        } catch (Exception e) {
            A0x(abstractC02470Tm, e);
            throw null;
        }
    }

    public final Object A0k(C0Tv c0Tv, AbstractC02470Tm abstractC02470Tm) throws IOException {
        JsonDeserializer<Object> jsonDeserializer = this._delegateDeserializer;
        if (jsonDeserializer != null) {
            C0HA c0ha = this._valueInstantiator;
            if (!c0ha.A0E()) {
                Object objA08 = JsonDeserializer.A08(c0Tv, abstractC02470Tm, jsonDeserializer, c0ha);
                JsonDeserializer.A0D(this);
                return objA08;
            }
        }
        return this._valueInstantiator.A0B(abstractC02470Tm, AnonymousClass000.A1K(c0Tv.A0U(), EnumC04600kS.VALUE_TRUE));
    }

    /* JADX WARN: Code restructure failed: missing block: B:16:0x0035, code lost:
    
        if (r1.A0G() == false) goto L12;
     */
    /* JADX WARN: Code restructure failed: missing block: B:21:0x0042, code lost:
    
        if (r1.A0G() == false) goto L12;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object A0m(kotlin.C0Tv r4, kotlin.AbstractC02470Tm r5) throws java.io.IOException {
        /*
            r3 = this;
            X.0Qq r0 = r3._objectIdReader
            if (r0 == 0) goto L9
            java.lang.Object r0 = r3.A0I(r4, r5)
            return r0
        L9:
            int[] r1 = kotlin.C0DR.A00
            java.lang.Integer r0 = r4.A0Y()
            int r2 = r0.intValue()
            r1 = r1[r2]
            r0 = 0
            if (r2 == r0) goto L38
            r0 = 2
            com.fasterxml.jackson.databind.JsonDeserializer<java.lang.Object> r2 = r3._delegateDeserializer
            if (r1 == r0) goto L2d
            if (r2 == 0) goto L45
            X.0HA r1 = r3._valueInstantiator
        L21:
            java.lang.Object r0 = r2.A0N(r4, r5)
            java.lang.Object r0 = r1.A09(r5, r0)
            com.fasterxml.jackson.databind.JsonDeserializer.A0D(r3)
            return r0
        L2d:
            if (r2 == 0) goto L50
            X.0HA r1 = r3._valueInstantiator
            boolean r0 = r1.A0G()
            if (r0 != 0) goto L50
            goto L21
        L38:
            com.fasterxml.jackson.databind.JsonDeserializer<java.lang.Object> r2 = r3._delegateDeserializer
            if (r2 == 0) goto L5b
            X.0HA r1 = r3._valueInstantiator
            boolean r0 = r1.A0G()
            if (r0 != 0) goto L5b
            goto L21
        L45:
            X.0Tk r0 = r3._beanType
            java.lang.Class<?> r1 = r0._class
            java.lang.String r0 = "no suitable creator method found to deserialize from JSON integer number"
            X.0Ti r0 = r5.A0B(r1, r0)
            throw r0
        L50:
            X.0HA r2 = r3._valueInstantiator
            long r0 = r4.A0P()
            java.lang.Object r0 = r2.A08(r5, r0)
            return r0
        L5b:
            X.0HA r1 = r3._valueInstantiator
            int r0 = r4.A0J()
            java.lang.Object r0 = r1.A07(r5, r0)
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.databind.deser.BeanDeserializerBase.A0m(X.0Tv, X.0Tm):java.lang.Object");
    }

    public final Object A0n(C0Tv c0Tv, AbstractC02470Tm abstractC02470Tm) throws IOException {
        if (this._objectIdReader != null) {
            return A0I(c0Tv, abstractC02470Tm);
        }
        JsonDeserializer<Object> jsonDeserializer = this._delegateDeserializer;
        if (jsonDeserializer != null) {
            C0HA c0ha = this._valueInstantiator;
            if (!c0ha.A0J()) {
                Object objA08 = JsonDeserializer.A08(c0Tv, abstractC02470Tm, jsonDeserializer, c0ha);
                JsonDeserializer.A0D(this);
                return objA08;
            }
        }
        return this._valueInstantiator.A0A(abstractC02470Tm, c0Tv.A0e());
    }

    public final Object A0o(C0Tv c0Tv, AbstractC02470Tm abstractC02470Tm) throws IOException {
        String str = this._objectIdReader.propertyName;
        if (!str.equals(c0Tv.A0d())) {
            C0C0 c0c0A0B = C0Tv.A0B(c0Tv);
            C0C0 c0c0 = null;
            while (c0Tv.A0U() != EnumC04600kS.END_OBJECT) {
                String strA0d = c0Tv.A0d();
                if (c0c0 != null) {
                    c0c0.A09(strA0d);
                    c0Tv.A0V();
                    c0c0.A08(c0Tv);
                } else if (str.equals(strA0d)) {
                    c0c0 = new C0C0(c0Tv.A0X());
                    c0c0.A09(strA0d);
                    c0Tv.A0V();
                    c0c0.A08(c0Tv);
                    C07d c07d = new C07d(c0c0A0B.A00, c0c0A0B.A01);
                    while (c07d.A0V() != null) {
                        C0C0.A00(c07d, c0c0);
                    }
                    c0c0A0B = null;
                } else {
                    c0c0A0B.A09(strA0d);
                    c0Tv.A0V();
                    c0c0A0B.A08(c0Tv);
                }
                c0Tv.A0V();
            }
            if (c0c0 == null) {
                c0c0 = c0c0A0B;
            }
            c0c0.A05();
            c0Tv = new C07d(c0c0.A00, c0c0.A01);
            c0Tv.A0V();
        }
        return A0q(c0Tv, abstractC02470Tm);
    }

    public final Object A0p(C0Tv c0Tv, AbstractC02470Tm abstractC02470Tm) throws IOException {
        StringBuilder sbA0Y;
        String str;
        JsonDeserializer<Object> jsonDeserializer = this._delegateDeserializer;
        if (jsonDeserializer != null) {
            return JsonDeserializer.A08(c0Tv, abstractC02470Tm, jsonDeserializer, this._valueInstantiator);
        }
        if (this._propertyBasedCreator != null) {
            return A0r(c0Tv, abstractC02470Tm);
        }
        if (this._beanType.A05()) {
            sbA0Y = AnonymousClass000.A0Y("Can not instantiate abstract type ");
            sbA0Y.append(this._beanType);
            str = " (need to add/enable type information?)";
        } else {
            sbA0Y = AnonymousClass000.A0Y("No suitable constructor found for type ");
            sbA0Y.append(this._beanType);
            str = ": can not instantiate from JSON object (need to add/enable type information?)";
        }
        throw C02440Ti.A00(c0Tv, AnonymousClass000.A0Q(str, sbA0Y));
    }

    public final void A0t() throws IOException {
        C004108u[] c004108uArr = this._injectables;
        if (0 < c004108uArr.length) {
            throw AnonymousClass000.A0H(AnonymousClass000.A0Q("]", AnonymousClass000.A0W(c004108uArr[0].A00, "No 'injectableValues' configured, can not inject value with id [")));
        }
    }

    public final void A0u(C0Tv c0Tv, AbstractC02470Tm abstractC02470Tm, Object obj, String str) throws Throwable {
        HashSet<String> hashSet = this._ignorableProps;
        if (hashSet != null && hashSet.contains(str)) {
            c0Tv.A0T();
            return;
        }
        C01110Ft c01110Ft = this._anySetter;
        if (c01110Ft == null) {
            A0e(c0Tv, abstractC02470Tm, obj, str);
            return;
        }
        try {
            JsonDeserializer.A0C(c0Tv, abstractC02470Tm, c01110Ft, obj, str);
        } catch (Exception e) {
            A0w(abstractC02470Tm, obj, str, e);
            throw null;
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:12:0x001e  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A0w(kotlin.AbstractC02470Tm r3, java.lang.Object r4, java.lang.String r5, java.lang.Throwable r6) throws java.lang.Throwable {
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
            X.0Tl r0 = kotlin.EnumC02460Tl.WRAP_EXCEPTIONS
            boolean r0 = r3.A0K(r0)
            r1 = 0
            if (r0 == 0) goto L1f
        L1e:
            r1 = 1
        L1f:
            boolean r0 = r6 instanceof java.io.IOException
            if (r0 == 0) goto L2e
            if (r1 == 0) goto L35
            boolean r0 = r6 instanceof kotlin.C0kJ
            if (r0 == 0) goto L35
        L29:
            X.0Ti r0 = kotlin.C02440Ti.A01(r4, r5, r6)
            throw r0
        L2e:
            if (r1 != 0) goto L29
            boolean r0 = r6 instanceof java.lang.RuntimeException
            if (r0 != 0) goto L35
            goto L29
        L35:
            throw r6
        */
        throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.databind.deser.BeanDeserializerBase.A0w(X.0Tm, java.lang.Object, java.lang.String, java.lang.Throwable):void");
    }

    /* JADX WARN: Removed duplicated region for block: B:12:0x001e  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A0x(kotlin.AbstractC02470Tm r3, java.lang.Throwable r4) throws java.lang.Throwable {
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
            X.0Tl r0 = kotlin.EnumC02460Tl.WRAP_EXCEPTIONS
            boolean r0 = r3.A0K(r0)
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
            X.0Tk r0 = r2._beanType
            java.lang.Class<?> r0 = r0._class
            X.0Ti r0 = r3.A0E(r0, r4)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.databind.deser.BeanDeserializerBase.A0x(X.0Tm, java.lang.Throwable):void");
    }

    /* JADX WARN: Incorrect types in method signature: (LX/0Tm;LX/0Tn;)Lcom/fasterxml/jackson/databind/JsonDeserializer<*>; */
    /* JADX WARN: Removed duplicated region for block: B:18:0x003b  */
    /* JADX WARN: Removed duplicated region for block: B:22:0x0053  */
    /* JADX WARN: Removed duplicated region for block: B:24:0x0059  */
    /* JADX WARN: Removed duplicated region for block: B:28:0x0065  */
    /* JADX WARN: Removed duplicated region for block: B:34:0x0078  */
    /* JADX WARN: Removed duplicated region for block: B:38:0x0082  */
    /* JADX WARN: Removed duplicated region for block: B:41:0x0088  */
    /* JADX WARN: Removed duplicated region for block: B:53:0x00c9 A[PHI: r2 r4
  0x00c9: PHI (r2v2 X.0TH) = (r2v1 X.0TH), (r2v4 X.0TH) binds: [B:51:0x00c6, B:21:0x0051] A[DONT_GENERATE, DONT_INLINE]
  0x00c9: PHI (r4v2 java.lang.String[]) = (r4v1 java.lang.String[]), (r4v4 java.lang.String[]) binds: [B:51:0x00c6, B:21:0x0051] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:58:? A[RETURN, SYNTHETIC] */
    @Override // kotlin.InterfaceC00960Dr
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final com.fasterxml.jackson.databind.JsonDeserializer A1q(kotlin.C0Tn r12, kotlin.AbstractC02470Tm r13) throws kotlin.C02440Ti {
        /*
            r11 = this;
            X.0Qq r5 = r11._objectIdReader
            X.09C r0 = r13._config
            X.0To r3 = r0.A03()
            r9 = 0
            if (r12 == 0) goto Lbe
            if (r3 == 0) goto Lbe
            X.0TH r2 = r12.A39()
        L11:
            java.lang.String[] r4 = r3.A0h(r2)
            X.0a4 r0 = r3.A07(r2)
            if (r0 == 0) goto Lc6
            X.0a4 r5 = r3.A08(r2, r0)
            java.lang.Class<? extends X.0j5<?>> r6 = r5.A00
            java.lang.Class<X.0Ew> r0 = kotlin.C0Ew.class
            if (r6 != r0) goto L8d
            java.lang.String r6 = r5.A02
            X.0Il r0 = r11._beanProperties
            if (r0 == 0) goto L31
            X.0Ec r9 = r0.A00(r6)
            if (r9 != 0) goto L39
        L31:
            X.0Qr r0 = r11._propertyBasedCreator
            if (r0 == 0) goto Lcb
            X.0Ec r9 = com.fasterxml.jackson.databind.JsonDeserializer.A04(r0, r6)
        L39:
            if (r9 == 0) goto Lcb
            X.0Tk r7 = r9._type
            java.lang.Class<?> r0 = r5.A01
            X.08x r6 = new X.08x
            r6.<init>(r0)
        L44:
            com.fasterxml.jackson.databind.JsonDeserializer r8 = r13.A07(r7)
            java.lang.String r10 = r5.A02
            X.0Qq r5 = new X.0Qq
            r5.<init>(r6, r7, r8, r9, r10)
        L4f:
            X.0Qq r0 = r11._objectIdReader
            if (r5 == r0) goto Lc9
            com.fasterxml.jackson.databind.deser.BeanDeserializerBase r7 = r11.A0h(r5)
        L57:
            if (r4 == 0) goto L76
            int r6 = r4.length
            if (r6 == 0) goto L76
            java.util.HashSet<java.lang.String> r0 = r7._ignorableProps
            java.util.HashSet r5 = new java.util.HashSet
            r5.<init>()
            if (r0 == 0) goto L68
            r5.addAll(r0)
        L68:
            r1 = 0
        L69:
            r0 = r4[r1]
            r5.add(r0)
            int r1 = r1 + 1
            if (r1 < r6) goto L69
            com.fasterxml.jackson.databind.deser.BeanDeserializerBase r7 = r7.A0i(r5)
        L76:
            if (r2 == 0) goto L82
            X.0Qs r0 = r3.A02(r2)
            if (r0 == 0) goto L82
            X.0QW r1 = r0.A00
            if (r1 != 0) goto L84
        L82:
            X.0QW r1 = r11._serializationShape
        L84:
            X.0QW r0 = kotlin.C0QW.ARRAY
            if (r1 != r0) goto L8c
            com.fasterxml.jackson.databind.deser.BeanDeserializerBase r7 = r7.A0g()
        L8c:
            return r7
        L8d:
            X.09C r0 = r13._config
            X.0Ca r0 = r0._base
            X.0CK r0 = r0._typeFactory
            X.0Tk r7 = r0.A08(r9, r6)
            X.09C r0 = r13._config
            X.0Ca r0 = r0._base
            X.0CK r1 = r0._typeFactory
            java.lang.Class<X.0j5> r0 = kotlin.AbstractC04260j5.class
            X.0Tk[] r1 = r1.A0A(r7, r0)
            r0 = 0
            r7 = r1[r0]
            X.0TX r0 = r13.A05()
            java.lang.Object r6 = kotlin.C0TX.A01(r0, r6)
            X.0j5 r6 = (kotlin.AbstractC04260j5) r6
            java.lang.Class<?> r1 = r5.A01
            X.0U1 r6 = (kotlin.C0U1) r6
            java.lang.Class<?> r0 = r6._scope
            if (r1 == r0) goto L44
            X.08x r6 = new X.08x
            r6.<init>(r1)
            goto L44
        Lbe:
            r2 = r9
            if (r12 == 0) goto Lc5
            if (r3 == 0) goto Lc5
            goto L11
        Lc5:
            r4 = r9
        Lc6:
            if (r5 == 0) goto Lc9
            goto L4f
        Lc9:
            r7 = r11
            goto L57
        Lcb:
            java.lang.String r3 = "Invalid Object Id definition for "
            X.0Tk r0 = r11._beanType
            java.lang.Class<?> r0 = r0._class
            java.lang.String r2 = r0.getName()
            java.lang.String r1 = ": can not find property with name '"
            java.lang.String r0 = "'"
            java.lang.String r0 = kotlin.AnonymousClass008.A0F(r3, r2, r1, r6, r0)
            java.lang.IllegalArgumentException r0 = kotlin.AnonymousClass000.A0G(r0)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.databind.deser.BeanDeserializerBase.A1q(X.0Tn, X.0Tm):com.fasterxml.jackson.databind.JsonDeserializer");
    }

    /* JADX WARN: Code restructure failed: missing block: B:146:0x02a1, code lost:
    
        r2 = kotlin.AnonymousClass000.A0X("Can not handle managed/back reference '");
        r2.append(r9);
        r2.append("': no back reference property found from type ");
        r0 = kotlin.AnonymousClass000.A0O(r1._type, r2);
     */
    /* JADX WARN: Removed duplicated region for block: B:168:0x02a1 A[EDGE_INSN: B:168:0x02a1->B:146:0x02a1 BREAK  A[LOOP:1: B:16:0x004c->B:180:0x004c], SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:185:0x0142 A[EDGE_INSN: B:185:0x0142->B:81:0x0142 BREAK  A[LOOP:2: B:75:0x0127->B:97:0x018e], SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:31:0x0078  */
    /* JADX WARN: Removed duplicated region for block: B:40:0x0097  */
    /* JADX WARN: Removed duplicated region for block: B:60:0x00f1  */
    /* JADX WARN: Removed duplicated region for block: B:76:0x0129  */
    /* JADX WARN: Removed duplicated region for block: B:82:0x0144  */
    @Override // kotlin.InterfaceC01090Fq
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A5r(kotlin.AbstractC02470Tm r23) throws kotlin.C02440Ti, java.lang.SecurityException {
        /*
            Method dump skipped, instructions count: 731
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.databind.deser.BeanDeserializerBase.A5r(X.0Tm):void");
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final Collection<Object> A0Q() {
        ArrayList arrayListA0c = AnonymousClass000.A0c();
        Iterator<AbstractC01040Ec> it = this._beanProperties.iterator();
        while (it.hasNext()) {
            arrayListA0c.add(it.next()._propName);
        }
        return arrayListA0c;
    }

    public final Object A0l(C0Tv c0Tv, AbstractC02470Tm abstractC02470Tm) throws IOException {
        int iIntValue = c0Tv.A0Y().intValue();
        JsonDeserializer<Object> jsonDeserializer = this._delegateDeserializer;
        switch (iIntValue) {
            case 3:
            case 4:
                if (jsonDeserializer != null) {
                    C0HA c0ha = this._valueInstantiator;
                    if (!c0ha.A0F()) {
                        Object objA08 = JsonDeserializer.A08(c0Tv, abstractC02470Tm, jsonDeserializer, c0ha);
                        JsonDeserializer.A0D(this);
                        return objA08;
                    }
                }
                return this._valueInstantiator.A06(abstractC02470Tm, c0Tv.A0F());
            default:
                if (jsonDeserializer != null) {
                    return JsonDeserializer.A08(c0Tv, abstractC02470Tm, jsonDeserializer, this._valueInstantiator);
                }
                throw abstractC02470Tm.A0B(this._beanType._class, "no suitable creator method found to deserialize from JSON floating-point number");
        }
    }

    public final void A0v(AbstractC02470Tm abstractC02470Tm, C0C0 c0c0, Object obj) throws IOException {
        c0c0.A05();
        C07d c07d = new C07d(c0c0.A00, c0c0.A01);
        while (c07d.A0V() != EnumC04600kS.END_OBJECT) {
            String strA0d = c07d.A0d();
            c07d.A0V();
            A0e(c07d, abstractC02470Tm, obj, strA0d);
        }
    }

    /* JADX WARN: Illegal instructions before constructor call */
    public BeanDeserializerBase(BeanDeserializerBase beanDeserializerBase, C01980Qq c01980Qq) {
        C01350Il c01350IlA01;
        AbstractC02450Tk abstractC02450Tk = beanDeserializerBase._beanType;
        super(abstractC02450Tk);
        this.A01 = beanDeserializerBase.A01;
        this._beanType = abstractC02450Tk;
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
        this._objectIdReader = c01980Qq;
        if (c01980Qq == null) {
            c01350IlA01 = beanDeserializerBase._beanProperties;
        } else {
            c01350IlA01 = beanDeserializerBase._beanProperties.A01(new C08y(c01980Qq));
        }
        this._beanProperties = c01350IlA01;
    }

    /* JADX WARN: Illegal instructions before constructor call */
    /* JADX WARN: Removed duplicated region for block: B:6:0x0027  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public BeanDeserializerBase(com.fasterxml.jackson.databind.deser.BeanDeserializerBase r8, kotlin.AbstractC04750kv r9) {
        /*
            r7 = this;
            X.0Tk r1 = r8._beanType
            r7.<init>(r1)
            X.0CQ r0 = r8.A01
            r7.A01 = r0
            r7._beanType = r1
            X.0HA r0 = r8._valueInstantiator
            r7._valueInstantiator = r0
            com.fasterxml.jackson.databind.JsonDeserializer<java.lang.Object> r0 = r8._delegateDeserializer
            r7._delegateDeserializer = r0
            X.0Qr r0 = r8._propertyBasedCreator
            r7._propertyBasedCreator = r0
            java.util.Map<java.lang.String, X.0Ec> r0 = r8._backRefs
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
            X.0Ft r0 = r8._anySetter
            r7._anySetter = r0
            X.08u[] r0 = r8._injectables
            r7._injectables = r0
            X.0Qq r0 = r8._objectIdReader
            r7._objectIdReader = r0
            boolean r0 = r8._nonStandardCreation
            r7._nonStandardCreation = r0
            X.0SE r6 = r8._unwrappedPropertyHandler
            if (r9 == 0) goto Lbf
            if (r6 == 0) goto L7f
            java.util.List<X.0Ec> r1 = r6.A00
            int r0 = r1.size()
            java.util.ArrayList r4 = kotlin.AnonymousClass000.A0d(r0)
            java.util.Iterator r3 = r1.iterator()
        L4e:
            boolean r0 = r3.hasNext()
            if (r0 == 0) goto L7a
            java.lang.Object r1 = r3.next()
            X.0Ec r1 = (kotlin.AbstractC01040Ec) r1
            java.lang.String r0 = r1._propName
            java.lang.String r0 = r9.A00(r0)
            X.0Ec r2 = r1.A03(r0)
            com.fasterxml.jackson.databind.JsonDeserializer<java.lang.Object> r1 = r2._valueDeserializer
            com.fasterxml.jackson.databind.JsonDeserializer<java.lang.Object> r0 = kotlin.AbstractC01040Ec.A01
            if (r1 == r0) goto L76
            if (r1 == 0) goto L76
            com.fasterxml.jackson.databind.JsonDeserializer r0 = r1.A0M(r9)
            if (r0 == r1) goto L76
            X.0Ec r2 = r2.A02(r0)
        L76:
            r4.add(r2)
            goto L4e
        L7a:
            X.0SE r6 = new X.0SE
            r6.<init>(r4)
        L7f:
            X.0Il r1 = r8._beanProperties
            X.0kv r0 = kotlin.AbstractC04750kv.A00
            if (r9 == r0) goto Lc1
            java.util.Iterator r4 = r1.iterator()
            java.util.ArrayList r3 = kotlin.AnonymousClass000.A0c()
        L8d:
            boolean r0 = r4.hasNext()
            if (r0 == 0) goto Lb9
            java.lang.Object r1 = r4.next()
            X.0Ec r1 = (kotlin.AbstractC01040Ec) r1
            java.lang.String r0 = r1._propName
            java.lang.String r0 = r9.A00(r0)
            X.0Ec r2 = r1.A03(r0)
            com.fasterxml.jackson.databind.JsonDeserializer<java.lang.Object> r1 = r2._valueDeserializer
            com.fasterxml.jackson.databind.JsonDeserializer<java.lang.Object> r0 = kotlin.AbstractC01040Ec.A01
            if (r1 == r0) goto Lb5
            if (r1 == 0) goto Lb5
            com.fasterxml.jackson.databind.JsonDeserializer r0 = r1.A0M(r9)
            if (r0 == r1) goto Lb5
            X.0Ec r2 = r2.A02(r0)
        Lb5:
            r3.add(r2)
            goto L8d
        Lb9:
            X.0Il r1 = new X.0Il
            r1.<init>(r3)
            goto Lc1
        Lbf:
            X.0Il r1 = r8._beanProperties
        Lc1:
            r7._beanProperties = r1
            r7._unwrappedPropertyHandler = r6
            boolean r0 = r8._needViewProcesing
            r7._needViewProcesing = r0
            X.0QW r0 = r8._serializationShape
            r7._serializationShape = r0
            r7._vanillaProcessing = r5
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.databind.deser.BeanDeserializerBase.<init>(com.fasterxml.jackson.databind.deser.BeanDeserializerBase, X.0kv):void");
    }

    /* JADX WARN: Illegal instructions before constructor call */
    public BeanDeserializerBase(BeanDeserializerBase beanDeserializerBase, HashSet<String> hashSet) {
        AbstractC02450Tk abstractC02450Tk = beanDeserializerBase._beanType;
        super(abstractC02450Tk);
        this.A01 = beanDeserializerBase.A01;
        this._beanType = abstractC02450Tk;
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
        AbstractC02450Tk abstractC02450Tk = beanDeserializerBase._beanType;
        super(abstractC02450Tk);
        this.A01 = beanDeserializerBase.A01;
        this._beanType = abstractC02450Tk;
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
