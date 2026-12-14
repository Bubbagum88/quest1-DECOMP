package com.fasterxml.jackson.databind.deser.impl;

import com.fasterxml.jackson.databind.JsonDeserializer;
import com.fasterxml.jackson.databind.deser.BeanDeserializerBase;
import java.io.IOException;
import java.util.HashSet;
import kotlin.AnonymousClass001;
import kotlin.C03K;
import kotlin.C07171Bb;
import kotlin.C0pw;
import kotlin.C0qC;
import kotlin.C0qG;
import kotlin.C0qP;
import kotlin.C19n;
import kotlin.C19p;
import kotlin.C1BY;
import kotlin.C1BZ;
import kotlin.C59N;

/* loaded from: classes.dex */
public class BeanAsArrayDeserializer extends BeanDeserializerBase {
    public static final long serialVersionUID = 1;
    public final BeanDeserializerBase _delegate;
    public final C0pw[] _orderedProperties;

    @Override // com.fasterxml.jackson.databind.deser.BeanDeserializerBase
    public final BeanDeserializerBase A0i() {
        return this;
    }

    public BeanAsArrayDeserializer(BeanDeserializerBase beanDeserializerBase, C0pw[] c0pwArr) {
        super(beanDeserializerBase, beanDeserializerBase._ignoreAllUnknown);
        this._delegate = beanDeserializerBase;
        this._orderedProperties = c0pwArr;
    }

    private final void A00(C0qP c0qP, C0qG c0qG) throws IOException, C19n {
        StringBuilder A0j = AnonymousClass001.A0j("Can not deserialize a POJO (of type ");
        AnonymousClass001.A1C(this._beanType._class, A0j);
        A0j.append(") from non-Array representation (token: ");
        A0j.append(c0qP.A0T());
        throw C0qC.A01(c0qG, AnonymousClass001.A0Z("): type/property designed to be serialized as JSON Array", A0j));
    }

    @Override // com.fasterxml.jackson.databind.deser.BeanDeserializerBase, com.fasterxml.jackson.databind.JsonDeserializer
    public final JsonDeserializer<Object> A0N(C59N c59n) {
        return this._delegate.A0N(c59n);
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final Object A0R(C0qP c0qP, C0qG c0qG, Object obj) throws IOException, C19n {
        if (this._injectables != null) {
            A0v();
        }
        C0pw[] c0pwArr = this._orderedProperties;
        int i = 0;
        int length = c0pwArr.length;
        while (true) {
            C19p A0U = c0qP.A0U();
            C19p c19p = C19p.END_ARRAY;
            if (A0U == c19p) {
                break;
            }
            if (i != length) {
                C0pw c0pw = c0pwArr[i];
                if (c0pw != null) {
                    try {
                        c0pw.A0G(obj, c0qP, c0qG);
                    } catch (Exception e) {
                        A0y(c0qG, obj, c0pw.A0D(), e);
                        throw null;
                    }
                } else {
                    c0qP.A0S();
                }
                i++;
            } else {
                if (!this._ignoreAllUnknown) {
                    throw C0qC.A01(c0qG, C03K.A09("Unexpected JSON values; expected at most ", " properties (in JSON Array)", length));
                }
                while (c0qP.A0U() != c19p) {
                    c0qP.A0S();
                }
            }
        }
        return obj;
    }

    @Override // com.fasterxml.jackson.databind.deser.BeanDeserializerBase
    public final /* bridge */ /* synthetic */ BeanDeserializerBase A0j(C1BY c1by) {
        return new BeanAsArrayDeserializer(this._delegate.A0j(c1by), this._orderedProperties);
    }

    @Override // com.fasterxml.jackson.databind.deser.BeanDeserializerBase
    public final /* bridge */ /* synthetic */ BeanDeserializerBase A0k(HashSet hashSet) {
        return new BeanAsArrayDeserializer(this._delegate.A0k(hashSet), this._orderedProperties);
    }

    @Override // com.fasterxml.jackson.databind.deser.BeanDeserializerBase
    public final Object A0t(C0qP c0qP, C0qG c0qG) throws IOException, C19n {
        C1BZ c1bz = this._propertyBasedCreator;
        C07171Bb A02 = c1bz.A02(c0qP, c0qG, this._objectIdReader);
        C0pw[] c0pwArr = this._orderedProperties;
        int length = c0pwArr.length;
        int i = 0;
        Object obj = null;
        while (c0qP.A0U() != C19p.END_ARRAY) {
            C0pw c0pw = i < length ? c0pwArr[i] : null;
            if (c0pw == null) {
                c0qP.A0S();
            } else if (obj != null) {
                try {
                    c0pw.A0G(obj, c0qP, c0qG);
                } catch (Exception e) {
                    A0y(c0qG, obj, c0pw.A0D(), e);
                    throw null;
                }
            } else {
                String A0D = c0pw.A0D();
                C0pw A01 = c1bz.A01(A0D);
                if (A01 != null) {
                    if (A02.A04(A01.A01(), A01.A09(c0qP, c0qG))) {
                        try {
                            obj = c1bz.A03(c0qG, A02);
                            Class<?> cls = obj.getClass();
                            Class<?> cls2 = this._beanType._class;
                            if (cls != cls2) {
                                throw C0qC.A01(c0qG, C03K.A0E("Can not support implicit polymorphic deserialization for POJOs-as-Arrays style: nominal type ", cls2.getName(), ", actual type ", cls.getName()));
                            }
                        } catch (Exception e2) {
                            A0y(c0qG, this._beanType._class, A0D, e2);
                            throw null;
                        }
                    } else {
                        continue;
                    }
                } else if (!A02.A05(A0D)) {
                    A02.A02(c0pw, c0pw.A09(c0qP, c0qG));
                }
            }
            i++;
        }
        if (obj != null) {
            return obj;
        }
        try {
            return c1bz.A03(c0qG, A02);
        } catch (Exception e3) {
            A0z(c0qG, e3);
            throw null;
        }
    }

    /* JADX WARN: Not initialized variable reg: 5, insn: 0x00dd: INVOKE (r0 I:java.lang.String) = (r5 I:X.0pw) VIRTUAL call: X.0pw.A0D():java.lang.String A[MD:():java.lang.String (m)] (LINE:221), block:B:80:0x00dd */
    /* JADX WARN: Not initialized variable reg: 6, insn: 0x00e1: INVOKE 
      (r8v0 ?? I:com.fasterxml.jackson.databind.deser.BeanDeserializerBase)
      (r10v0 ?? I:X.0qG)
      (r6 I:java.lang.Object)
      (r0 I:java.lang.String)
      (r1 I:java.lang.Throwable)
     VIRTUAL call: com.fasterxml.jackson.databind.deser.BeanDeserializerBase.A0y(X.0qG, java.lang.Object, java.lang.String, java.lang.Throwable):void A[MD:(X.0qG, java.lang.Object, java.lang.String, java.lang.Throwable):void throws java.io.IOException (m)] (LINE:225), block:B:80:0x00dd */
    /* JADX WARN: Type inference failed for: r5v0, types: [X.0pw] */
    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final Object A0P(C0qP c0qP, C0qG c0qG) throws IOException, C19n {
        ?? A0D;
        Object A0y;
        int length;
        StringBuilder A0j;
        String str;
        if (c0qP.A0T() != C19p.START_ARRAY) {
            A00(c0qP, c0qG);
            throw null;
        }
        try {
            if (this._vanillaProcessing) {
                Object A05 = this._valueInstantiator.A05(c0qG);
                C0pw[] c0pwArr = this._orderedProperties;
                int i = 0;
                length = c0pwArr.length;
                while (true) {
                    C19p A0U = c0qP.A0U();
                    C19p c19p = C19p.END_ARRAY;
                    if (A0U == c19p) {
                        return A05;
                    }
                    if (i != length) {
                        C0pw c0pw = c0pwArr[i];
                        if (c0pw != null) {
                            c0pw.A0G(A05, c0qP, c0qG);
                        } else {
                            c0qP.A0S();
                        }
                        i++;
                    } else if (this._ignoreAllUnknown) {
                        while (c0qP.A0U() != c19p) {
                            c0qP.A0S();
                        }
                        return A05;
                    }
                }
            } else {
                if (this._nonStandardCreation) {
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
                Object A052 = this._valueInstantiator.A05(c0qG);
                if (this._injectables != null) {
                    A0v();
                }
                Class<?> A0I = JsonDeserializer.A0I(c0qG, this);
                C0pw[] c0pwArr2 = this._orderedProperties;
                int i2 = 0;
                length = c0pwArr2.length;
                while (true) {
                    C19p A0U2 = c0qP.A0U();
                    C19p c19p2 = C19p.END_ARRAY;
                    if (A0U2 == c19p2) {
                        return A052;
                    }
                    if (i2 != length) {
                        C0pw c0pw2 = c0pwArr2[i2];
                        i2++;
                        if (c0pw2 == null || !(A0I == null || c0pw2.A0O(A0I))) {
                            c0qP.A0S();
                        } else {
                            c0pw2.A0G(A052, c0qP, c0qG);
                        }
                    } else if (this._ignoreAllUnknown) {
                        while (c0qP.A0U() != c19p2) {
                            c0qP.A0S();
                        }
                        return A052;
                    }
                }
            }
            StringBuilder A0j2 = AnonymousClass001.A0j("Unexpected JSON values; expected at most ");
            A0j2.append(length);
            throw C0qC.A01(c0qG, AnonymousClass001.A0Z(" properties (in JSON Array)", A0j2));
        } catch (Exception e) {
            A0y(c0qG, A0y, A0D.A0D(), e);
            throw null;
        }
    }

    @Override // com.fasterxml.jackson.databind.deser.BeanDeserializerBase
    public final Object A0s(C0qP c0qP, C0qG c0qG) throws IOException, C19n {
        A00(c0qP, c0qG);
        throw null;
    }
}
