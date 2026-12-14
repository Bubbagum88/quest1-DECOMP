package X;

import android.content.res.AssetManager;
import android.util.SparseIntArray;
import com.facebook.hyperthrift.HyperThriftBase;
import com.facebook.hyperthrift.reflect.GeneratedHyperThriftClassLookup;
import com.facebook.systrace.Systrace;
import com.facebook.systrace.SystraceMessage;
import com.oculus.aidl.OVRServiceInterface;
import java.util.ArrayList;
import java.util.Collections;
import java.util.HashMap;
import java.util.HashSet;
import java.util.Map;

/* renamed from: X.0Mu, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C02300Mu {
    public final C0N1 A00;
    public final GeneratedHyperThriftClassLookup A01;

    public C02300Mu(AssetManager assetManager) {
        C0M6 c0m6 = new C0M6(assetManager);
        GeneratedHyperThriftClassLookup generatedHyperThriftClassLookup = new GeneratedHyperThriftClassLookup();
        this.A00 = new C0N1(c0m6);
        this.A01 = generatedHyperThriftClassLookup;
    }

    /* JADX WARN: Type inference failed for: r0v0, types: [X.0My] */
    public final HyperThriftBase A00(final AbstractC02040Ff abstractC02040Ff, String str) {
        final C0N1 c0n1 = this.A00;
        final GeneratedHyperThriftClassLookup generatedHyperThriftClassLookup = this.A01;
        return C02320My.A00(new Object(c0n1, generatedHyperThriftClassLookup, abstractC02040Ff) { // from class: X.0My
            public final C0N1 A00;
            public final AbstractC02040Ff A01;
            public final GeneratedHyperThriftClassLookup A02;

            public static HyperThriftBase A00(C02320My c02320My, String str2) {
                C0N5 A00;
                C0N4[] c0n4Arr;
                int length;
                Object[] objArr;
                AbstractC02040Ff abstractC02040Ff2;
                Map map;
                int i;
                int i2;
                C0MX A002 = SystraceMessage.A00(SystraceMessage.A00, "HyperThriftReader.parse", 4L);
                A002.A00(str2, "type");
                A002.A02();
                try {
                    A00 = c02320My.A00.A00(str2);
                    c0n4Arr = A00.A02;
                    length = c0n4Arr.length;
                    objArr = new Object[length];
                    abstractC02040Ff2 = c02320My.A01;
                    synchronized (A00) {
                        try {
                            map = A00.A01;
                            if (map == null) {
                                if (length != 0) {
                                    int i3 = 0;
                                    if (c0n4Arr[0].A01 != null) {
                                        A00.A01 = AnonymousClass000.A0T();
                                        do {
                                            C0N4 c0n4 = c0n4Arr[i3];
                                            byte A003 = C0N6.A00(c0n4.A00.A00);
                                            A00.A01.put(Integer.valueOf(c0n4.A02), new C02110Gb(new C0GV(A003), c0n4.A01));
                                            i3++;
                                        } while (i3 < length);
                                        map = A00.A01;
                                    }
                                }
                                A00.A01 = Collections.emptyMap();
                                map = A00.A01;
                            }
                        } catch (Throwable th) {
                            throw th;
                        }
                    }
                    abstractC02040Ff2.A0J(map);
                    i = 0;
                } finally {
                }
                while (true) {
                    C0GB A0F = abstractC02040Ff2.A0F();
                    byte b = A0F.A00;
                    if (b == 0) {
                        break;
                    }
                    short s = A0F.A03;
                    synchronized (A00) {
                        SparseIntArray sparseIntArray = A00.A00;
                        if (sparseIntArray == null) {
                            sparseIntArray = new SparseIntArray(length);
                            for (int i4 = 0; i4 < length; i4++) {
                                sparseIntArray.put(c0n4Arr[i4].A02, i4);
                            }
                            A00.A00 = sparseIntArray;
                        }
                        i2 = sparseIntArray.get(s, -1);
                    }
                    if (i2 >= 0) {
                        try {
                            objArr[i2] = c02320My.A01(c0n4Arr[i2].A00, b);
                        } catch (C02310Mx e) {
                            C0LX.A0T("HyperThriftReader", "Type mismatch on field.id=%d", e, Short.valueOf(s));
                        }
                        i++;
                    }
                    A02(abstractC02040Ff2, b, Integer.MAX_VALUE);
                    i++;
                    Systrace.A02(4L);
                }
                abstractC02040Ff2.A0Q();
                try {
                    HyperThriftBase hyperThriftBase = (HyperThriftBase) GeneratedHyperThriftClassLookup.A00(str2).newInstance();
                    hyperThriftBase.A02(str2, objArr);
                    if (i == 1) {
                        hyperThriftBase.A01();
                    }
                    return hyperThriftBase;
                } catch (IllegalAccessException | InstantiationException e2) {
                    throw new RuntimeException(e2);
                }
            }

            private Object A01(C0N3 c0n3, byte b) {
                C0N3 c0n32;
                C0N3 c0n33;
                byte b2 = c0n3.A00;
                int i = 0;
                switch (b2) {
                    case 1:
                        return null;
                    case 2:
                        if (b == 2) {
                            return Boolean.valueOf(this.A01.A0n());
                        }
                        break;
                    case 3:
                        if (b == 3) {
                            return Byte.valueOf(this.A01.A0A());
                        }
                        break;
                    case 4:
                        if (b == 4) {
                            return Double.valueOf(this.A01.A0B());
                        }
                        break;
                    case OVRServiceInterface.Stub.TRANSACTION_getBaseURLEndpoint /* 6 */:
                        if (b == 6) {
                            return Short.valueOf(this.A01.A0L());
                        }
                        break;
                    case 8:
                        if (b == 8) {
                            return Integer.valueOf(this.A01.A0D());
                        }
                        break;
                    case OVRServiceInterface.Stub.TRANSACTION_getInvitableUsersFlowIntent /* 10 */:
                        if (b == 10) {
                            return Long.valueOf(this.A01.A0E());
                        }
                        break;
                    case OVRServiceInterface.Stub.TRANSACTION_getInstalledVRApplications /* 11 */:
                        if (b == 11) {
                            return this.A01.A0K();
                        }
                        break;
                    case OVRServiceInterface.Stub.TRANSACTION_setSystemVoipPassthrough /* 12 */:
                        if (b == 12) {
                            return A00(this, c0n3.A03);
                        }
                        break;
                    case OVRServiceInterface.Stub.TRANSACTION_setSystemVoipMicrophoneMuted /* 13 */:
                        if (b == 13) {
                            AbstractC02040Ff abstractC02040Ff2 = this.A01;
                            C02080Fp A0H = abstractC02040Ff2.A0H();
                            byte b3 = A0H.A00;
                            if (b3 == 0 || A0H.A01 == 0) {
                                byte b4 = A0H.A01;
                                if (b3 == 0) {
                                    b3 = C0N6.A00(c0n3.A01.A00);
                                }
                                if (b4 == 0) {
                                    b4 = C0N6.A00(c0n3.A02.A00);
                                }
                                A0H = new C02080Fp(b3, b4, A0H.A02);
                            }
                            int i2 = A0H.A02;
                            HashMap hashMap = new HashMap(Math.max(0, i2));
                            while (true) {
                                if (i2 < 0) {
                                    if (abstractC02040Ff2.A0l()) {
                                        hashMap.put(A01(c0n3.A01, A0H.A00), A01(c0n3.A02, A0H.A01));
                                        i++;
                                    }
                                } else if (i < i2) {
                                    hashMap.put(A01(c0n3.A01, A0H.A00), A01(c0n3.A02, A0H.A01));
                                    i++;
                                }
                            }
                            abstractC02040Ff2.A0O();
                            return hashMap;
                        }
                        break;
                    case OVRServiceInterface.Stub.TRANSACTION_setSystemVoipSuppressed /* 14 */:
                        if (b == 14) {
                            AbstractC02040Ff abstractC02040Ff3 = this.A01;
                            C0FF A0I = abstractC02040Ff3.A0I();
                            if (A0I.A00 == 4 && (c0n33 = c0n3.A01) != null) {
                                A0I = new C0FF(C0N6.A00(c0n33.A00), A0I.A01);
                            }
                            int i3 = A0I.A01;
                            HashSet hashSet = new HashSet(Math.max(0, i3));
                            while (true) {
                                if (i3 < 0) {
                                    if (abstractC02040Ff3.A0m()) {
                                        hashSet.add(A01(c0n3.A01, A0I.A00));
                                        i++;
                                    }
                                } else if (i < i3) {
                                    hashSet.add(A01(c0n3.A01, A0I.A00));
                                    i++;
                                }
                            }
                            abstractC02040Ff3.A0P();
                            return hashSet;
                        }
                        break;
                    case OVRServiceInterface.Stub.TRANSACTION_getSystemVoipData /* 15 */:
                        if (b == 15) {
                            AbstractC02040Ff abstractC02040Ff4 = this.A01;
                            C0Fw A0G = abstractC02040Ff4.A0G();
                            if (A0G.A00 == 4 && (c0n32 = c0n3.A01) != null) {
                                A0G = new C0Fw(C0N6.A00(c0n32.A00), A0G.A01);
                            }
                            int i4 = A0G.A01;
                            ArrayList A0S = AnonymousClass000.A0S(Math.max(0, i4));
                            while (true) {
                                if (i4 < 0) {
                                    if (abstractC02040Ff4.A0k()) {
                                        A0S.add(A01(c0n3.A01, A0G.A00));
                                        i++;
                                    }
                                } else if (i < i4) {
                                    A0S.add(A01(c0n3.A01, A0G.A00));
                                    i++;
                                }
                            }
                            abstractC02040Ff4.A0N();
                            return A0S;
                        }
                        break;
                    case 16:
                        if (b == 8 || b == 11) {
                            return Integer.valueOf(this.A01.A0D());
                        }
                    case OVRServiceInterface.Stub.TRANSACTION_startPartyChat /* 19 */:
                        if (b == 19) {
                            return Float.valueOf(this.A01.A0C());
                        }
                        break;
                    case 20:
                        if (b == 11) {
                            return this.A01.A0o();
                        }
                        break;
                }
                StringBuilder A0N = AnonymousClass000.A0N("Expected ");
                A0N.append((int) b2);
                throw new Exception(AnonymousClass000.A0H("; got ", A0N, b)) { // from class: X.0Mx
                };
            }

            public static void A02(AbstractC02040Ff abstractC02040Ff2, byte b, int i) {
                if (i <= 0) {
                    throw new C0JJ("Maximum skip depth exceeded");
                }
                if (b == 2) {
                    abstractC02040Ff2.A0n();
                    return;
                }
                if (b == 3) {
                    abstractC02040Ff2.A0A();
                    return;
                }
                if (b == 4) {
                    abstractC02040Ff2.A0B();
                    return;
                }
                if (b == 6) {
                    abstractC02040Ff2.A0L();
                    return;
                }
                if (b == 8) {
                    abstractC02040Ff2.A0D();
                    return;
                }
                if (b == 19) {
                    abstractC02040Ff2.A0C();
                    return;
                }
                int i2 = 0;
                switch (b) {
                    case OVRServiceInterface.Stub.TRANSACTION_getInvitableUsersFlowIntent /* 10 */:
                        abstractC02040Ff2.A0E();
                        return;
                    case OVRServiceInterface.Stub.TRANSACTION_getInstalledVRApplications /* 11 */:
                        abstractC02040Ff2.A0M();
                        return;
                    case OVRServiceInterface.Stub.TRANSACTION_setSystemVoipPassthrough /* 12 */:
                        abstractC02040Ff2.A0J(Collections.emptyMap());
                        while (true) {
                            byte b2 = abstractC02040Ff2.A0F().A00;
                            if (b2 == 0) {
                                abstractC02040Ff2.A0Q();
                                return;
                            }
                            A02(abstractC02040Ff2, b2, i - 1);
                        }
                    case OVRServiceInterface.Stub.TRANSACTION_setSystemVoipMicrophoneMuted /* 13 */:
                        C02080Fp A0H = abstractC02040Ff2.A0H();
                        while (true) {
                            int i3 = A0H.A02;
                            if (i3 < 0) {
                                if (abstractC02040Ff2.A0l()) {
                                    int i4 = i - 1;
                                    A02(abstractC02040Ff2, A0H.A00, i4);
                                    A02(abstractC02040Ff2, A0H.A01, i4);
                                    i2++;
                                }
                            } else if (i2 < i3) {
                                int i42 = i - 1;
                                A02(abstractC02040Ff2, A0H.A00, i42);
                                A02(abstractC02040Ff2, A0H.A01, i42);
                                i2++;
                            }
                        }
                        abstractC02040Ff2.A0O();
                        return;
                    case OVRServiceInterface.Stub.TRANSACTION_setSystemVoipSuppressed /* 14 */:
                        C0FF A0I = abstractC02040Ff2.A0I();
                        while (true) {
                            int i5 = A0I.A01;
                            if (i5 < 0) {
                                if (abstractC02040Ff2.A0m()) {
                                    A02(abstractC02040Ff2, A0I.A00, i - 1);
                                    i2++;
                                }
                            } else if (i2 < i5) {
                                A02(abstractC02040Ff2, A0I.A00, i - 1);
                                i2++;
                            }
                        }
                        abstractC02040Ff2.A0P();
                        return;
                    case OVRServiceInterface.Stub.TRANSACTION_getSystemVoipData /* 15 */:
                        C0Fw A0G = abstractC02040Ff2.A0G();
                        while (true) {
                            int i6 = A0G.A01;
                            if (i6 < 0) {
                                if (abstractC02040Ff2.A0k()) {
                                    A02(abstractC02040Ff2, A0G.A00, i - 1);
                                    i2++;
                                }
                            } else if (i2 < i6) {
                                A02(abstractC02040Ff2, A0G.A00, i - 1);
                                i2++;
                            }
                        }
                        abstractC02040Ff2.A0N();
                        return;
                    default:
                        throw new C0DM(1, AnonymousClass002.A01("Invalid type encountered during skipping: ", b));
                }
            }

            {
                this.A02 = generatedHyperThriftClassLookup;
                this.A00 = c0n1;
                this.A01 = abstractC02040Ff;
            }
        }, str);
    }
}
