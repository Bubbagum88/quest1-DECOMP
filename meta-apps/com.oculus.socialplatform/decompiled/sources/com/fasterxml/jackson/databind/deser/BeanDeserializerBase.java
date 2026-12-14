package com.fasterxml.jackson.databind.deser;

import com.fasterxml.jackson.databind.JsonDeserializer;
import com.fasterxml.jackson.databind.deser.std.StdDeserializer;
import java.io.IOException;
import java.io.Serializable;
import java.lang.reflect.Constructor;
import java.util.ArrayList;
import java.util.Collection;
import java.util.HashMap;
import java.util.HashSet;
import java.util.Iterator;
import java.util.Map;
import kotlin.AnonymousClass001;
import kotlin.AnonymousClass002;
import kotlin.AnonymousClass197;
import kotlin.C0HO;
import kotlin.C0HT;
import kotlin.C0pk;
import kotlin.C0pw;
import kotlin.C0q8;
import kotlin.C0qC;
import kotlin.C0qE;
import kotlin.C0qG;
import kotlin.C0qP;
import kotlin.C19n;
import kotlin.C19p;
import kotlin.C1BE;
import kotlin.C1BM;
import kotlin.C1BN;
import kotlin.C1BO;
import kotlin.C1BS;
import kotlin.C1BW;
import kotlin.C1BY;
import kotlin.C1BZ;
import kotlin.C1Bd;
import kotlin.C1sM;
import kotlin.C1sX;
import kotlin.C1tn;
import kotlin.C1vA;
import kotlin.C1vU;
import kotlin.C59N;

/* loaded from: classes.dex */
public abstract class BeanDeserializerBase extends StdDeserializer<Object> implements C1BE, C1BM, Serializable {
    public static final long serialVersionUID = -2038793552422727904L;
    public transient HashMap<C1vA, JsonDeserializer<Object>> A00;
    public final transient C1vU A01;
    public C1BN _anySetter;
    public final Map<String, C0pw> _backRefs;
    public final C1BS _beanProperties;
    public final C0qE _beanType;
    public JsonDeserializer<Object> _delegateDeserializer;
    public C1BW _externalTypeIdHandler;
    public final HashSet<String> _ignorableProps;
    public final boolean _ignoreAllUnknown;
    public final C0HO[] _injectables;
    public final boolean _needViewProcesing;
    public boolean _nonStandardCreation;
    public final C1BY _objectIdReader;
    public C1BZ _propertyBasedCreator;
    public final AnonymousClass197 _serializationShape;
    public C1Bd _unwrappedPropertyHandler;
    public final C1BO _valueInstantiator;
    public boolean _vanillaProcessing;

    private final JsonDeserializer A07(C0qG c0qG, Object obj) throws IOException, C19n {
        JsonDeserializer<Object> jsonDeserializer;
        synchronized (this) {
            HashMap<C1vA, JsonDeserializer<Object>> hashMap = this.A00;
            jsonDeserializer = hashMap == null ? null : hashMap.get(new C1vA(obj.getClass()));
        }
        if (jsonDeserializer != null) {
            return jsonDeserializer;
        }
        Class<?> cls = obj.getClass();
        JsonDeserializer<Object> A09 = c0qG.A09(c0qG._config.A04(cls));
        if (A09 == null) {
            return A09;
        }
        synchronized (this) {
            HashMap<C1vA, JsonDeserializer<Object>> hashMap2 = this.A00;
            if (hashMap2 == null) {
                hashMap2 = AnonymousClass001.A0p();
                this.A00 = hashMap2;
            }
            hashMap2.put(new C1vA(cls), A09);
        }
        return A09;
    }

    /* JADX WARN: Removed duplicated region for block: B:12:0x0023  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private final kotlin.C0pw A0A(kotlin.C0pw r12) {
        /*
            r11 = this;
            r6 = r12
            java.lang.String r9 = r12.A0C()
            if (r9 != 0) goto L8
            return r12
        L8:
            com.fasterxml.jackson.databind.JsonDeserializer r2 = r12.A02()
            boolean r0 = r2 instanceof com.fasterxml.jackson.databind.deser.BeanDeserializerBase
            java.lang.String r4 = ")"
            java.lang.String r5 = "Can not handle managed/back reference '"
            if (r0 == 0) goto L5b
            com.fasterxml.jackson.databind.deser.BeanDeserializerBase r2 = (com.fasterxml.jackson.databind.deser.BeanDeserializerBase) r2
            java.util.Map<java.lang.String, X.0pw> r0 = r2._backRefs
            if (r0 == 0) goto L8b
            java.lang.Object r7 = r0.get(r9)
            X.0pw r7 = (kotlin.C0pw) r7
        L20:
            r10 = 0
        L21:
            if (r7 == 0) goto L8b
            X.0qE r3 = r11._beanType
            X.0qE r2 = r7.A4b()
            java.lang.Class<?> r1 = r2._class
            java.lang.Class<?> r0 = r3._class
            boolean r0 = r1.isAssignableFrom(r0)
            if (r0 == 0) goto L3b
            X.1vU r8 = r11.A01
            X.0HS r5 = new X.0HS
            r5.<init>(r6, r7, r8, r9, r10)
            return r5
        L3b:
            java.lang.StringBuilder r1 = kotlin.AnonymousClass001.A0i(r5)
            r1.append(r9)
            java.lang.String r0 = "': back reference type ("
            r1.append(r0)
            java.lang.Class<?> r0 = r2._class
            kotlin.AnonymousClass001.A1C(r0, r1)
            java.lang.String r0 = ") not compatible with managed type ("
            r1.append(r0)
            java.lang.Class<?> r0 = r3._class
            kotlin.AnonymousClass001.A1C(r0, r1)
            java.lang.String r0 = kotlin.AnonymousClass001.A0Z(r4, r1)
            goto L73
        L5b:
            boolean r0 = r2 instanceof com.fasterxml.jackson.databind.deser.std.ContainerDeserializerBase
            if (r0 == 0) goto La0
            com.fasterxml.jackson.databind.deser.std.ContainerDeserializerBase r2 = (com.fasterxml.jackson.databind.deser.std.ContainerDeserializerBase) r2
            com.fasterxml.jackson.databind.JsonDeserializer r1 = r2.A0i()
            boolean r0 = r1 instanceof com.fasterxml.jackson.databind.deser.BeanDeserializerBase
            if (r0 != 0) goto L7d
            if (r1 != 0) goto L78
            java.lang.String r1 = "NULL"
        L6d:
            java.lang.String r0 = "': value deserializer is of type ContainerDeserializerBase, but content type is not handled by a BeanDeserializer  (instead it's of type "
            java.lang.String r0 = kotlin.C03K.A0F(r5, r9, r0, r1, r4)
        L73:
            java.lang.IllegalArgumentException r0 = kotlin.AnonymousClass001.A0M(r0)
            throw r0
        L78:
            java.lang.String r1 = kotlin.AnonymousClass001.A0U(r1)
            goto L6d
        L7d:
            com.fasterxml.jackson.databind.deser.BeanDeserializerBase r1 = (com.fasterxml.jackson.databind.deser.BeanDeserializerBase) r1
            java.util.Map<java.lang.String, X.0pw> r0 = r1._backRefs
            if (r0 == 0) goto L8b
            java.lang.Object r7 = r0.get(r9)
            X.0pw r7 = (kotlin.C0pw) r7
            r10 = 1
            goto L21
        L8b:
            java.lang.StringBuilder r1 = kotlin.AnonymousClass001.A0i(r5)
            r1.append(r9)
            java.lang.String r0 = "': no back reference property found from type "
            r1.append(r0)
            X.0qE r0 = r12.A4b()
            java.lang.String r0 = kotlin.AnonymousClass001.A0W(r0, r1)
            goto L73
        La0:
            boolean r0 = r2 instanceof com.fasterxml.jackson.databind.deser.AbstractDeserializer
            if (r0 == 0) goto Lac
            com.fasterxml.jackson.databind.deser.AbstractDeserializer r2 = (com.fasterxml.jackson.databind.deser.AbstractDeserializer) r2
            X.0pw r7 = r2.A0U(r9)
            goto L20
        Lac:
            java.lang.String r1 = "': type for value deserializer is not BeanDeserializer or ContainerDeserializerBase, but "
            java.lang.String r0 = kotlin.AnonymousClass001.A0U(r2)
            java.lang.String r0 = kotlin.C03K.A0E(r5, r9, r1, r0)
            goto L73
        */
        throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.databind.deser.BeanDeserializerBase.A0A(X.0pw):X.0pw");
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public abstract JsonDeserializer<Object> A0N(C59N c59n);

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final boolean A0T() {
        return true;
    }

    public abstract BeanDeserializerBase A0i();

    public abstract BeanDeserializerBase A0j(C1BY c1by);

    public abstract BeanDeserializerBase A0k(HashSet<String> hashSet);

    public abstract Object A0s(C0qP c0qP, C0qG c0qG) throws IOException, C19n;

    public abstract Object A0t(C0qP c0qP, C0qG c0qG) throws IOException, C19n;

    /* JADX WARN: Code restructure failed: missing block: B:4:0x0025, code lost:
    
        if (r4._ignoreAllUnknown != false) goto L6;
     */
    /* JADX WARN: Illegal instructions before constructor call */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public BeanDeserializerBase(com.fasterxml.jackson.databind.deser.BeanDeserializerBase r4, kotlin.C59N r5) {
        /*
            r3 = this;
            X.0qE r1 = r4._beanType
            r3.<init>(r1)
            X.1vU r0 = r4.A01
            r3.A01 = r0
            r3._beanType = r1
            X.1BO r0 = r4._valueInstantiator
            r3._valueInstantiator = r0
            com.fasterxml.jackson.databind.JsonDeserializer<java.lang.Object> r0 = r4._delegateDeserializer
            r3._delegateDeserializer = r0
            X.1BZ r0 = r4._propertyBasedCreator
            r3._propertyBasedCreator = r0
            java.util.Map<java.lang.String, X.0pw> r0 = r4._backRefs
            r3._backRefs = r0
            java.util.HashSet<java.lang.String> r0 = r4._ignorableProps
            r3._ignorableProps = r0
            r2 = 0
            if (r5 != 0) goto L27
            boolean r1 = r4._ignoreAllUnknown
            r0 = 0
            if (r1 == 0) goto L28
        L27:
            r0 = 1
        L28:
            r3._ignoreAllUnknown = r0
            X.1BN r0 = r4._anySetter
            r3._anySetter = r0
            X.0HO[] r0 = r4._injectables
            r3._injectables = r0
            X.1BY r0 = r4._objectIdReader
            r3._objectIdReader = r0
            boolean r0 = r4._nonStandardCreation
            r3._nonStandardCreation = r0
            X.1Bd r1 = r4._unwrappedPropertyHandler
            if (r5 == 0) goto L59
            if (r1 == 0) goto L44
            X.1Bd r1 = r1.A00(r5)
        L44:
            X.1BS r0 = r4._beanProperties
            X.1BS r0 = r0.A02(r5)
        L4a:
            r3._beanProperties = r0
            r3._unwrappedPropertyHandler = r1
            boolean r0 = r4._needViewProcesing
            r3._needViewProcesing = r0
            X.197 r0 = r4._serializationShape
            r3._serializationShape = r0
            r3._vanillaProcessing = r2
            return
        L59:
            X.1BS r0 = r4._beanProperties
            goto L4a
        */
        throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.databind.deser.BeanDeserializerBase.<init>(com.fasterxml.jackson.databind.deser.BeanDeserializerBase, X.59N):void");
    }

    /* JADX WARN: Multi-variable type inference failed */
    private final Object A0B(C0qP c0qP, C0qG c0qG) throws IOException, C19n {
        Object A0P = this._objectIdReader.deserializer.A0P(c0qP, c0qG);
        Object obj = c0qG.A0J(this._objectIdReader.generator, A0P).A00;
        if (obj != null) {
            return obj;
        }
        StringBuilder A0h = AnonymousClass001.A0h(A0P, "Could not resolve Object Id [");
        A0h.append("] (for ");
        A0h.append(this._beanType);
        throw AnonymousClass001.A0N(AnonymousClass001.A0Z(") -- unresolved forward-reference?", A0h));
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final Object A0Q(C0qP c0qP, C0qG c0qG, C1sX c1sX) throws IOException, C19n {
        C19p A0T;
        return (this._objectIdReader == null || (A0T = c0qP.A0T()) == null || !A0T.isScalarValue()) ? c1sX.A09(c0qP, c0qG) : A0B(c0qP, c0qG);
    }

    @Override // com.fasterxml.jackson.databind.deser.std.StdDeserializer
    public final void A0g(C0qP c0qP, C0qG c0qG, Object obj, String str) throws IOException, C19n {
        HashSet<String> hashSet;
        if (this._ignoreAllUnknown || ((hashSet = this._ignorableProps) != null && hashSet.contains(str))) {
            c0qP.A0S();
        } else {
            super.A0g(c0qP, c0qG, obj, str);
        }
    }

    public final Object A0l(C0qP c0qP, C0qG c0qG) throws IOException, C19n {
        JsonDeserializer<Object> jsonDeserializer = this._delegateDeserializer;
        if (jsonDeserializer == null) {
            throw c0qG.A0C(this._beanType._class);
        }
        try {
            Object A0J = JsonDeserializer.A0J(c0qP, c0qG, jsonDeserializer, this._valueInstantiator);
            if (this._injectables != null) {
                A0v();
            }
            return A0J;
        } catch (Exception e) {
            A0z(c0qG, e);
            throw null;
        }
    }

    public final Object A0m(C0qP c0qP, C0qG c0qG) throws IOException, C19n {
        JsonDeserializer<Object> jsonDeserializer = this._delegateDeserializer;
        if (jsonDeserializer != null) {
            C1BO c1bo = this._valueInstantiator;
            if (!c1bo.A0E()) {
                Object A0J = JsonDeserializer.A0J(c0qP, c0qG, jsonDeserializer, c1bo);
                if (this._injectables != null) {
                    A0v();
                }
                return A0J;
            }
        }
        return this._valueInstantiator.A0B(c0qG, AnonymousClass001.A1Z(c0qP.A0T(), C19p.VALUE_TRUE));
    }

    /* JADX WARN: Code restructure failed: missing block: B:21:0x0039, code lost:
    
        if (r1.A0G() == false) goto L12;
     */
    /* JADX WARN: Code restructure failed: missing block: B:27:0x0046, code lost:
    
        if (r1.A0G() == false) goto L12;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object A0o(kotlin.C0qP r4, kotlin.C0qG r5) throws java.io.IOException, kotlin.C19n {
        /*
            r3 = this;
            X.1BY r0 = r3._objectIdReader
            if (r0 == 0) goto L9
            java.lang.Object r1 = r3.A0B(r4, r5)
        L8:
            return r1
        L9:
            int[] r1 = kotlin.C1BA.A00
            java.lang.Integer r0 = r4.A0X()
            int r2 = r0.intValue()
            r1 = r1[r2]
            r0 = 0
            if (r2 == r0) goto L3c
            r0 = 2
            com.fasterxml.jackson.databind.JsonDeserializer<java.lang.Object> r2 = r3._delegateDeserializer
            if (r1 == r0) goto L31
            if (r2 == 0) goto L49
            X.1BO r1 = r3._valueInstantiator
        L21:
            java.lang.Object r0 = r2.A0P(r4, r5)
            java.lang.Object r1 = r1.A09(r5, r0)
            X.0HO[] r0 = r3._injectables
            if (r0 == 0) goto L8
            r3.A0v()
            return r1
        L31:
            if (r2 == 0) goto L54
            X.1BO r1 = r3._valueInstantiator
            boolean r0 = r1.A0G()
            if (r0 != 0) goto L54
            goto L21
        L3c:
            com.fasterxml.jackson.databind.JsonDeserializer<java.lang.Object> r2 = r3._delegateDeserializer
            if (r2 == 0) goto L5f
            X.1BO r1 = r3._valueInstantiator
            boolean r0 = r1.A0G()
            if (r0 != 0) goto L5f
            goto L21
        L49:
            X.0qE r0 = r3._beanType
            java.lang.Class<?> r1 = r0._class
            java.lang.String r0 = "no suitable creator method found to deserialize from JSON integer number"
            X.0qC r0 = r5.A0D(r1, r0)
            throw r0
        L54:
            X.1BO r2 = r3._valueInstantiator
            long r0 = r4.A0O()
            java.lang.Object r1 = r2.A08(r5, r0)
            return r1
        L5f:
            X.1BO r1 = r3._valueInstantiator
            int r0 = r4.A0I()
            java.lang.Object r1 = r1.A07(r5, r0)
            return r1
        */
        throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.databind.deser.BeanDeserializerBase.A0o(X.0qP, X.0qG):java.lang.Object");
    }

    public final Object A0p(C0qP c0qP, C0qG c0qG) throws IOException, C19n {
        if (this._objectIdReader != null) {
            return A0B(c0qP, c0qG);
        }
        JsonDeserializer<Object> jsonDeserializer = this._delegateDeserializer;
        if (jsonDeserializer != null) {
            C1BO c1bo = this._valueInstantiator;
            if (!c1bo.A0J()) {
                Object A0J = JsonDeserializer.A0J(c0qP, c0qG, jsonDeserializer, c1bo);
                if (this._injectables == null) {
                    return A0J;
                }
                A0v();
                return A0J;
            }
        }
        return this._valueInstantiator.A0A(c0qG, c0qP.A0e());
    }

    public final Object A0q(C0qP c0qP, C0qG c0qG) throws IOException, C19n {
        String str = this._objectIdReader.propertyName;
        if (!str.equals(c0qP.A0d())) {
            C1sM c1sM = new C1sM(c0qP.A0W());
            C1sM c1sM2 = null;
            while (c0qP.A0T() != C19p.END_OBJECT) {
                String A0d = c0qP.A0d();
                if (c1sM2 != null) {
                    c1sM2.A0W(A0d);
                    c0qP.A0U();
                    c1sM2.A0k(c0qP);
                } else if (str.equals(A0d)) {
                    c1sM2 = new C1sM(c0qP.A0W());
                    c1sM2.A0W(A0d);
                    c0qP.A0U();
                    c1sM2.A0k(c0qP);
                    c1sM2.A0l(c1sM);
                    c1sM = null;
                } else {
                    c1sM.A0W(A0d);
                    c0qP.A0U();
                    c1sM.A0k(c0qP);
                }
                c0qP.A0U();
            }
            if (c1sM2 != null) {
                c1sM = c1sM2;
            }
            c1sM.A0J();
            c0qP = c1sM.A0g();
            c0qP.A0U();
        }
        return A0s(c0qP, c0qG);
    }

    public final Object A0r(C0qP c0qP, C0qG c0qG) throws IOException, C19n {
        StringBuilder A0j;
        String str;
        JsonDeserializer<Object> jsonDeserializer = this._delegateDeserializer;
        if (jsonDeserializer != null) {
            return JsonDeserializer.A0J(c0qP, c0qG, jsonDeserializer, this._valueInstantiator);
        }
        if (this._propertyBasedCreator != null) {
            return A0t(c0qP, c0qG);
        }
        if (this._beanType.A05()) {
            A0j = AnonymousClass001.A0j("Can not instantiate abstract type ");
            A0j.append(this._beanType);
            str = " (need to add/enable type information?)";
        } else {
            A0j = AnonymousClass001.A0j("No suitable constructor found for type ");
            A0j.append(this._beanType);
            str = ": can not instantiate from JSON object (need to add/enable type information?)";
        }
        throw C0qC.A00(c0qP, AnonymousClass001.A0Z(str, A0j));
    }

    public final void A0v() throws IOException, C19n {
        C0HO[] c0hoArr = this._injectables;
        if (0 < c0hoArr.length) {
            c0hoArr[0].A03();
            throw AnonymousClass002.A05("Redex: Unreachable code after no-return invoke");
        }
    }

    public final void A0w(C0qP c0qP, C0qG c0qG, Object obj, String str) throws IOException, C19n {
        HashSet<String> hashSet = this._ignorableProps;
        if (hashSet != null && hashSet.contains(str)) {
            c0qP.A0S();
            return;
        }
        C1BN c1bn = this._anySetter;
        if (c1bn == null) {
            A0g(c0qP, c0qG, obj, str);
            return;
        }
        try {
            JsonDeserializer.A0M(c0qP, c0qG, c1bn, obj, str);
        } catch (Exception e) {
            A0y(c0qG, obj, str, e);
            throw null;
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:11:0x001c, code lost:
    
        if (r3.A0P(kotlin.C0qF.WRAP_EXCEPTIONS) != false) goto L12;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A0y(kotlin.C0qG r3, java.lang.Object r4, java.lang.String r5, java.lang.Throwable r6) throws java.io.IOException {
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
            X.0qF r0 = kotlin.C0qF.WRAP_EXCEPTIONS
            boolean r0 = r3.A0P(r0)
            r1 = 0
            if (r0 == 0) goto L1f
        L1e:
            r1 = 1
        L1f:
            boolean r0 = r6 instanceof java.io.IOException
            if (r0 == 0) goto L33
            if (r1 == 0) goto L3a
            boolean r0 = r6 instanceof kotlin.C19n
            if (r0 == 0) goto L3a
        L29:
            X.1Af r0 = new X.1Af
            r0.<init>(r4, r5)
            X.0qC r0 = kotlin.C0qC.A02(r0, r6)
            throw r0
        L33:
            if (r1 != 0) goto L29
            boolean r0 = r6 instanceof java.lang.RuntimeException
            if (r0 != 0) goto L3a
            goto L29
        L3a:
            throw r6
        */
        throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.databind.deser.BeanDeserializerBase.A0y(X.0qG, java.lang.Object, java.lang.String, java.lang.Throwable):void");
    }

    /* JADX WARN: Code restructure failed: missing block: B:11:0x001c, code lost:
    
        if (r3.A0P(kotlin.C0qF.WRAP_EXCEPTIONS) != false) goto L12;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A0z(kotlin.C0qG r3, java.lang.Throwable r4) throws java.io.IOException {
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
            X.0qF r0 = kotlin.C0qF.WRAP_EXCEPTIONS
            boolean r0 = r3.A0P(r0)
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
            X.0qE r0 = r2._beanType
            java.lang.Class<?> r0 = r0._class
            X.0qC r0 = r3.A0G(r0, r4)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.databind.deser.BeanDeserializerBase.A0z(X.0qG, java.lang.Throwable):void");
    }

    /* JADX WARN: Incorrect types in method signature: (LX/0qG;LX/1Ab;)Lcom/fasterxml/jackson/databind/JsonDeserializer<*>; */
    /* JADX WARN: Removed duplicated region for block: B:32:0x0067  */
    /* JADX WARN: Removed duplicated region for block: B:46:0x008a  */
    /* JADX WARN: Removed duplicated region for block: B:48:? A[RETURN, SYNTHETIC] */
    @Override // kotlin.C1BE
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final com.fasterxml.jackson.databind.JsonDeserializer A2A(kotlin.InterfaceC07081Ab r10, kotlin.C0qG r11) throws kotlin.C0qC {
        /*
            r9 = this;
            X.1BY r1 = r9._objectIdReader
            X.07p r0 = r11._config
            X.0qI r5 = r0.A02()
            r3 = 0
            if (r10 == 0) goto La9
            if (r5 == 0) goto La9
            X.0pk r4 = r10.A3o()
        L11:
            java.lang.String[] r6 = r5.A0z(r4)
            X.1C2 r0 = r5.A0E(r4)
            if (r0 == 0) goto L50
            X.1C2 r7 = r5.A0F(r4, r0)
            java.lang.Class<? extends X.19a<?>> r1 = r7.A00
            java.lang.Class<X.0Hl> r0 = kotlin.C0Hl.class
            if (r1 != r0) goto L91
            java.lang.String r8 = r7.A02
            X.1BS r0 = r9._beanProperties
            if (r0 == 0) goto L31
            X.0pw r3 = r0.A00(r8)
            if (r3 != 0) goto L39
        L31:
            X.1BZ r0 = r9._propertyBasedCreator
            if (r0 == 0) goto Lb2
            X.0pw r3 = r0.A01(r8)
        L39:
            if (r3 == 0) goto Lb2
            X.0qE r8 = r3.A4b()
            java.lang.Class<?> r0 = r7.A01
            X.07f r2 = new X.07f
            r2.<init>(r0)
        L46:
            com.fasterxml.jackson.databind.JsonDeserializer r1 = r11.A09(r8)
            java.lang.String r0 = r7.A02
            X.1BY r1 = kotlin.C1BY.A00(r2, r8, r1, r3, r0)
        L50:
            if (r1 == 0) goto L8f
            X.1BY r0 = r9._objectIdReader
            if (r1 == r0) goto L8f
            com.fasterxml.jackson.databind.deser.BeanDeserializerBase r7 = r9.A0j(r1)
        L5a:
            if (r6 == 0) goto L78
            int r3 = r6.length
            if (r3 == 0) goto L78
            java.util.HashSet<java.lang.String> r0 = r7._ignorableProps
            java.util.HashSet r2 = kotlin.AnonymousClass001.A0q()
            if (r0 == 0) goto L6a
            r2.addAll(r0)
        L6a:
            r1 = 0
        L6b:
            r0 = r6[r1]
            r2.add(r0)
            int r1 = r1 + 1
            if (r1 < r3) goto L6b
            com.fasterxml.jackson.databind.deser.BeanDeserializerBase r7 = r7.A0k(r2)
        L78:
            if (r4 == 0) goto L84
            X.198 r0 = r5.A06(r4)
            if (r0 == 0) goto L84
            X.197 r1 = r0.A00
            if (r1 != 0) goto L86
        L84:
            X.197 r1 = r9._serializationShape
        L86:
            X.197 r0 = kotlin.AnonymousClass197.ARRAY
            if (r1 != r0) goto L8e
            com.fasterxml.jackson.databind.deser.BeanDeserializerBase r7 = r7.A0i()
        L8e:
            return r7
        L8f:
            r7 = r9
            goto L5a
        L91:
            X.07p r0 = r11._config
            X.0qE r2 = r0.A04(r1)
            X.1ua r1 = r11.A07()
            java.lang.Class<X.19a> r0 = kotlin.C19a.class
            X.0qE[] r1 = r1.A0I(r2, r0)
            r0 = 0
            r8 = r1[r0]
            X.19a r2 = r11.A04(r7)
            goto L46
        La9:
            r4 = r3
            if (r10 == 0) goto Lb0
            if (r5 == 0) goto Lb0
            goto L11
        Lb0:
            r6 = r3
            goto L50
        Lb2:
            java.lang.String r3 = "Invalid Object Id definition for "
            X.0qE r0 = r9._beanType
            java.lang.Class<?> r0 = r0._class
            java.lang.String r2 = r0.getName()
            java.lang.String r1 = ": can not find property with name '"
            java.lang.String r0 = "'"
            java.lang.String r0 = kotlin.C03K.A0F(r3, r2, r1, r8, r0)
            java.lang.IllegalArgumentException r0 = kotlin.AnonymousClass001.A0M(r0)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.databind.deser.BeanDeserializerBase.A2A(X.1Ab, X.0qG):com.fasterxml.jackson.databind.JsonDeserializer");
    }

    /* JADX WARN: Removed duplicated region for block: B:37:0x00b3 A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:54:0x00a4 A[SYNTHETIC] */
    @Override // kotlin.C1BM
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A89(kotlin.C0qG r13) throws kotlin.C0qC {
        /*
            Method dump skipped, instructions count: 368
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.databind.deser.BeanDeserializerBase.A89(X.0qG):void");
    }

    private final C0pw A08(C0qG c0qG, C0pw c0pw) {
        Class<?> cls;
        Class<?> A00;
        JsonDeserializer<Object> A02 = c0pw.A02();
        if ((A02 instanceof BeanDeserializerBase) && !((BeanDeserializerBase) A02)._valueInstantiator.A0K() && (A00 = C1tn.A00((cls = c0pw.A4b()._class))) != null && A00 == this._beanType._class) {
            for (Constructor<?> constructor : cls.getConstructors()) {
                Class<?>[] parameterTypes = constructor.getParameterTypes();
                if (parameterTypes.length == 1 && parameterTypes[0] == A00) {
                    if (c0qG._config.A0B(C0q8.CAN_OVERRIDE_ACCESS_MODIFIERS)) {
                        C1tn.A06(constructor);
                    }
                    return new C0HT(c0pw, constructor);
                }
            }
        }
        return c0pw;
    }

    public static final C0pw A09(C0qG c0qG, C0pw c0pw) {
        C59N A0K;
        JsonDeserializer<Object> A02;
        JsonDeserializer<Object> A0N;
        C0pk A3o = c0pw.A3o();
        if (A3o == null || (A0K = c0qG._config.A02().A0K(A3o)) == null || (A0N = (A02 = c0pw.A02()).A0N(A0K)) == A02 || A0N == null) {
            return null;
        }
        return c0pw.A04(A0N);
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final Collection<Object> A0S() {
        ArrayList A0m = AnonymousClass001.A0m();
        Iterator<C0pw> it = this._beanProperties.iterator();
        while (it.hasNext()) {
            A0m.add(it.next().A0D());
        }
        return A0m;
    }

    public final Object A0n(C0qP c0qP, C0qG c0qG) throws IOException, C19n {
        int intValue = c0qP.A0X().intValue();
        JsonDeserializer<Object> jsonDeserializer = this._delegateDeserializer;
        switch (intValue) {
            case 3:
            case 4:
                if (jsonDeserializer != null) {
                    C1BO c1bo = this._valueInstantiator;
                    if (!c1bo.A0F()) {
                        Object A0J = JsonDeserializer.A0J(c0qP, c0qG, jsonDeserializer, c1bo);
                        if (this._injectables == null) {
                            return A0J;
                        }
                        A0v();
                        return A0J;
                    }
                }
                return this._valueInstantiator.A06(c0qG, c0qP.A0E());
            default:
                if (jsonDeserializer != null) {
                    return JsonDeserializer.A0J(c0qP, c0qG, jsonDeserializer, this._valueInstantiator);
                }
                throw c0qG.A0D(this._beanType._class, "no suitable creator method found to deserialize from JSON floating-point number");
        }
    }

    public final Object A0u(C0qP c0qP, C0qG c0qG, C1sM c1sM, Object obj) throws IOException, C19n {
        JsonDeserializer A07 = A07(c0qG, obj);
        if (A07 == null) {
            if (c1sM != null) {
                A0x(c0qG, c1sM, obj);
            }
            return c0qP != null ? A0R(c0qP, c0qG, obj) : obj;
        }
        if (c1sM != null) {
            c1sM.A0J();
            C0qP A0g = c1sM.A0g();
            A0g.A0U();
            obj = A07.A0R(A0g, c0qG, obj);
        }
        return c0qP != null ? A07.A0R(c0qP, c0qG, obj) : obj;
    }

    public final void A0x(C0qG c0qG, C1sM c1sM, Object obj) throws IOException, C19n {
        c1sM.A0J();
        C0qP A0g = c1sM.A0g();
        while (A0g.A0U() != C19p.END_OBJECT) {
            A0g(A0g, c0qG, obj, JsonDeserializer.A0K(A0g));
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:13:0x0052, code lost:
    
        if (r3.A0K() == false) goto L15;
     */
    /* JADX WARN: Illegal instructions before constructor call */
    /* JADX WARN: Incorrect types in method signature: (LX/1BB;Lcom/fasterxml/jackson/databind/BeanDescription;LX/1BS;Ljava/util/Map<Ljava/lang/String;LX/0pw;>;Ljava/util/HashSet<Ljava/lang/String;>;ZZ)V */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public BeanDeserializerBase(kotlin.C1BB r7, kotlin.C1BS r8, kotlin.C05210pj r9, java.util.HashSet r10, java.util.Map r11, boolean r12, boolean r13) {
        /*
            r6 = this;
            X.0qE r1 = r9.A08
            r6.<init>(r1)
            X.0pl r0 = r9.A09
            X.1vU r0 = r0.A0K()
            r6.A01 = r0
            r6._beanType = r1
            X.1BO r3 = r7.A02
            r6._valueInstantiator = r3
            r6._beanProperties = r8
            r6._backRefs = r11
            r6._ignorableProps = r10
            r6._ignoreAllUnknown = r12
            X.1BN r0 = r7.A01
            r6._anySetter = r0
            java.util.List<X.0HO> r2 = r7.A07
            r1 = 0
            if (r2 == 0) goto L71
            boolean r0 = r2.isEmpty()
            if (r0 != 0) goto L71
            int r0 = r2.size()
            X.0HO[] r0 = new kotlin.C0HO[r0]
            java.lang.Object[] r0 = r2.toArray(r0)
            X.0HO[] r0 = (kotlin.C0HO[]) r0
        L36:
            r6._injectables = r0
            X.1BY r5 = r7.A03
            r6._objectIdReader = r5
            X.1Bd r2 = r6._unwrappedPropertyHandler
            r4 = 0
            if (r2 != 0) goto L54
            boolean r2 = r3.A0L()
            if (r2 != 0) goto L54
            boolean r2 = r3.A0I()
            if (r2 != 0) goto L54
            boolean r3 = r3.A0K()
            r2 = 0
            if (r3 != 0) goto L55
        L54:
            r2 = 1
        L55:
            r6._nonStandardCreation = r2
            X.198 r2 = r9.A03()
            if (r2 == 0) goto L5f
            X.197 r1 = r2.A00
        L5f:
            r6._serializationShape = r1
            r6._needViewProcesing = r13
            boolean r1 = r6._nonStandardCreation
            if (r1 != 0) goto L6e
            if (r0 != 0) goto L6e
            if (r13 != 0) goto L6e
            if (r5 == 0) goto L6e
            r4 = 1
        L6e:
            r6._vanillaProcessing = r4
            return
        L71:
            r0 = r1
            goto L36
        */
        throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.databind.deser.BeanDeserializerBase.<init>(X.1BB, X.1BS, X.0pj, java.util.HashSet, java.util.Map, boolean, boolean):void");
    }

    /* JADX WARN: Illegal instructions before constructor call */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public BeanDeserializerBase(com.fasterxml.jackson.databind.deser.BeanDeserializerBase r3, java.util.HashSet<java.lang.String> r4) {
        /*
            r2 = this;
            X.0qE r1 = r3._beanType
            r2.<init>(r1)
            X.1vU r0 = r3.A01
            r2.A01 = r0
            r2._beanType = r1
            X.1BO r0 = r3._valueInstantiator
            r2._valueInstantiator = r0
            com.fasterxml.jackson.databind.JsonDeserializer<java.lang.Object> r0 = r3._delegateDeserializer
            r2._delegateDeserializer = r0
            X.1BZ r0 = r3._propertyBasedCreator
            r2._propertyBasedCreator = r0
            java.util.Map<java.lang.String, X.0pw> r0 = r3._backRefs
            r2._backRefs = r0
            r2._ignorableProps = r4
            boolean r0 = r3._ignoreAllUnknown
            r2._ignoreAllUnknown = r0
            X.1BN r0 = r3._anySetter
            r2._anySetter = r0
            X.0HO[] r0 = r3._injectables
            r2._injectables = r0
            boolean r0 = r3._nonStandardCreation
            r2._nonStandardCreation = r0
            X.1Bd r0 = r3._unwrappedPropertyHandler
            r2._unwrappedPropertyHandler = r0
            boolean r0 = r3._needViewProcesing
            r2._needViewProcesing = r0
            X.197 r0 = r3._serializationShape
            r2._serializationShape = r0
            boolean r0 = r3._vanillaProcessing
            r2._vanillaProcessing = r0
            X.1BY r0 = r3._objectIdReader
            r2._objectIdReader = r0
            X.1BS r0 = r3._beanProperties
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
    public BeanDeserializerBase(com.fasterxml.jackson.databind.deser.BeanDeserializerBase r3, kotlin.C1BY r4) {
        /*
            r2 = this;
            X.0qE r1 = r3._beanType
            r2.<init>(r1)
            X.1vU r0 = r3.A01
            r2.A01 = r0
            r2._beanType = r1
            X.1BO r0 = r3._valueInstantiator
            r2._valueInstantiator = r0
            com.fasterxml.jackson.databind.JsonDeserializer<java.lang.Object> r0 = r3._delegateDeserializer
            r2._delegateDeserializer = r0
            X.1BZ r0 = r3._propertyBasedCreator
            r2._propertyBasedCreator = r0
            java.util.Map<java.lang.String, X.0pw> r0 = r3._backRefs
            r2._backRefs = r0
            java.util.HashSet<java.lang.String> r0 = r3._ignorableProps
            r2._ignorableProps = r0
            boolean r0 = r3._ignoreAllUnknown
            r2._ignoreAllUnknown = r0
            X.1BN r0 = r3._anySetter
            r2._anySetter = r0
            X.0HO[] r0 = r3._injectables
            r2._injectables = r0
            boolean r0 = r3._nonStandardCreation
            r2._nonStandardCreation = r0
            X.1Bd r0 = r3._unwrappedPropertyHandler
            r2._unwrappedPropertyHandler = r0
            boolean r0 = r3._needViewProcesing
            r2._needViewProcesing = r0
            X.197 r0 = r3._serializationShape
            r2._serializationShape = r0
            boolean r0 = r3._vanillaProcessing
            r2._vanillaProcessing = r0
            r2._objectIdReader = r4
            if (r4 != 0) goto L48
            X.1BS r0 = r3._beanProperties
        L45:
            r2._beanProperties = r0
            return
        L48:
            X.0HQ r1 = new X.0HQ
            r1.<init>(r4)
            X.1BS r0 = r3._beanProperties
            X.1BS r0 = r0.A01(r1)
            goto L45
        */
        throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.databind.deser.BeanDeserializerBase.<init>(com.fasterxml.jackson.databind.deser.BeanDeserializerBase, X.1BY):void");
    }

    /* JADX WARN: Illegal instructions before constructor call */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public BeanDeserializerBase(com.fasterxml.jackson.databind.deser.BeanDeserializerBase r3, boolean r4) {
        /*
            r2 = this;
            X.0qE r1 = r3._beanType
            r2.<init>(r1)
            X.1vU r0 = r3.A01
            r2.A01 = r0
            r2._beanType = r1
            X.1BO r0 = r3._valueInstantiator
            r2._valueInstantiator = r0
            com.fasterxml.jackson.databind.JsonDeserializer<java.lang.Object> r0 = r3._delegateDeserializer
            r2._delegateDeserializer = r0
            X.1BZ r0 = r3._propertyBasedCreator
            r2._propertyBasedCreator = r0
            X.1BS r0 = r3._beanProperties
            r2._beanProperties = r0
            java.util.Map<java.lang.String, X.0pw> r0 = r3._backRefs
            r2._backRefs = r0
            java.util.HashSet<java.lang.String> r0 = r3._ignorableProps
            r2._ignorableProps = r0
            r2._ignoreAllUnknown = r4
            X.1BN r0 = r3._anySetter
            r2._anySetter = r0
            X.0HO[] r0 = r3._injectables
            r2._injectables = r0
            X.1BY r0 = r3._objectIdReader
            r2._objectIdReader = r0
            boolean r0 = r3._nonStandardCreation
            r2._nonStandardCreation = r0
            X.1Bd r0 = r3._unwrappedPropertyHandler
            r2._unwrappedPropertyHandler = r0
            boolean r0 = r3._needViewProcesing
            r2._needViewProcesing = r0
            X.197 r0 = r3._serializationShape
            r2._serializationShape = r0
            boolean r0 = r3._vanillaProcessing
            r2._vanillaProcessing = r0
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.databind.deser.BeanDeserializerBase.<init>(com.fasterxml.jackson.databind.deser.BeanDeserializerBase, boolean):void");
    }
}
