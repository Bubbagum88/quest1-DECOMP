package com.fasterxml.jackson.databind;

import X.AnonymousClass000;
import X.AnonymousClass002;
import X.AnonymousClass135;
import X.AnonymousClass138;
import X.C0S9;
import X.C0SA;
import X.C12h;
import X.C138618u;
import X.C13981Au;
import X.C14051Bw;
import X.C16d;
import X.C16l;
import X.C16n;
import X.C16t;
import X.C17o;
import X.C19J;
import X.C19e;
import X.C1A3;
import X.C1A5;
import X.C1AH;
import X.C1Ak;
import X.C1BQ;
import X.C1ED;
import com.facebook.auth.viewercontext.ViewerContext;
import com.facebook.common.json.FbJsonField;
import com.fasterxml.jackson.databind.deser.BeanDeserializer;
import com.fasterxml.jackson.databind.deser.BeanDeserializerBase;
import com.fasterxml.jackson.databind.deser.BuilderBasedDeserializer;
import com.fasterxml.jackson.databind.deser.impl.BeanAsArrayBuilderDeserializer;
import com.fasterxml.jackson.databind.deser.impl.BeanAsArrayDeserializer;
import com.fasterxml.jackson.databind.deser.impl.TypeWrappedDeserializer;
import com.fasterxml.jackson.databind.deser.std.BaseNodeDeserializer;
import com.fasterxml.jackson.databind.deser.std.CollectionDeserializer;
import com.fasterxml.jackson.databind.deser.std.MapDeserializer;
import com.fasterxml.jackson.databind.deser.std.NumberDeserializers$PrimitiveOrWrapperDeserializer;
import com.fasterxml.jackson.databind.deser.std.StdDeserializer;
import com.fasterxml.jackson.databind.deser.std.StringCollectionDeserializer;
import java.util.Collection;
import java.util.HashSet;
import java.util.Map;

/* loaded from: classes2.dex */
public abstract class JsonDeserializer {

    public abstract class None extends JsonDeserializer {
    }

    public JsonDeserializer A0L(C1ED c1ed) {
        return this;
    }

    public abstract Object A0P(C16n c16n, C19e c19e);

    public static FbJsonField A04(String str) {
        return FbJsonField.jsonField(ViewerContext.class.getDeclaredField(str), (Class) null, (C12h) null);
    }

    public static AnonymousClass138 A06(C16t c16t, C19e c19e, StdDeserializer stdDeserializer) {
        return c19e.A0B(c16t, stdDeserializer._valueClass);
    }

    public static C1A5 A08(C1A3 c1a3, Object obj) {
        return (C1A5) c1a3.A00.get(obj);
    }

    public static C14051Bw A09(C19e c19e) {
        C14051Bw c14051Bw = c19e.A01;
        if (c14051Bw != null) {
            return c14051Bw;
        }
        C14051Bw c14051Bw2 = new C14051Bw();
        c19e.A01 = c14051Bw2;
        return c14051Bw2;
    }

    public static C138618u A0A(C19e c19e) {
        C138618u c138618u = c19e.A02;
        if (c138618u == null) {
            return new C138618u();
        }
        c19e.A02 = null;
        return c138618u;
    }

    public static Class A0B(C19e c19e, BeanDeserializerBase beanDeserializerBase) {
        if (beanDeserializerBase._needViewProcesing) {
            return c19e._view;
        }
        return null;
    }

    public static Object A0D(C16n c16n, C19e c19e, JsonDeserializer jsonDeserializer, C19J c19j, Object obj) {
        if (obj == C16t.VALUE_NULL) {
            return null;
        }
        return c19j == null ? jsonDeserializer.A0P(c16n, c19e) : jsonDeserializer.A0N(c16n, c19e, c19j);
    }

    public static Object A0E(BeanDeserializerBase beanDeserializerBase) {
        Object A01 = beanDeserializerBase._valueInstantiator.A01();
        if (beanDeserializerBase._injectables != null) {
            beanDeserializerBase.A0q();
        }
        return A01;
    }

    public static void A0F(C16n c16n, C19e c19e, BeanDeserializerBase beanDeserializerBase, Object obj, String str) {
        C1AH c1ah = beanDeserializerBase._anySetter;
        if (c1ah != null) {
            c1ah.A01(obj, c1ah.A00(c16n, c19e), str);
        } else {
            beanDeserializerBase.A0c(c16n, c19e, obj, str);
        }
    }

    public static void A0H(BeanDeserializerBase beanDeserializerBase) {
        if (beanDeserializerBase._injectables != null) {
            beanDeserializerBase.A0q();
        }
    }

    public final Object A0M() {
        if (this instanceof NumberDeserializers$PrimitiveOrWrapperDeserializer) {
            return ((NumberDeserializers$PrimitiveOrWrapperDeserializer) this)._nullValue;
        }
        if (this instanceof BaseNodeDeserializer) {
            return C17o.A00;
        }
        return null;
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Code restructure failed: missing block: B:123:0x0162, code lost:
    
        if (r2._acceptBoolean != false) goto L122;
     */
    /* JADX WARN: Code restructure failed: missing block: B:125:0x0169, code lost:
    
        if (r2._acceptBoolean != false) goto L126;
     */
    /* JADX WARN: Removed duplicated region for block: B:130:0x0192 A[RETURN] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object A0N(X.C16n r3, X.C19e r4, X.C19J r5) {
        /*
            Method dump skipped, instructions count: 474
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.databind.JsonDeserializer.A0N(X.16n, X.19e, X.19J):java.lang.Object");
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Not initialized variable reg: 2, insn: 0x018d: INVOKE 
      (r5v1 ?? I:com.fasterxml.jackson.databind.deser.BeanDeserializerBase)
      (r7v0 ?? I:X.19e)
      (r8v0 ?? I:java.lang.Object)
      (r2 I:java.lang.String)
      (r0 I:java.lang.Throwable)
     VIRTUAL call: com.fasterxml.jackson.databind.deser.BeanDeserializerBase.A0t(X.19e, java.lang.Object, java.lang.String, java.lang.Throwable):void A[MD:(X.19e, java.lang.Object, java.lang.String, java.lang.Throwable):void (m)] (LINE:397), block:B:153:0x018d */
    /* JADX WARN: Type inference failed for: r8v7, types: [java.lang.Object, java.util.Map] */
    public final Object A0O(C16n c16n, C19e c19e, Object obj) {
        String A0t;
        Class cls;
        int length;
        if (this instanceof TypeWrappedDeserializer) {
            return ((TypeWrappedDeserializer) this).A01.A0O(c16n, c19e, obj);
        }
        if (this instanceof StringCollectionDeserializer) {
            Collection collection = (Collection) obj;
            StringCollectionDeserializer.A02(c16n, c19e, (StringCollectionDeserializer) this, collection);
            return collection;
        }
        if (!(this instanceof MapDeserializer)) {
            if (this instanceof CollectionDeserializer) {
                return ((CollectionDeserializer) this).A0f(c16n, c19e, (Collection) obj);
            }
            if (this instanceof BeanAsArrayDeserializer) {
                BeanAsArrayDeserializer beanAsArrayDeserializer = (BeanAsArrayDeserializer) this;
                A0H(beanAsArrayDeserializer);
                C1A5[] c1a5Arr = beanAsArrayDeserializer._orderedProperties;
                int i = 0;
                length = c1a5Arr.length;
                while (true) {
                    C16t A0S = c16n.A0S();
                    C16t c16t = C16t.END_ARRAY;
                    if (A0S == c16t) {
                        break;
                    }
                    if (i != length) {
                        C1A5 c1a5 = c1a5Arr[i];
                        if (c1a5 != null) {
                            try {
                                c1a5.A07(obj, c16n, c19e);
                            } catch (Exception e) {
                                beanAsArrayDeserializer.A0t(c19e, obj, c1a5._propName, e);
                            }
                        } else {
                            c16n.A0h();
                        }
                        i++;
                    } else if (beanAsArrayDeserializer._ignoreAllUnknown) {
                        while (c16n.A0S() != c16t) {
                            c16n.A0h();
                        }
                    }
                }
                throw AnonymousClass135.A00(c19e, AnonymousClass002.A05("Unexpected JSON values; expected at most ", " properties (in JSON Array)", length));
            }
            if (this instanceof BeanAsArrayBuilderDeserializer) {
                BeanAsArrayBuilderDeserializer beanAsArrayBuilderDeserializer = (BeanAsArrayBuilderDeserializer) this;
                A0H(beanAsArrayBuilderDeserializer);
                C1A5[] c1a5Arr2 = beanAsArrayBuilderDeserializer._orderedProperties;
                int i2 = 0;
                length = c1a5Arr2.length;
                Object obj2 = obj;
                while (true) {
                    C16t A0S2 = c16n.A0S();
                    C16t c16t2 = C16t.END_ARRAY;
                    if (A0S2 != c16t2) {
                        if (i2 != length) {
                            C1A5 c1a52 = c1a5Arr2[i2];
                            if (c1a52 != null) {
                                try {
                                    obj2 = c1a52.A04(c16n, c19e, obj2);
                                } catch (Exception e2) {
                                    beanAsArrayBuilderDeserializer.A0t(c19e, obj2, c1a52._propName, e2);
                                }
                            } else {
                                c16n.A0h();
                            }
                            i2++;
                            obj2 = obj2;
                        } else if (beanAsArrayBuilderDeserializer._ignoreAllUnknown) {
                            while (c16n.A0S() != c16t2) {
                                c16n.A0h();
                            }
                        }
                    }
                }
                try {
                    return C0S9.A0Y(obj2, beanAsArrayBuilderDeserializer._buildMethod.A00);
                } catch (Exception e3) {
                    beanAsArrayBuilderDeserializer.A0u(c19e, e3);
                }
            } else if (this instanceof BuilderBasedDeserializer) {
                BuilderBasedDeserializer builderBasedDeserializer = (BuilderBasedDeserializer) this;
                try {
                    return C0S9.A0Y(BuilderBasedDeserializer.A0J(c16n, c19e, builderBasedDeserializer, obj), builderBasedDeserializer._buildMethod.A00);
                } catch (Exception e4) {
                    builderBasedDeserializer.A0u(c19e, e4);
                }
            } else {
                if (!(this instanceof BeanDeserializer)) {
                    throw C0SA.A0R(AnonymousClass002.A09("Can not update object of type ", AnonymousClass000.A0C(obj), " (by deserializer of type ", AnonymousClass000.A0C(this), ")"));
                }
                BeanDeserializer beanDeserializer = (BeanDeserializer) this;
                A0H(beanDeserializer);
                try {
                    if (beanDeserializer._unwrappedPropertyHandler != null) {
                        C16t A05 = A05(c16n);
                        C16l A02 = C16d.A02(c16n);
                        A02.A0J();
                        Class A0B = A0B(c19e, beanDeserializer);
                        while (A05 == C16t.FIELD_NAME) {
                            String A0Z = c16n.A0Z();
                            C1A5 A00 = beanDeserializer._beanProperties.A00(A0Z);
                            c16n.A0S();
                            if (A00 != null) {
                                if (A0B == null || A00.A09(A0B)) {
                                    A00.A07(obj, c16n, c19e);
                                    A05 = c16n.A0S();
                                }
                                c16n.A0h();
                                A05 = c16n.A0S();
                            } else {
                                HashSet hashSet = beanDeserializer._ignorableProps;
                                if (hashSet == null || !hashSet.contains(A0Z)) {
                                    A02.A0T(A0Z);
                                    A02.A0f(c16n);
                                    C1AH c1ah = beanDeserializer._anySetter;
                                    if (c1ah != null) {
                                        A0G(c16n, c19e, c1ah, obj, A0Z);
                                    }
                                    A05 = c16n.A0S();
                                }
                                c16n.A0h();
                                A05 = c16n.A0S();
                            }
                        }
                        A02.A0G();
                        beanDeserializer._unwrappedPropertyHandler.A00(c19e, A02, obj);
                        return obj;
                    }
                    if (beanDeserializer._externalTypeIdHandler != null) {
                        BeanDeserializer.A0K(c16n, c19e, beanDeserializer, obj);
                        return obj;
                    }
                    C16t A052 = A05(c16n);
                    if (beanDeserializer._needViewProcesing && (cls = c19e._view) != null) {
                        BeanDeserializer.A0J(c16n, c19e, beanDeserializer, cls, obj);
                        return obj;
                    }
                    while (A052 == C16t.FIELD_NAME) {
                        String A0Z2 = c16n.A0Z();
                        C1A5 A07 = A07(c16n, beanDeserializer, A0Z2);
                        if (A07 != null) {
                            A07.A07(obj, c16n, c19e);
                        } else {
                            HashSet hashSet2 = beanDeserializer._ignorableProps;
                            if (hashSet2 == null || !hashSet2.contains(A0Z2)) {
                                A0F(c16n, c19e, beanDeserializer, obj, A0Z2);
                            } else {
                                c16n.A0h();
                            }
                        }
                        A052 = c16n.A0S();
                    }
                } catch (Exception e5) {
                    beanDeserializer.A0t(c19e, obj, A0t, e5);
                }
            }
            throw null;
        }
        MapDeserializer mapDeserializer = (MapDeserializer) this;
        obj = (Map) obj;
        C16t A0R = c16n.A0R();
        if (A0R != C16t.START_OBJECT && A0R != C16t.FIELD_NAME) {
            throw c19e.A0C(mapDeserializer._mapType._class);
        }
        if (!mapDeserializer._standardStringKey) {
            MapDeserializer.A02(c16n, c19e, mapDeserializer, obj);
            return obj;
        }
        MapDeserializer.A0J(c16n, c19e, mapDeserializer, obj);
        return obj;
    }

    public static int A03(C16n c16n) {
        return c16n.A0a().length();
    }

    public static C16t A05(C16n c16n) {
        C16t A0R = c16n.A0R();
        return A0R == C16t.START_OBJECT ? c16n.A0S() : A0R;
    }

    public static C1A5 A07(C16n c16n, BeanDeserializerBase beanDeserializerBase, String str) {
        c16n.A0S();
        return beanDeserializerBase._beanProperties.A00(str);
    }

    public static Object A0C(C16n c16n, C19e c19e, JsonDeserializer jsonDeserializer, C1Ak c1Ak) {
        return c1Ak.A02(jsonDeserializer.A0P(c16n, c19e));
    }

    public static void A0G(C16n c16n, C19e c19e, C1AH c1ah, Object obj, String str) {
        c1ah.A01(obj, c1ah.A00(c16n, c19e), str);
    }

    public static boolean A0I(C16n c16n, C19e c19e, C1A5 c1a5, C1BQ c1bq) {
        c1bq.A05[c1a5 instanceof C13981Au ? ((C13981Au) c1a5)._creatorIndex : -1] = c1a5.A03(c16n, c19e);
        int i = c1bq.A00 - 1;
        c1bq.A00 = i;
        return i <= 0;
    }
}
