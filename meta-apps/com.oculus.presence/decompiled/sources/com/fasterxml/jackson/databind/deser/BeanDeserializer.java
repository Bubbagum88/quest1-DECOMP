package com.fasterxml.jackson.databind.deser;

import X.AbstractC01770wN;
import X.C00170Hu;
import X.C0eH;
import X.C0eK;
import X.C0eT;
import X.C0va;
import X.C1Fg;
import X.C1Gj;
import X.C1Gr;
import X.C1Gt;
import X.C1H8;
import X.C1HA;
import X.C1HO;
import X.C1JP;
import com.fasterxml.jackson.databind.deser.std.StdDeserializer;
import java.io.Serializable;
import java.util.HashSet;
import java.util.Map;

/* loaded from: classes2.dex */
public class BeanDeserializer extends BeanDeserializerBase implements Serializable {
    public static final long serialVersionUID = 1;

    public static final void A0H(C0eT c0eT, C0eK c0eK, BeanDeserializer beanDeserializer, Object obj) {
        Number number;
        Class A06 = StdDeserializer.A06(c0eK, beanDeserializer);
        C1H8 c1h8 = new C1H8(beanDeserializer._externalTypeIdHandler);
        while (c0eT.A0Z() != C0va.END_OBJECT) {
            String A0c = c0eT.A0c();
            C1Gr A04 = StdDeserializer.A04(c0eT, beanDeserializer, A0c);
            if (A04 != null) {
                if (c0eT.A0Z().A00() && (number = (Number) c1h8.A00.get(A0c)) != null) {
                    int intValue = number.intValue();
                    if (A0c.equals(c1h8.A01[intValue].A02)) {
                        String A0d = c0eT.A0d();
                        if (obj != null) {
                            C1Fg[] c1FgArr = c1h8.A02;
                            if (c1FgArr[intValue] != null) {
                                C1H8.A00(c0eT, c0eK, c1h8, obj, A0d, intValue);
                                c1FgArr[intValue] = null;
                            }
                        }
                        c1h8.A03[intValue] = A0d;
                    }
                }
                if (A06 == null || A04.A09(A06)) {
                    try {
                        A04.A06(c0eT, c0eK, obj);
                        c0eT.A0a();
                    } catch (Exception e) {
                        beanDeserializer.A0t(c0eK, obj, A0c, e);
                        throw null;
                    }
                }
                c0eT.A0Y();
                c0eT.A0a();
            } else {
                HashSet hashSet = beanDeserializer._ignorableProps;
                if (hashSet == null || !hashSet.contains(A0c)) {
                    if (!c1h8.A02(c0eT, c0eK, obj, A0c)) {
                        C1Gt c1Gt = beanDeserializer._anySetter;
                        if (c1Gt != null) {
                            StdDeserializer.A0C(c0eT, c0eK, c1Gt, obj, A0c);
                        } else {
                            beanDeserializer.A0d(c0eT, c0eK, obj, A0c);
                        }
                    }
                    c0eT.A0a();
                }
                c0eT.A0Y();
                c0eT.A0a();
            }
        }
        c1h8.A01(c0eT, c0eK, obj);
    }

    public BeanDeserializer(BeanDeserializerBase beanDeserializerBase) {
        super(beanDeserializerBase, beanDeserializerBase._ignoreAllUnknown);
    }

    private final Object A00(C0eT c0eT, C0eK c0eK) {
        Object A01 = this._valueInstantiator.A01();
        while (c0eT.A0Z() != C0va.END_OBJECT) {
            String A0c = c0eT.A0c();
            C1Gr A04 = StdDeserializer.A04(c0eT, this, A0c);
            if (A04 != null) {
                try {
                    A04.A06(c0eT, c0eK, A01);
                } catch (Exception e) {
                    A0t(c0eK, A01, A0c, e);
                    throw null;
                }
            } else {
                A0r(c0eT, c0eK, A01, A0c);
            }
            c0eT.A0a();
        }
        return A01;
    }

    public static final void A0F(C0eT c0eT, C0eK c0eK, BeanDeserializer beanDeserializer, Class cls, Object obj) {
        C0va A0Z = c0eT.A0Z();
        while (A0Z == C0va.FIELD_NAME) {
            String A0c = c0eT.A0c();
            C1Gr A04 = StdDeserializer.A04(c0eT, beanDeserializer, A0c);
            if (A04 != null) {
                if (A04.A09(cls)) {
                    try {
                        A04.A06(c0eT, c0eK, obj);
                        A0Z = c0eT.A0a();
                    } catch (Exception e) {
                        beanDeserializer.A0t(c0eK, obj, A0c, e);
                        throw null;
                    }
                }
                c0eT.A0Y();
                A0Z = c0eT.A0a();
            } else {
                HashSet hashSet = beanDeserializer._ignorableProps;
                if (hashSet == null || !hashSet.contains(A0c)) {
                    StdDeserializer.A0B(c0eT, c0eK, beanDeserializer, obj, A0c);
                    A0Z = c0eT.A0a();
                }
                c0eT.A0Y();
                A0Z = c0eT.A0a();
            }
        }
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final Object A0O(C0eT c0eT, C0eK c0eK) {
        C0va A0Z = c0eT.A0Z();
        if (A0Z == C0va.START_OBJECT) {
            if (this._vanillaProcessing) {
                c0eT.A0a();
                return A00(c0eT, c0eK);
            }
            c0eT.A0a();
        } else {
            if (A0Z == null) {
                throw C0eH.A00(c0eK.A00, C00170Hu.A08("Unexpected end-of-input when trying to deserialize a ", this._beanType._class.getName()));
            }
            switch (A0Z.ordinal()) {
                case 2:
                case 5:
                    if (this._vanillaProcessing) {
                        return A00(c0eT, c0eK);
                    }
                    break;
                case 3:
                    return A0j(c0eT, c0eK);
                case 4:
                default:
                    throw c0eK.A0B(this._beanType._class);
                case 6:
                    return c0eT.A0Q();
                case 7:
                    return A0n(c0eT, c0eK);
                case 8:
                    return A0m(c0eT, c0eK);
                case 9:
                    return A0l(c0eT, c0eK);
                case 10:
                case 11:
                    return A0k(c0eT, c0eK);
            }
        }
        return this._objectIdReader != null ? A0o(c0eT, c0eK) : A0i(c0eT, c0eK);
    }

    /* JADX WARN: Not initialized variable reg: 2, insn: 0x0097: INVOKE 
      (r5v0 ?? I:com.fasterxml.jackson.databind.deser.BeanDeserializerBase)
      (r7v0 ?? I:X.0eK)
      (r8v0 ?? I:java.lang.Object)
      (r2 I:java.lang.String)
      (r0 I:java.lang.Throwable)
     VIRTUAL call: com.fasterxml.jackson.databind.deser.BeanDeserializerBase.A0t(X.0eK, java.lang.Object, java.lang.String, java.lang.Throwable):void A[MD:(X.0eK, java.lang.Object, java.lang.String, java.lang.Throwable):void (m)] (LINE:151), block:B:58:0x0097 */
    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final Object A0Q(C0eT c0eT, C0eK c0eK, Object obj) {
        String A0t;
        Class cls;
        StdDeserializer.A0E(c0eK, this);
        try {
            if (this._unwrappedPropertyHandler != null) {
                C0va A02 = StdDeserializer.A02(c0eT);
                C1Fg A00 = C1Fg.A00(c0eT);
                A00.A08();
                Class A06 = StdDeserializer.A06(c0eK, this);
                while (A02 == C0va.FIELD_NAME) {
                    String A0c = c0eT.A0c();
                    C1Gr A002 = this._beanProperties.A00(A0c);
                    c0eT.A0a();
                    if (A002 != null) {
                        if (A06 == null || A002.A09(A06)) {
                            A002.A06(c0eT, c0eK, obj);
                            A02 = c0eT.A0a();
                        }
                        c0eT.A0Y();
                        A02 = c0eT.A0a();
                    } else {
                        HashSet hashSet = this._ignorableProps;
                        if (hashSet == null || !hashSet.contains(A0c)) {
                            A00.A0A(A0c);
                            A00.A09(c0eT);
                            C1Gt c1Gt = this._anySetter;
                            if (c1Gt != null) {
                                StdDeserializer.A0C(c0eT, c0eK, c1Gt, obj, A0c);
                            }
                            A02 = c0eT.A0a();
                        }
                        c0eT.A0Y();
                        A02 = c0eT.A0a();
                    }
                }
                A00.A06();
                this._unwrappedPropertyHandler.A00(c0eK, A00, obj);
            } else {
                if (this._externalTypeIdHandler != null) {
                    A0H(c0eT, c0eK, this, obj);
                    return obj;
                }
                C0va A022 = StdDeserializer.A02(c0eT);
                if (this._needViewProcesing && (cls = c0eK._view) != null) {
                    A0F(c0eT, c0eK, this, cls, obj);
                    return obj;
                }
                while (A022 == C0va.FIELD_NAME) {
                    String A0c2 = c0eT.A0c();
                    C1Gr A04 = StdDeserializer.A04(c0eT, this, A0c2);
                    if (A04 != null) {
                        A04.A06(c0eT, c0eK, obj);
                    } else {
                        HashSet hashSet2 = this._ignorableProps;
                        if (hashSet2 == null || !hashSet2.contains(A0c2)) {
                            StdDeserializer.A0B(c0eT, c0eK, this, obj, A0c2);
                        } else {
                            c0eT.A0Y();
                        }
                    }
                    A022 = c0eT.A0a();
                }
            }
            return obj;
        } catch (Exception e) {
            A0t(c0eK, obj, A0t, e);
            throw null;
        }
    }

    public BeanDeserializer(AbstractC01770wN abstractC01770wN, C1HO c1ho, C1HA c1ha, HashSet hashSet, Map map, boolean z, boolean z2) {
        super(abstractC01770wN, c1ho, c1ha, hashSet, map, z, z2);
    }

    public BeanDeserializer(BeanDeserializerBase beanDeserializerBase, C1Gj c1Gj) {
        super(beanDeserializerBase, c1Gj);
    }

    public BeanDeserializer(BeanDeserializerBase beanDeserializerBase, C1JP c1jp) {
        super(beanDeserializerBase, c1jp);
    }

    public BeanDeserializer(BeanDeserializerBase beanDeserializerBase, HashSet hashSet) {
        super(beanDeserializerBase, hashSet);
    }
}
