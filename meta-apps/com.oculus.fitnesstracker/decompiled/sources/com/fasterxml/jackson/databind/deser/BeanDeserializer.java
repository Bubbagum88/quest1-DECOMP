package com.fasterxml.jackson.databind.deser;

import X.AnonymousClass000;
import X.C04360aV;
import X.C04380aX;
import X.C04390aY;
import X.C04410aa;
import X.C04450ae;
import X.C04500aj;
import X.C04610au;
import X.C08M;
import X.C0AF;
import X.C0K6;
import X.C0LC;
import X.C0LO;
import X.C0MK;
import X.C0ZB;
import X.EnumC05110bw;
import com.fasterxml.jackson.databind.JsonDeserializer;
import com.fasterxml.jackson.databind.deser.impl.BeanAsArrayDeserializer;
import com.fasterxml.jackson.databind.deser.std.StdDeserializer;
import java.io.Serializable;
import java.util.HashSet;
import java.util.Map;

/* loaded from: classes.dex */
public class BeanDeserializer extends BeanDeserializerBase implements Serializable {
    public static final long serialVersionUID = 1;

    private final void A02(C0MK c0mk, C0LO c0lo, Object obj) {
        Number number;
        Class A0B = StdDeserializer.A0B(c0lo, this);
        C04410aa c04410aa = new C04410aa(this._externalTypeIdHandler);
        while (c0mk.A0Y() != EnumC05110bw.END_OBJECT) {
            String A0b = c0mk.A0b();
            C0AF A07 = StdDeserializer.A07(c0mk, this, A0b);
            if (A07 != null) {
                if (c0mk.A0Y().isScalarValue() && (number = (Number) c04410aa.A00.get(A0b)) != null) {
                    int intValue = number.intValue();
                    if (A0b.equals(c04410aa.A01[intValue].A02)) {
                        String A0c = c0mk.A0c();
                        if (obj != null) {
                            C08M[] c08mArr = c04410aa.A02;
                            if (c08mArr[intValue] != null) {
                                C04410aa.A00(c0mk, c0lo, c04410aa, obj, A0c, intValue);
                                c08mArr[intValue] = null;
                            }
                        }
                        c04410aa.A03[intValue] = A0c;
                    }
                }
                if (A0B == null || A07.A0B(A0B)) {
                    try {
                        A07.A08(c0mk, c0lo, obj);
                        c0mk.A0Z();
                    } catch (Exception e) {
                        A0x(c0lo, obj, A0b, e);
                        throw null;
                    }
                }
                c0mk.A0X();
                c0mk.A0Z();
            } else {
                HashSet hashSet = this._ignorableProps;
                if (hashSet == null || !hashSet.contains(A0b)) {
                    if (!c04410aa.A02(c0mk, c0lo, obj, A0b)) {
                        C04500aj c04500aj = this._anySetter;
                        if (c04500aj != null) {
                            StdDeserializer.A0H(c0mk, c0lo, c04500aj, obj, A0b);
                        } else {
                            A0f(c0mk, c0lo, obj, A0b);
                        }
                    }
                    c0mk.A0Z();
                }
                c0mk.A0X();
                c0mk.A0Z();
            }
        }
        c04410aa.A01(c0mk, c0lo, obj);
    }

    private final Object A00(C0MK c0mk, C0LO c0lo) {
        Object A05 = this._valueInstantiator.A05(c0lo);
        while (c0mk.A0Y() != EnumC05110bw.END_OBJECT) {
            String A0b = c0mk.A0b();
            C0AF A07 = StdDeserializer.A07(c0mk, this, A0b);
            if (A07 != null) {
                try {
                    A07.A08(c0mk, c0lo, A05);
                } catch (Exception e) {
                    A0x(c0lo, A05, A0b, e);
                    throw null;
                }
            } else {
                A0v(c0mk, c0lo, A05, A0b);
            }
            c0mk.A0Z();
        }
        return A05;
    }

    @Override // com.fasterxml.jackson.databind.deser.BeanDeserializerBase
    public final BeanDeserializerBase A0h() {
        return new BeanAsArrayDeserializer(this, this._beanProperties.A04());
    }

    @Override // com.fasterxml.jackson.databind.deser.BeanDeserializerBase
    public final /* bridge */ /* synthetic */ BeanDeserializerBase A0i(C04390aY c04390aY) {
        return new BeanDeserializer(this, c04390aY);
    }

    @Override // com.fasterxml.jackson.databind.deser.BeanDeserializerBase
    public final /* bridge */ /* synthetic */ BeanDeserializerBase A0j(HashSet hashSet) {
        return new BeanDeserializer(this, hashSet);
    }

    /* JADX WARN: Code restructure failed: missing block: B:20:0x01c1, code lost:
    
        r0 = r14.A0Z();
     */
    /* JADX WARN: Code restructure failed: missing block: B:22:0x0200, code lost:
    
        r2 = r5.A02(r15, r4);
     */
    /* JADX WARN: Code restructure failed: missing block: B:23:0x0204, code lost:
    
        if (r0 != r1) goto L200;
     */
    /* JADX WARN: Code restructure failed: missing block: B:24:0x0206, code lost:
    
        r14.A0Z();
        r3.A0i(r14);
        r0 = r14.A0Z();
     */
    /* JADX WARN: Code restructure failed: missing block: B:26:0x0216, code lost:
    
        r3.A0H();
        r1 = r2.getClass();
        r2 = r2;
     */
    /* JADX WARN: Code restructure failed: missing block: B:27:0x0221, code lost:
    
        if (r1 != r13._beanType._class) goto L164;
     */
    /* JADX WARN: Code restructure failed: missing block: B:28:0x0223, code lost:
    
        r13._unwrappedPropertyHandler.A00(r15, r3, r2);
     */
    /* JADX WARN: Code restructure failed: missing block: B:29:0x0228, code lost:
    
        return r2;
     */
    /* JADX WARN: Code restructure failed: missing block: B:33:0x0280, code lost:
    
        r1 = move-exception;
     */
    /* JADX WARN: Code restructure failed: missing block: B:34:0x0281, code lost:
    
        A0x(r15, r13._beanType._class, r2, r1);
     */
    /* JADX WARN: Code restructure failed: missing block: B:58:0x0211, code lost:
    
        r2 = r5.A02(r15, r4);
     */
    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r2v11, types: [java.lang.Object] */
    /* JADX WARN: Type inference failed for: r2v15, types: [java.lang.Object, java.lang.String] */
    /* JADX WARN: Type inference failed for: r2v17, types: [java.lang.Object] */
    /* JADX WARN: Type inference failed for: r2v9, types: [java.lang.Object, java.lang.String] */
    @Override // com.fasterxml.jackson.databind.deser.BeanDeserializerBase
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public java.lang.Object A0r(X.C0MK r14, X.C0LO r15) {
        /*
            Method dump skipped, instructions count: 754
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.databind.deser.BeanDeserializer.A0r(X.0MK, X.0LO):java.lang.Object");
    }

    @Override // com.fasterxml.jackson.databind.deser.BeanDeserializerBase
    public final Object A0s(C0MK c0mk, C0LO c0lo) {
        Object A02;
        C04380aX c04380aX = this._propertyBasedCreator;
        C04360aV A01 = c04380aX.A01(c0mk, c0lo, this._objectIdReader);
        EnumC05110bw A0Y = c0mk.A0Y();
        C08M c08m = null;
        while (true) {
            if (A0Y == EnumC05110bw.FIELD_NAME) {
                String A0b = c0mk.A0b();
                c0mk.A0Z();
                C0AF A08 = StdDeserializer.A08(c04380aX, A0b);
                if (A08 != null) {
                    if (StdDeserializer.A0L(c0mk, c0lo, A08, A01)) {
                        c0mk.A0Z();
                        try {
                            A02 = c04380aX.A02(c0lo, A01);
                            if (A02.getClass() != this._beanType._class) {
                                return A0t(c0mk, c0lo, c08m, A02);
                            }
                            if (c08m != null) {
                                A0w(c0lo, c08m, A02);
                            }
                            A0Q(c0mk, c0lo, A02);
                        } catch (Exception e) {
                            A0x(c0lo, this._beanType._class, A0b, e);
                            throw null;
                        }
                    }
                } else if (!A01.A02(A0b)) {
                    C0AF A00 = this._beanProperties.A00(A0b);
                    if (A00 != null) {
                        A01.A01(A00, A00.A05(c0mk, c0lo));
                    } else {
                        HashSet hashSet = this._ignorableProps;
                        if (hashSet == null || !hashSet.contains(A0b)) {
                            C04500aj c04500aj = this._anySetter;
                            if (c04500aj != null) {
                                A01.A00(c04500aj, c04500aj.A00(c0mk, c0lo), A0b);
                            } else {
                                if (c08m == null) {
                                    c08m = C08M.A00(c0mk);
                                }
                                c08m.A0V(A0b);
                                c08m.A0i(c0mk);
                            }
                        } else {
                            c0mk.A0X();
                        }
                    }
                }
                A0Y = c0mk.A0Z();
            } else {
                try {
                    A02 = c04380aX.A02(c0lo, A01);
                    if (c08m != null) {
                        if (A02.getClass() != this._beanType._class) {
                            return A0t(null, c0lo, c08m, A02);
                        }
                        A0w(c0lo, c08m, A02);
                        return A02;
                    }
                } catch (Exception e2) {
                    A0y(c0lo, e2);
                    throw null;
                }
            }
        }
        return A02;
    }

    private final void A01(C0MK c0mk, C0LO c0lo, Class cls, Object obj) {
        EnumC05110bw A0Y = c0mk.A0Y();
        while (A0Y == EnumC05110bw.FIELD_NAME) {
            String A0b = c0mk.A0b();
            C0AF A07 = StdDeserializer.A07(c0mk, this, A0b);
            if (A07 != null) {
                if (A07.A0B(cls)) {
                    try {
                        A07.A08(c0mk, c0lo, obj);
                        A0Y = c0mk.A0Z();
                    } catch (Exception e) {
                        A0x(c0lo, obj, A0b, e);
                        throw null;
                    }
                }
                c0mk.A0X();
                A0Y = c0mk.A0Z();
            } else {
                HashSet hashSet = this._ignorableProps;
                if (hashSet == null || !hashSet.contains(A0b)) {
                    StdDeserializer.A0G(c0mk, c0lo, this, obj, A0b);
                    A0Y = c0mk.A0Z();
                }
                c0mk.A0X();
                A0Y = c0mk.A0Z();
            }
        }
    }

    @Override // com.fasterxml.jackson.databind.deser.BeanDeserializerBase, com.fasterxml.jackson.databind.JsonDeserializer
    public JsonDeserializer A0N(C0ZB c0zb) {
        return getClass() != BeanDeserializer.class ? this : new BeanDeserializer(this, c0zb);
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final Object A0O(C0MK c0mk, C0LO c0lo) {
        EnumC05110bw A0Y = c0mk.A0Y();
        if (A0Y == EnumC05110bw.START_OBJECT) {
            if (this._vanillaProcessing) {
                c0mk.A0Z();
                return A00(c0mk, c0lo);
            }
            c0mk.A0Z();
        } else {
            if (A0Y == null) {
                throw C0LC.A00(c0lo.A00, AnonymousClass000.A0P(this._beanType._class.getName(), AnonymousClass000.A0g("Unexpected end-of-input when trying to deserialize a ")));
            }
            switch (A0Y.ordinal()) {
                case 2:
                case 5:
                    if (this._vanillaProcessing) {
                        return A00(c0mk, c0lo);
                    }
                    break;
                case 3:
                    return A0k(c0mk, c0lo);
                case 4:
                default:
                    throw c0lo.A0C(this._beanType._class);
                case 6:
                    return c0mk.A0P();
                case 7:
                    return A0o(c0mk, c0lo);
                case 8:
                    return A0n(c0mk, c0lo);
                case 9:
                    return A0m(c0mk, c0lo);
                case 10:
                case 11:
                    return A0l(c0mk, c0lo);
            }
        }
        return this._objectIdReader != null ? A0p(c0mk, c0lo) : A0r(c0mk, c0lo);
    }

    /* JADX WARN: Not initialized variable reg: 2, insn: 0x00a0: INVOKE 
      (r5v0 ?? I:com.fasterxml.jackson.databind.deser.BeanDeserializerBase)
      (r7v0 ?? I:X.0LO)
      (r8v0 ?? I:java.lang.Object)
      (r2 I:java.lang.String)
      (r0 I:java.lang.Throwable)
     VIRTUAL call: com.fasterxml.jackson.databind.deser.BeanDeserializerBase.A0x(X.0LO, java.lang.Object, java.lang.String, java.lang.Throwable):void A[MD:(X.0LO, java.lang.Object, java.lang.String, java.lang.Throwable):void (m)] (LINE:160), block:B:58:0x00a0 */
    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final Object A0Q(C0MK c0mk, C0LO c0lo, Object obj) {
        String A0x;
        Class cls;
        StdDeserializer.A0J(this);
        try {
            if (this._unwrappedPropertyHandler == null) {
                if (this._externalTypeIdHandler != null) {
                    A02(c0mk, c0lo, obj);
                } else {
                    EnumC05110bw A05 = StdDeserializer.A05(c0mk);
                    if (this._needViewProcesing && (cls = c0lo._view) != null) {
                        A01(c0mk, c0lo, cls, obj);
                        return obj;
                    }
                    while (A05 == EnumC05110bw.FIELD_NAME) {
                        String A0b = c0mk.A0b();
                        C0AF A07 = StdDeserializer.A07(c0mk, this, A0b);
                        if (A07 != null) {
                            A07.A08(c0mk, c0lo, obj);
                        } else {
                            HashSet hashSet = this._ignorableProps;
                            if (hashSet == null || !hashSet.contains(A0b)) {
                                StdDeserializer.A0G(c0mk, c0lo, this, obj, A0b);
                            } else {
                                c0mk.A0X();
                            }
                        }
                        A05 = c0mk.A0Z();
                    }
                }
                return obj;
            }
            EnumC05110bw A052 = StdDeserializer.A05(c0mk);
            C08M A00 = C08M.A00(c0mk);
            A00.A0K();
            Class A0B = StdDeserializer.A0B(c0lo, this);
            while (A052 == EnumC05110bw.FIELD_NAME) {
                String A0b2 = c0mk.A0b();
                C0AF A002 = this._beanProperties.A00(A0b2);
                c0mk.A0Z();
                if (A002 != null) {
                    if (A0B == null || A002.A0B(A0B)) {
                        A002.A08(c0mk, c0lo, obj);
                        A052 = c0mk.A0Z();
                    }
                    c0mk.A0X();
                    A052 = c0mk.A0Z();
                } else {
                    HashSet hashSet2 = this._ignorableProps;
                    if (hashSet2 == null || !hashSet2.contains(A0b2)) {
                        A00.A0V(A0b2);
                        A00.A0i(c0mk);
                        C04500aj c04500aj = this._anySetter;
                        if (c04500aj != null) {
                            StdDeserializer.A0H(c0mk, c0lo, c04500aj, obj, A0b2);
                        }
                        A052 = c0mk.A0Z();
                    }
                    c0mk.A0X();
                    A052 = c0mk.A0Z();
                }
            }
            A00.A0H();
            this._unwrappedPropertyHandler.A00(c0lo, A00, obj);
            return obj;
        } catch (Exception e) {
            A0x(c0lo, obj, A0x, e);
            throw null;
        }
    }

    public BeanDeserializer(BeanDeserializerBase beanDeserializerBase, C0ZB c0zb) {
        super(beanDeserializerBase, c0zb);
    }

    public BeanDeserializer(C04610au c04610au, C04450ae c04450ae, C0K6 c0k6, HashSet hashSet, Map map, boolean z, boolean z2) {
        super(c04610au, c04450ae, c0k6, hashSet, map, z, z2);
    }

    public BeanDeserializer(BeanDeserializerBase beanDeserializerBase, HashSet hashSet) {
        super(beanDeserializerBase, hashSet);
    }

    public BeanDeserializer(BeanDeserializerBase beanDeserializerBase, C04390aY c04390aY) {
        super(beanDeserializerBase, c04390aY);
    }

    public BeanDeserializer(BeanDeserializerBase beanDeserializerBase) {
        super(beanDeserializerBase, beanDeserializerBase._ignoreAllUnknown);
    }
}
