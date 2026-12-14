package com.fasterxml.jackson.databind.deser;

import X.AnonymousClass138;
import X.C0S9;
import X.C16l;
import X.C16n;
import X.C16t;
import X.C19e;
import X.C19f;
import X.C19q;
import X.C1A4;
import X.C1A5;
import X.C1AE;
import X.C1AH;
import X.C1CT;
import X.C1ED;
import com.fasterxml.jackson.databind.JsonDeserializer;
import com.oculus.aidl.OVRServiceInterface;
import java.io.Serializable;
import java.util.HashSet;
import java.util.Map;

/* loaded from: classes2.dex */
public class BeanDeserializer extends BeanDeserializerBase implements Serializable {
    public static final long serialVersionUID = 1;

    public static final void A0K(C16n c16n, C19e c19e, BeanDeserializer beanDeserializer, Object obj) {
        Integer num;
        Class A0B = JsonDeserializer.A0B(c19e, beanDeserializer);
        C1A4 c1a4 = new C1A4(beanDeserializer._externalTypeIdHandler);
        while (c16n.A0R() != C16t.END_OBJECT) {
            String A0Z = c16n.A0Z();
            C1A5 A07 = JsonDeserializer.A07(c16n, beanDeserializer, A0Z);
            if (A07 != null) {
                if (c16n.A0R().isScalarValue() && (num = (Integer) c1a4.A00.get(A0Z)) != null) {
                    int intValue = num.intValue();
                    if (A0Z.equals(c1a4.A01[intValue].A02)) {
                        String A0a = c16n.A0a();
                        if (obj != null) {
                            C16l[] c16lArr = c1a4.A02;
                            if (c16lArr[intValue] != null) {
                                C1A4.A00(c16n, c19e, c1a4, obj, A0a, intValue);
                                c16lArr[intValue] = null;
                            }
                        }
                        c1a4.A03[intValue] = A0a;
                    }
                }
                if (A0B == null || A07.A09(A0B)) {
                    try {
                        A07.A07(obj, c16n, c19e);
                        c16n.A0S();
                    } catch (Exception e) {
                        beanDeserializer.A0t(c19e, obj, A0Z, e);
                        throw null;
                    }
                }
                c16n.A0h();
                c16n.A0S();
            } else {
                HashSet hashSet = beanDeserializer._ignorableProps;
                if (hashSet == null || !hashSet.contains(A0Z)) {
                    if (!c1a4.A02(c16n, c19e, obj, A0Z)) {
                        C1AH c1ah = beanDeserializer._anySetter;
                        if (c1ah != null) {
                            JsonDeserializer.A0G(c16n, c19e, c1ah, obj, A0Z);
                        } else {
                            beanDeserializer.A0c(c16n, c19e, obj, A0Z);
                        }
                    }
                    c16n.A0S();
                }
                c16n.A0h();
                c16n.A0S();
            }
        }
        c1a4.A01(obj, c16n, c19e);
    }

    private final Object A02(C16n c16n, C19e c19e) {
        Object A01 = this._valueInstantiator.A01();
        while (c16n.A0R() != C16t.END_OBJECT) {
            String A0Z = c16n.A0Z();
            C1A5 A07 = JsonDeserializer.A07(c16n, this, A0Z);
            if (A07 != null) {
                try {
                    A07.A07(A01, c16n, c19e);
                } catch (Exception e) {
                    A0t(c19e, A01, A0Z, e);
                    throw null;
                }
            } else {
                A0r(c16n, c19e, A01, A0Z);
            }
            c16n.A0S();
        }
        return A01;
    }

    public static final void A0J(C16n c16n, C19e c19e, BeanDeserializer beanDeserializer, Class cls, Object obj) {
        C16t A0R = c16n.A0R();
        while (A0R == C16t.FIELD_NAME) {
            String A0Z = c16n.A0Z();
            C1A5 A07 = JsonDeserializer.A07(c16n, beanDeserializer, A0Z);
            if (A07 != null) {
                if (A07.A09(cls)) {
                    try {
                        A07.A07(obj, c16n, c19e);
                        A0R = c16n.A0S();
                    } catch (Exception e) {
                        beanDeserializer.A0t(c19e, obj, A0Z, e);
                        throw null;
                    }
                }
                c16n.A0h();
                A0R = c16n.A0S();
            } else {
                HashSet hashSet = beanDeserializer._ignorableProps;
                if (hashSet == null || !hashSet.contains(A0Z)) {
                    JsonDeserializer.A0F(c16n, c19e, beanDeserializer, obj, A0Z);
                    A0R = c16n.A0S();
                }
                c16n.A0h();
                A0R = c16n.A0S();
            }
        }
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final Object A0P(C16n c16n, C19e c19e) {
        C16t A0R = c16n.A0R();
        if (A0R == C16t.START_OBJECT) {
            if (this._vanillaProcessing) {
                c16n.A0S();
                return A02(c16n, c19e);
            }
            c16n.A0S();
        } else {
            if (A0R == null) {
                throw AnonymousClass138.A02(c19e.A00, C0S9.A0d(this._beanType._class, "Unexpected end-of-input when trying to deserialize a "));
            }
            switch (A0R.ordinal()) {
                case 2:
                case 5:
                    if (this._vanillaProcessing) {
                        return A02(c16n, c19e);
                    }
                    break;
                case 3:
                    return A0i(c16n, c19e);
                case 4:
                default:
                    throw c19e.A0C(this._beanType._class);
                case OVRServiceInterface.Stub.TRANSACTION_getBaseURLEndpoint /* 6 */:
                    return c16n.A0X();
                case 7:
                    return A0m(c16n, c19e);
                case 8:
                    return A0l(c16n, c19e);
                case OVRServiceInterface.Stub.TRANSACTION_getLatestAvailableAppInformation /* 9 */:
                    return A0k(c16n, c19e);
                case OVRServiceInterface.Stub.TRANSACTION_getInvitableUsersFlowIntent /* 10 */:
                case OVRServiceInterface.Stub.TRANSACTION_getInstalledVRApplications /* 11 */:
                    return A0j(c16n, c19e);
            }
        }
        return this._objectIdReader != null ? A0n(c16n, c19e) : A0h(c16n, c19e);
    }

    public BeanDeserializer(BeanDeserializerBase beanDeserializerBase, C1CT c1ct) {
        super(beanDeserializerBase, c1ct);
    }

    public BeanDeserializer(C19f c19f, C1AE c1ae, C19q c19q, HashSet hashSet, Map map, boolean z, boolean z2) {
        super(c19f, c1ae, c19q, hashSet, map, z, z2);
    }

    public BeanDeserializer(BeanDeserializerBase beanDeserializerBase, C1ED c1ed) {
        super(beanDeserializerBase, c1ed);
    }

    public BeanDeserializer(BeanDeserializerBase beanDeserializerBase, HashSet hashSet) {
        super(beanDeserializerBase, hashSet);
    }

    public BeanDeserializer(BeanDeserializerBase beanDeserializerBase) {
        super(beanDeserializerBase, beanDeserializerBase._ignoreAllUnknown);
    }
}
