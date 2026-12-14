package com.fasterxml.jackson.databind.deser;

import X.AnonymousClass000;
import X.C0S9;
import X.C16d;
import X.C16l;
import X.C16n;
import X.C16t;
import X.C19e;
import X.C19f;
import X.C19q;
import X.C1A4;
import X.C1A5;
import X.C1AC;
import X.C1AE;
import X.C1AH;
import X.C1CT;
import X.C1ED;
import com.fasterxml.jackson.databind.JsonDeserializer;
import com.oculus.aidl.OVRServiceInterface;
import java.util.HashSet;
import java.util.Map;

/* loaded from: classes2.dex */
public class BuilderBasedDeserializer extends BeanDeserializerBase {
    public static final long serialVersionUID = 1;
    public final C1AC _buildMethod;

    public BuilderBasedDeserializer(BuilderBasedDeserializer builderBasedDeserializer, C1CT c1ct) {
        super(builderBasedDeserializer, c1ct);
        this._buildMethod = builderBasedDeserializer._buildMethod;
    }

    public static final Object A02(C16n c16n, C19e c19e, BuilderBasedDeserializer builderBasedDeserializer, Class cls, Object obj) {
        C16t A0R = c16n.A0R();
        while (A0R == C16t.FIELD_NAME) {
            String A0Z = c16n.A0Z();
            C1A5 A07 = JsonDeserializer.A07(c16n, builderBasedDeserializer, A0Z);
            if (A07 != null) {
                if (A07.A09(cls)) {
                    try {
                        obj = A07.A04(c16n, c19e, obj);
                        A0R = c16n.A0S();
                    } catch (Exception e) {
                        builderBasedDeserializer.A0t(c19e, obj, A0Z, e);
                        throw null;
                    }
                }
                c16n.A0h();
                A0R = c16n.A0S();
            } else {
                HashSet hashSet = builderBasedDeserializer._ignorableProps;
                if (hashSet == null || !hashSet.contains(A0Z)) {
                    JsonDeserializer.A0F(c16n, c19e, builderBasedDeserializer, obj, A0Z);
                    A0R = c16n.A0S();
                }
                c16n.A0h();
                A0R = c16n.A0S();
            }
        }
        return obj;
    }

    public static final Object A0J(C16n c16n, C19e c19e, BuilderBasedDeserializer builderBasedDeserializer, Object obj) {
        Class cls;
        JsonDeserializer.A0H(builderBasedDeserializer);
        if (builderBasedDeserializer._unwrappedPropertyHandler != null) {
            C16t A05 = JsonDeserializer.A05(c16n);
            C16l A02 = C16d.A02(c16n);
            A02.A0J();
            Class A0B = JsonDeserializer.A0B(c19e, builderBasedDeserializer);
            while (A05 == C16t.FIELD_NAME) {
                String A0Z = c16n.A0Z();
                C1A5 A00 = builderBasedDeserializer._beanProperties.A00(A0Z);
                c16n.A0S();
                if (A00 != null) {
                    if (A0B == null || A00.A09(A0B)) {
                        try {
                            obj = A00.A04(c16n, c19e, obj);
                            A05 = c16n.A0S();
                        } catch (Exception e) {
                            builderBasedDeserializer.A0t(c19e, obj, A0Z, e);
                            throw null;
                        }
                    }
                    c16n.A0h();
                    A05 = c16n.A0S();
                } else {
                    HashSet hashSet = builderBasedDeserializer._ignorableProps;
                    if (hashSet == null || !hashSet.contains(A0Z)) {
                        A02.A0T(A0Z);
                        A02.A0f(c16n);
                        C1AH c1ah = builderBasedDeserializer._anySetter;
                        if (c1ah != null) {
                            JsonDeserializer.A0G(c16n, c19e, c1ah, obj, A0Z);
                        }
                        A05 = c16n.A0S();
                    }
                    c16n.A0h();
                    A05 = c16n.A0S();
                }
            }
            A02.A0G();
            builderBasedDeserializer._unwrappedPropertyHandler.A00(c19e, A02, obj);
        } else {
            if (builderBasedDeserializer._externalTypeIdHandler != null) {
                return A0K(c16n, c19e, builderBasedDeserializer, obj);
            }
            if (builderBasedDeserializer._needViewProcesing && (cls = c19e._view) != null) {
                return A02(c16n, c19e, builderBasedDeserializer, cls, obj);
            }
            C16t A0R = c16n.A0R();
            if (A0R == C16t.START_OBJECT) {
                A0R = c16n.A0S();
            }
            while (A0R == C16t.FIELD_NAME) {
                String A0Z2 = c16n.A0Z();
                C1A5 A07 = JsonDeserializer.A07(c16n, builderBasedDeserializer, A0Z2);
                if (A07 != null) {
                    try {
                        obj = A07.A04(c16n, c19e, obj);
                        A0R = c16n.A0S();
                    } catch (Exception e2) {
                        builderBasedDeserializer.A0t(c19e, obj, A0Z2, e2);
                        throw null;
                    }
                } else {
                    HashSet hashSet2 = builderBasedDeserializer._ignorableProps;
                    if (hashSet2 == null || !hashSet2.contains(A0Z2)) {
                        JsonDeserializer.A0F(c16n, c19e, builderBasedDeserializer, obj, A0Z2);
                        A0R = c16n.A0S();
                    } else {
                        c16n.A0h();
                        A0R = c16n.A0S();
                    }
                }
            }
        }
        return obj;
    }

    public static final Object A0K(C16n c16n, C19e c19e, BuilderBasedDeserializer builderBasedDeserializer, Object obj) {
        Class A0B = JsonDeserializer.A0B(c19e, builderBasedDeserializer);
        C1A4 c1a4 = new C1A4(builderBasedDeserializer._externalTypeIdHandler);
        while (c16n.A0R() != C16t.END_OBJECT) {
            String A0Z = c16n.A0Z();
            C1A5 A07 = JsonDeserializer.A07(c16n, builderBasedDeserializer, A0Z);
            if (A07 != null) {
                if (A0B == null || A07.A09(A0B)) {
                    try {
                        obj = A07.A04(c16n, c19e, obj);
                        c16n.A0S();
                    } catch (Exception e) {
                        builderBasedDeserializer.A0t(c19e, obj, A0Z, e);
                        throw null;
                    }
                }
                c16n.A0h();
                c16n.A0S();
            } else {
                HashSet hashSet = builderBasedDeserializer._ignorableProps;
                if (hashSet == null || !hashSet.contains(A0Z)) {
                    if (!c1a4.A02(c16n, c19e, obj, A0Z)) {
                        C1AH c1ah = builderBasedDeserializer._anySetter;
                        if (c1ah != null) {
                            JsonDeserializer.A0G(c16n, c19e, c1ah, obj, A0Z);
                        } else {
                            builderBasedDeserializer.A0c(c16n, c19e, obj, A0Z);
                        }
                    }
                    c16n.A0S();
                }
                c16n.A0h();
                c16n.A0S();
            }
        }
        c1a4.A01(obj, c16n, c19e);
        return obj;
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final Object A0P(C16n c16n, C19e c19e) {
        Object A0m;
        C16t A0R = c16n.A0R();
        if (A0R != C16t.START_OBJECT) {
            switch (A0R.ordinal()) {
                case 2:
                case 5:
                    A0m = A0h(c16n, c19e);
                    break;
                case 3:
                    A0m = A0i(c16n, c19e);
                    break;
                case 4:
                default:
                    throw c19e.A0C(this._beanType._class);
                case OVRServiceInterface.Stub.TRANSACTION_getBaseURLEndpoint /* 6 */:
                    return c16n.A0X();
                case 7:
                    A0m = A0m(c16n, c19e);
                    break;
                case 8:
                    A0m = A0l(c16n, c19e);
                    break;
                case OVRServiceInterface.Stub.TRANSACTION_getLatestAvailableAppInformation /* 9 */:
                    A0m = A0k(c16n, c19e);
                    break;
                case OVRServiceInterface.Stub.TRANSACTION_getInvitableUsersFlowIntent /* 10 */:
                case OVRServiceInterface.Stub.TRANSACTION_getInstalledVRApplications /* 11 */:
                    A0m = A0j(c16n, c19e);
                    break;
            }
        } else {
            c16n.A0S();
            if (this._vanillaProcessing) {
                A0m = this._valueInstantiator.A01();
                while (c16n.A0R() != C16t.END_OBJECT) {
                    String A0Z = c16n.A0Z();
                    C1A5 A07 = JsonDeserializer.A07(c16n, this, A0Z);
                    if (A07 != null) {
                        try {
                            A0m = A07.A04(c16n, c19e, A0m);
                        } catch (Exception e) {
                            A0t(c19e, A0m, A0Z, e);
                            throw null;
                        }
                    } else {
                        A0r(c16n, c19e, A0m, A0Z);
                    }
                    c16n.A0S();
                }
            }
            A0m = A0h(c16n, c19e);
        }
        try {
            return C0S9.A0Y(A0m, this._buildMethod.A00);
        } catch (Exception e2) {
            A0u(c19e, e2);
            throw null;
        }
    }

    public BuilderBasedDeserializer(C19f c19f, C1AE c1ae, C19q c19q, HashSet hashSet, Map map, boolean z, boolean z2) {
        super(c19f, c1ae, c19q, hashSet, map, z, z2);
        this._buildMethod = c19f.A04;
        if (this._objectIdReader == null) {
            return;
        }
        StringBuilder A0O = AnonymousClass000.A0O("Can not use Object Id with Builder-based deserialization (type ");
        A0O.append(c19q.A08);
        throw AnonymousClass000.A09(AnonymousClass000.A0G(")", A0O));
    }

    public BuilderBasedDeserializer(BuilderBasedDeserializer builderBasedDeserializer, C1ED c1ed) {
        super(builderBasedDeserializer, c1ed);
        this._buildMethod = builderBasedDeserializer._buildMethod;
    }

    public BuilderBasedDeserializer(BuilderBasedDeserializer builderBasedDeserializer, HashSet hashSet) {
        super(builderBasedDeserializer, hashSet);
        this._buildMethod = builderBasedDeserializer._buildMethod;
    }
}
