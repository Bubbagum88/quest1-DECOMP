package com.fasterxml.jackson.databind.deser;

import X.AbstractC01770wN;
import X.AnonymousClass000;
import X.C02000zV;
import X.C02751He;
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
import java.util.HashSet;
import java.util.Map;

/* loaded from: classes2.dex */
public final class BuilderBasedDeserializer extends BeanDeserializerBase {
    public static final long serialVersionUID = 1;
    public final C02751He _buildMethod;

    public BuilderBasedDeserializer(BuilderBasedDeserializer builderBasedDeserializer, C1Gj c1Gj) {
        super(builderBasedDeserializer, c1Gj);
        this._buildMethod = builderBasedDeserializer._buildMethod;
    }

    public static final Object A00(C0eT c0eT, C0eK c0eK, BuilderBasedDeserializer builderBasedDeserializer, Class cls, Object obj) {
        C0va A0Z = c0eT.A0Z();
        while (A0Z == C0va.FIELD_NAME) {
            String A0c = c0eT.A0c();
            C1Gr A04 = StdDeserializer.A04(c0eT, builderBasedDeserializer, A0c);
            if (A04 != null) {
                if (A04.A09(cls)) {
                    try {
                        obj = A04.A04(c0eT, c0eK, obj);
                        A0Z = c0eT.A0a();
                    } catch (Exception e) {
                        builderBasedDeserializer.A0t(c0eK, obj, A0c, e);
                        throw null;
                    }
                }
                c0eT.A0Y();
                A0Z = c0eT.A0a();
            } else {
                HashSet hashSet = builderBasedDeserializer._ignorableProps;
                if (hashSet == null || !hashSet.contains(A0c)) {
                    StdDeserializer.A0B(c0eT, c0eK, builderBasedDeserializer, obj, A0c);
                    A0Z = c0eT.A0a();
                }
                c0eT.A0Y();
                A0Z = c0eT.A0a();
            }
        }
        return obj;
    }

    public static final Object A0F(C0eT c0eT, C0eK c0eK, BuilderBasedDeserializer builderBasedDeserializer, Object obj) {
        Class cls;
        StdDeserializer.A0E(c0eK, builderBasedDeserializer);
        if (builderBasedDeserializer._unwrappedPropertyHandler != null) {
            C0va A02 = StdDeserializer.A02(c0eT);
            C1Fg A00 = C1Fg.A00(c0eT);
            A00.A08();
            Class A06 = StdDeserializer.A06(c0eK, builderBasedDeserializer);
            while (A02 == C0va.FIELD_NAME) {
                String A0c = c0eT.A0c();
                C1Gr A002 = builderBasedDeserializer._beanProperties.A00(A0c);
                c0eT.A0a();
                if (A002 != null) {
                    if (A06 == null || A002.A09(A06)) {
                        try {
                            obj = A002.A04(c0eT, c0eK, obj);
                            A02 = c0eT.A0a();
                        } catch (Exception e) {
                            builderBasedDeserializer.A0t(c0eK, obj, A0c, e);
                            throw null;
                        }
                    }
                    c0eT.A0Y();
                    A02 = c0eT.A0a();
                } else {
                    HashSet hashSet = builderBasedDeserializer._ignorableProps;
                    if (hashSet == null || !hashSet.contains(A0c)) {
                        A00.A0A(A0c);
                        A00.A09(c0eT);
                        C1Gt c1Gt = builderBasedDeserializer._anySetter;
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
            builderBasedDeserializer._unwrappedPropertyHandler.A00(c0eK, A00, obj);
        } else {
            if (builderBasedDeserializer._externalTypeIdHandler != null) {
                return A0H(c0eT, c0eK, builderBasedDeserializer, obj);
            }
            if (builderBasedDeserializer._needViewProcesing && (cls = c0eK._view) != null) {
                return A00(c0eT, c0eK, builderBasedDeserializer, cls, obj);
            }
            C0va A0Z = c0eT.A0Z();
            if (A0Z == C0va.START_OBJECT) {
                A0Z = c0eT.A0a();
            }
            while (A0Z == C0va.FIELD_NAME) {
                String A0c2 = c0eT.A0c();
                C1Gr A04 = StdDeserializer.A04(c0eT, builderBasedDeserializer, A0c2);
                if (A04 != null) {
                    try {
                        obj = A04.A04(c0eT, c0eK, obj);
                        A0Z = c0eT.A0a();
                    } catch (Exception e2) {
                        builderBasedDeserializer.A0t(c0eK, obj, A0c2, e2);
                        throw null;
                    }
                } else {
                    HashSet hashSet2 = builderBasedDeserializer._ignorableProps;
                    if (hashSet2 == null || !hashSet2.contains(A0c2)) {
                        StdDeserializer.A0B(c0eT, c0eK, builderBasedDeserializer, obj, A0c2);
                        A0Z = c0eT.A0a();
                    } else {
                        c0eT.A0Y();
                        A0Z = c0eT.A0a();
                    }
                }
            }
        }
        return obj;
    }

    public static final Object A0H(C0eT c0eT, C0eK c0eK, BuilderBasedDeserializer builderBasedDeserializer, Object obj) {
        Class A06 = StdDeserializer.A06(c0eK, builderBasedDeserializer);
        C1H8 c1h8 = new C1H8(builderBasedDeserializer._externalTypeIdHandler);
        while (c0eT.A0Z() != C0va.END_OBJECT) {
            String A0c = c0eT.A0c();
            C1Gr A04 = StdDeserializer.A04(c0eT, builderBasedDeserializer, A0c);
            if (A04 != null) {
                if (A06 == null || A04.A09(A06)) {
                    try {
                        obj = A04.A04(c0eT, c0eK, obj);
                        c0eT.A0a();
                    } catch (Exception e) {
                        builderBasedDeserializer.A0t(c0eK, obj, A0c, e);
                        throw null;
                    }
                }
                c0eT.A0Y();
                c0eT.A0a();
            } else {
                HashSet hashSet = builderBasedDeserializer._ignorableProps;
                if (hashSet == null || !hashSet.contains(A0c)) {
                    if (!c1h8.A02(c0eT, c0eK, obj, A0c)) {
                        C1Gt c1Gt = builderBasedDeserializer._anySetter;
                        if (c1Gt != null) {
                            StdDeserializer.A0C(c0eT, c0eK, c1Gt, obj, A0c);
                        } else {
                            builderBasedDeserializer.A0d(c0eT, c0eK, obj, A0c);
                        }
                    }
                    c0eT.A0a();
                }
                c0eT.A0Y();
                c0eT.A0a();
            }
        }
        c1h8.A01(c0eT, c0eK, obj);
        return obj;
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final Object A0O(C0eT c0eT, C0eK c0eK) {
        Object A0n;
        C0va A0Z = c0eT.A0Z();
        if (A0Z != C0va.START_OBJECT) {
            switch (A0Z.ordinal()) {
                case 2:
                case 5:
                    A0n = A0i(c0eT, c0eK);
                    break;
                case 3:
                    A0n = A0j(c0eT, c0eK);
                    break;
                case 4:
                default:
                    throw c0eK.A0B(this._beanType._class);
                case 6:
                    return c0eT.A0Q();
                case 7:
                    A0n = A0n(c0eT, c0eK);
                    break;
                case 8:
                    A0n = A0m(c0eT, c0eK);
                    break;
                case 9:
                    A0n = A0l(c0eT, c0eK);
                    break;
                case 10:
                case 11:
                    A0n = A0k(c0eT, c0eK);
                    break;
            }
        } else {
            c0eT.A0a();
            if (this._vanillaProcessing) {
                A0n = this._valueInstantiator.A01();
                while (c0eT.A0Z() != C0va.END_OBJECT) {
                    String A0c = c0eT.A0c();
                    C1Gr A04 = StdDeserializer.A04(c0eT, this, A0c);
                    if (A04 != null) {
                        try {
                            A0n = A04.A04(c0eT, c0eK, A0n);
                        } catch (Exception e) {
                            A0t(c0eK, A0n, A0c, e);
                            throw null;
                        }
                    } else {
                        A0r(c0eT, c0eK, A0n, A0c);
                    }
                    c0eT.A0a();
                }
            }
            A0n = A0i(c0eT, c0eK);
        }
        try {
            return this._buildMethod.A00.invoke(A0n, C02000zV.A1a());
        } catch (Exception e2) {
            A0u(c0eK, e2);
            throw null;
        }
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final Object A0Q(C0eT c0eT, C0eK c0eK, Object obj) {
        try {
            return this._buildMethod.A00.invoke(A0F(c0eT, c0eK, this, obj), C02000zV.A1a());
        } catch (Exception e) {
            A0u(c0eK, e);
            throw null;
        }
    }

    public BuilderBasedDeserializer(AbstractC01770wN abstractC01770wN, C1HO c1ho, C1HA c1ha, HashSet hashSet, Map map, boolean z, boolean z2) {
        super(abstractC01770wN, c1ho, c1ha, hashSet, map, z, z2);
        this._buildMethod = c1ho.A04;
        if (this._objectIdReader == null) {
            return;
        }
        StringBuilder A0o = AnonymousClass000.A0o("Can not use Object Id with Builder-based deserialization (type ");
        A0o.append(abstractC01770wN.A00);
        throw AnonymousClass000.A0X(AnonymousClass000.A0k(")", A0o));
    }

    public BuilderBasedDeserializer(BuilderBasedDeserializer builderBasedDeserializer, C1JP c1jp) {
        super(builderBasedDeserializer, c1jp);
        this._buildMethod = builderBasedDeserializer._buildMethod;
    }

    public BuilderBasedDeserializer(BuilderBasedDeserializer builderBasedDeserializer, HashSet hashSet) {
        super(builderBasedDeserializer, hashSet);
        this._buildMethod = builderBasedDeserializer._buildMethod;
    }
}
