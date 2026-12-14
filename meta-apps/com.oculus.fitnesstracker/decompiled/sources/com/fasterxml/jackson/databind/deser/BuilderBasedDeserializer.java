package com.fasterxml.jackson.databind.deser;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.C04360aV;
import X.C04380aX;
import X.C04390aY;
import X.C04410aa;
import X.C04450ae;
import X.C04500aj;
import X.C04610au;
import X.C05S;
import X.C08M;
import X.C0AF;
import X.C0K6;
import X.C0LO;
import X.C0MK;
import X.C0ZB;
import X.EnumC05110bw;
import com.fasterxml.jackson.databind.JsonDeserializer;
import com.fasterxml.jackson.databind.deser.impl.BeanAsArrayBuilderDeserializer;
import com.fasterxml.jackson.databind.deser.std.StdDeserializer;
import java.util.HashSet;
import java.util.Map;

/* loaded from: classes.dex */
public final class BuilderBasedDeserializer extends BeanDeserializerBase {
    public static final long serialVersionUID = 1;
    public final C05S _buildMethod;

    @Override // com.fasterxml.jackson.databind.deser.BeanDeserializerBase, com.fasterxml.jackson.databind.JsonDeserializer
    public final JsonDeserializer A0N(C0ZB c0zb) {
        return new BuilderBasedDeserializer(this, c0zb);
    }

    @Override // com.fasterxml.jackson.databind.deser.BeanDeserializerBase
    public final /* bridge */ /* synthetic */ BeanDeserializerBase A0h() {
        return new BeanAsArrayBuilderDeserializer(this, this._buildMethod, this._beanProperties.A04());
    }

    @Override // com.fasterxml.jackson.databind.deser.BeanDeserializerBase
    public final /* bridge */ /* synthetic */ BeanDeserializerBase A0i(C04390aY c04390aY) {
        return new BuilderBasedDeserializer(this, c04390aY);
    }

    @Override // com.fasterxml.jackson.databind.deser.BeanDeserializerBase
    public final /* bridge */ /* synthetic */ BeanDeserializerBase A0j(HashSet hashSet) {
        return new BuilderBasedDeserializer(this, hashSet);
    }

    /* JADX WARN: Code restructure failed: missing block: B:20:0x003f, code lost:
    
        r0 = r7.A0Z();
     */
    /* JADX WARN: Code restructure failed: missing block: B:22:0x007e, code lost:
    
        r5 = r5.A02(r8, r4);
     */
    /* JADX WARN: Code restructure failed: missing block: B:23:0x0082, code lost:
    
        if (r0 != r1) goto L122;
     */
    /* JADX WARN: Code restructure failed: missing block: B:24:0x0084, code lost:
    
        r7.A0Z();
        r2.A0i(r7);
        r0 = r7.A0Z();
     */
    /* JADX WARN: Code restructure failed: missing block: B:26:0x008f, code lost:
    
        r2.A0H();
     */
    /* JADX WARN: Code restructure failed: missing block: B:27:0x009a, code lost:
    
        if (r5.getClass() == r6._beanType._class) goto L44;
     */
    /* JADX WARN: Code restructure failed: missing block: B:29:0x00a2, code lost:
    
        throw X.C0LC.A01(r8, "Can not create polymorphic instances with unwrapped values");
     */
    /* JADX WARN: Code restructure failed: missing block: B:33:0x00a3, code lost:
    
        r1 = move-exception;
     */
    /* JADX WARN: Code restructure failed: missing block: B:34:0x00a4, code lost:
    
        A0x(r8, r6._beanType._class, r3, r1);
     */
    /* JADX WARN: Code restructure failed: missing block: B:58:0x00ad, code lost:
    
        r5 = r5.A02(r8, r4);
     */
    @Override // com.fasterxml.jackson.databind.deser.BeanDeserializerBase
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object A0r(X.C0MK r7, X.C0LO r8) {
        /*
            Method dump skipped, instructions count: 387
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.databind.deser.BuilderBasedDeserializer.A0r(X.0MK, X.0LO):java.lang.Object");
    }

    @Override // com.fasterxml.jackson.databind.deser.BeanDeserializerBase
    public final Object A0s(C0MK c0mk, C0LO c0lo) {
        C04380aX c04380aX = this._propertyBasedCreator;
        C04360aV A01 = c04380aX.A01(c0mk, c0lo, this._objectIdReader);
        EnumC05110bw A0Y = c0mk.A0Y();
        C08M c08m = null;
        while (A0Y == EnumC05110bw.FIELD_NAME) {
            String A0b = c0mk.A0b();
            c0mk.A0Z();
            C0AF A08 = StdDeserializer.A08(c04380aX, A0b);
            if (A08 != null) {
                if (StdDeserializer.A0L(c0mk, c0lo, A08, A01)) {
                    c0mk.A0Z();
                    try {
                        Object A02 = c04380aX.A02(c0lo, A01);
                        if (A02.getClass() != this._beanType._class) {
                            return A0t(c0mk, c0lo, c08m, A02);
                        }
                        if (c08m != null) {
                            A0w(c0lo, c08m, A02);
                        }
                        return A01(c0mk, c0lo, A02);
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
        }
        try {
            Object A022 = c04380aX.A02(c0lo, A01);
            if (c08m == null) {
                return A022;
            }
            if (A022.getClass() != this._beanType._class) {
                return A0t(null, c0lo, c08m, A022);
            }
            A0w(c0lo, c08m, A022);
            return A022;
        } catch (Exception e2) {
            A0y(c0lo, e2);
            throw null;
        }
    }

    public BuilderBasedDeserializer(BuilderBasedDeserializer builderBasedDeserializer, C0ZB c0zb) {
        super(builderBasedDeserializer, c0zb);
        this._buildMethod = builderBasedDeserializer._buildMethod;
    }

    private final Object A00(C0MK c0mk, C0LO c0lo, Class cls, Object obj) {
        EnumC05110bw A0Y = c0mk.A0Y();
        while (A0Y == EnumC05110bw.FIELD_NAME) {
            String A0b = c0mk.A0b();
            C0AF A07 = StdDeserializer.A07(c0mk, this, A0b);
            if (A07 != null) {
                if (A07.A0B(cls)) {
                    try {
                        obj = A07.A06(c0mk, c0lo, obj);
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
        return obj;
    }

    private final Object A01(C0MK c0mk, C0LO c0lo, Object obj) {
        Class cls;
        StdDeserializer.A0J(this);
        if (this._unwrappedPropertyHandler == null) {
            if (this._externalTypeIdHandler != null) {
                return A02(c0mk, c0lo, obj);
            }
            if (this._needViewProcesing && (cls = c0lo._view) != null) {
                return A00(c0mk, c0lo, cls, obj);
            }
            EnumC05110bw A0Y = c0mk.A0Y();
            if (A0Y == EnumC05110bw.START_OBJECT) {
                A0Y = c0mk.A0Z();
            }
            while (A0Y == EnumC05110bw.FIELD_NAME) {
                String A0b = c0mk.A0b();
                C0AF A07 = StdDeserializer.A07(c0mk, this, A0b);
                if (A07 != null) {
                    try {
                        obj = A07.A06(c0mk, c0lo, obj);
                        A0Y = c0mk.A0Z();
                    } catch (Exception e) {
                        A0x(c0lo, obj, A0b, e);
                    }
                } else {
                    HashSet hashSet = this._ignorableProps;
                    if (hashSet == null || !hashSet.contains(A0b)) {
                        StdDeserializer.A0G(c0mk, c0lo, this, obj, A0b);
                        A0Y = c0mk.A0Z();
                    } else {
                        c0mk.A0X();
                        A0Y = c0mk.A0Z();
                    }
                }
            }
            return obj;
        }
        EnumC05110bw A05 = StdDeserializer.A05(c0mk);
        C08M A00 = C08M.A00(c0mk);
        A00.A0K();
        Class A0B = StdDeserializer.A0B(c0lo, this);
        while (A05 == EnumC05110bw.FIELD_NAME) {
            String A0b2 = c0mk.A0b();
            C0AF A002 = this._beanProperties.A00(A0b2);
            c0mk.A0Z();
            if (A002 != null) {
                if (A0B == null || A002.A0B(A0B)) {
                    try {
                        obj = A002.A06(c0mk, c0lo, obj);
                        A05 = c0mk.A0Z();
                    } catch (Exception e2) {
                        A0x(c0lo, obj, A0b2, e2);
                    }
                }
                c0mk.A0X();
                A05 = c0mk.A0Z();
            } else {
                HashSet hashSet2 = this._ignorableProps;
                if (hashSet2 == null || !hashSet2.contains(A0b2)) {
                    A00.A0V(A0b2);
                    A00.A0i(c0mk);
                    C04500aj c04500aj = this._anySetter;
                    if (c04500aj != null) {
                        StdDeserializer.A0H(c0mk, c0lo, c04500aj, obj, A0b2);
                    }
                    A05 = c0mk.A0Z();
                }
                c0mk.A0X();
                A05 = c0mk.A0Z();
            }
        }
        A00.A0H();
        this._unwrappedPropertyHandler.A00(c0lo, A00, obj);
        return obj;
        throw null;
    }

    private final Object A02(C0MK c0mk, C0LO c0lo, Object obj) {
        Class A0B = StdDeserializer.A0B(c0lo, this);
        C04410aa c04410aa = new C04410aa(this._externalTypeIdHandler);
        while (c0mk.A0Y() != EnumC05110bw.END_OBJECT) {
            String A0b = c0mk.A0b();
            C0AF A07 = StdDeserializer.A07(c0mk, this, A0b);
            if (A07 != null) {
                if (A0B == null || A07.A0B(A0B)) {
                    try {
                        obj = A07.A06(c0mk, c0lo, obj);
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
        return obj;
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final Object A0O(C0MK c0mk, C0LO c0lo) {
        Object A0k;
        EnumC05110bw A0Y = c0mk.A0Y();
        if (A0Y != EnumC05110bw.START_OBJECT) {
            switch (A0Y.ordinal()) {
                case 2:
                case 5:
                    A0k = A0r(c0mk, c0lo);
                    break;
                case 3:
                    A0k = A0k(c0mk, c0lo);
                    break;
                case 4:
                default:
                    throw c0lo.A0C(this._beanType._class);
                case 6:
                    return c0mk.A0P();
                case 7:
                    A0k = A0o(c0mk, c0lo);
                    break;
                case 8:
                    A0k = A0n(c0mk, c0lo);
                    break;
                case 9:
                    A0k = A0m(c0mk, c0lo);
                    break;
                case 10:
                case 11:
                    A0k = A0l(c0mk, c0lo);
                    break;
            }
        } else {
            c0mk.A0Z();
            if (this._vanillaProcessing) {
                A0k = this._valueInstantiator.A05(c0lo);
                while (c0mk.A0Y() != EnumC05110bw.END_OBJECT) {
                    String A0b = c0mk.A0b();
                    C0AF A07 = StdDeserializer.A07(c0mk, this, A0b);
                    if (A07 != null) {
                        try {
                            A0k = A07.A06(c0mk, c0lo, A0k);
                        } catch (Exception e) {
                            A0x(c0lo, A0k, A0b, e);
                            throw null;
                        }
                    } else {
                        A0v(c0mk, c0lo, A0k, A0b);
                    }
                    c0mk.A0Z();
                }
            }
            A0k = A0r(c0mk, c0lo);
        }
        try {
            return AnonymousClass001.A0G(A0k, this._buildMethod.A00);
        } catch (Exception e2) {
            A0y(c0lo, e2);
            throw null;
        }
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final Object A0Q(C0MK c0mk, C0LO c0lo, Object obj) {
        try {
            return AnonymousClass001.A0G(A01(c0mk, c0lo, obj), this._buildMethod.A00);
        } catch (Exception e) {
            A0y(c0lo, e);
            throw null;
        }
    }

    public BuilderBasedDeserializer(C04610au c04610au, C04450ae c04450ae, C0K6 c0k6, HashSet hashSet, Map map, boolean z, boolean z2) {
        super(c04610au, c04450ae, c0k6, hashSet, map, z, z2);
        this._buildMethod = c04610au.A04;
        if (this._objectIdReader == null) {
            return;
        }
        StringBuilder A0h = AnonymousClass000.A0h("Can not use Object Id with Builder-based deserialization (type ");
        A0h.append(c0k6.A08);
        throw AnonymousClass000.A0E(AnonymousClass000.A0P(")", A0h));
    }

    public BuilderBasedDeserializer(BuilderBasedDeserializer builderBasedDeserializer, HashSet hashSet) {
        super(builderBasedDeserializer, hashSet);
        this._buildMethod = builderBasedDeserializer._buildMethod;
    }

    public BuilderBasedDeserializer(BuilderBasedDeserializer builderBasedDeserializer, C04390aY c04390aY) {
        super(builderBasedDeserializer, c04390aY);
        this._buildMethod = builderBasedDeserializer._buildMethod;
    }
}
