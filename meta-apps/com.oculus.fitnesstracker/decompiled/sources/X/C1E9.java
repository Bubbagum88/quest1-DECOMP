package X;

import java.util.concurrent.ConcurrentHashMap;
import java.util.concurrent.ConcurrentMap;

/* renamed from: X.1E9, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1E9 {
    public static final C1E9 A02 = new C1E9();
    public final ConcurrentMap A00 = new ConcurrentHashMap();
    public final C1EF A01 = new C1EF();

    public final C1EE A00(Class cls) {
        C1EV c1ev;
        C1Aj c1Aj;
        C1ED c1ed;
        C1EW c1ew;
        C1Am c1Am;
        final C1ED c1ed2;
        final C1EW c1ew2;
        Class cls2;
        if (cls == null) {
            throw AnonymousClass000.A0I("messageType");
        }
        ConcurrentMap concurrentMap = this.A00;
        C1EE c1ee = (C1EE) concurrentMap.get(cls);
        if (c1ee == null) {
            C1EF c1ef = this.A01;
            if (!C1E1.class.isAssignableFrom(cls) && (cls2 = C1E6.A03) != null && !cls2.isAssignableFrom(cls)) {
                throw AnonymousClass000.A0E("Message classes must extend GeneratedMessage or GeneratedMessageLite");
            }
            C1EK A51 = c1ef.A00.A51(cls);
            int i = A51.A00;
            if ((i & 2) == 2) {
                if (C1E1.class.isAssignableFrom(cls)) {
                    c1ed2 = C1E6.A02;
                    c1ew2 = C1EI.A01;
                } else {
                    c1ed2 = C1E6.A00;
                    c1ew2 = C1EI.A00;
                    if (c1ew2 == null) {
                        throw AnonymousClass000.A0G("Protobuf runtime is not correctly loaded.");
                    }
                }
                final C1EM c1em = A51.A01;
                c1ee = new C1EE(c1ew2, c1em, c1ed2) { // from class: X.1EA
                    public final C1EW A00;
                    public final C1EM A01;
                    public final C1ED A02;

                    @Override // X.C1EE
                    public final boolean A2L(Object obj, Object obj2) {
                        return ((C1E1) obj).unknownFields.equals(((C1E1) obj2).unknownFields);
                    }

                    @Override // X.C1EE
                    public final int A3d(Object obj) {
                        C1E8 c1e8 = ((C1E1) obj).unknownFields;
                        int i2 = c1e8.A01;
                        if (i2 == -1) {
                            i2 = 0;
                            for (int i3 = 0; i3 < c1e8.A00; i3++) {
                                i2 += 2 + C1E4.A00(c1e8.A03[i3] >>> 3) + 1 + C1ET.A04(3) + C1ET.A06((AbstractC15371Au) c1e8.A04[i3]);
                            }
                            c1e8.A01 = i2;
                        }
                        return i2;
                    }

                    @Override // X.C1EE
                    public final int A4K(Object obj) {
                        return ((C1E1) obj).unknownFields.hashCode();
                    }

                    @Override // X.C1EE
                    public final boolean A4h(Object obj) {
                        throw AnonymousClass000.A0I("extensions");
                    }

                    @Override // X.C1EE
                    public final void A4s(Object obj) {
                        ((C1E1) obj).unknownFields.A02 = false;
                        throw AnonymousClass000.A0I("extensions");
                    }

                    @Override // X.C1EE
                    public final void A4z(C1E7 c1e7, C1HE c1he, Object obj) {
                        C1E1 c1e1 = (C1E1) obj;
                        if (c1e1.unknownFields == C1E8.A05) {
                            c1e1.unknownFields = new C1E8();
                        }
                        throw AnonymousClass000.A0I("ensureExtensionsAreMutable");
                    }

                    @Override // X.C1EE
                    public final void A50(C1EN c1en, Object obj, byte[] bArr, int i2, int i3) {
                        C1E1 c1e1 = (C1E1) obj;
                        if (c1e1.unknownFields == C1E8.A05) {
                            c1e1.unknownFields = new C1E8();
                        }
                        throw AnonymousClass000.A0I("ensureExtensionsAreMutable");
                    }

                    @Override // X.C1EE
                    public final Object A56() {
                        C1E2 A022 = C1E1.A02((C1E1) this.A01);
                        C1E2.A01(A022);
                        return A022.A00;
                    }

                    @Override // X.C1EE
                    public final void A8c(C1EB c1eb, Object obj) {
                        throw AnonymousClass000.A0I("extensions");
                    }

                    {
                        this.A02 = c1ed2;
                        this.A00 = c1ew2;
                        this.A01 = c1em;
                    }

                    @Override // X.C1EE
                    public final void A4y(Object obj, Object obj2) {
                        C1E6.A0W(obj, obj2);
                    }
                };
            } else {
                boolean isAssignableFrom = C1E1.class.isAssignableFrom(cls);
                boolean A1W = AnonymousClass000.A1W((i & 1) == 1 ? AnonymousClass003.A00 : AnonymousClass003.A01, AnonymousClass003.A00);
                if (isAssignableFrom) {
                    c1ev = C1EJ.A01;
                    c1Aj = C1Aj.A01;
                    c1ed = C1E6.A02;
                    if (A1W) {
                        c1ew = C1EI.A01;
                        c1Am = C15311An.A01;
                    } else {
                        c1ew = null;
                        c1Am = C15311An.A01;
                    }
                } else {
                    c1ev = C1EJ.A00;
                    c1Aj = C1Aj.A00;
                    if (A1W) {
                        c1ed = C1E6.A00;
                        c1ew = C1EI.A00;
                        if (c1ew == null) {
                            throw AnonymousClass000.A0G("Protobuf runtime is not correctly loaded.");
                        }
                        c1Am = C15311An.A00;
                    } else {
                        c1ed = C1E6.A01;
                        c1ew = null;
                        c1Am = C15311An.A00;
                    }
                }
                c1ee = C1E5.A0L(c1ew, c1Aj, c1Am, c1ev, A51, c1ed);
            }
            C1EE c1ee2 = (C1EE) concurrentMap.putIfAbsent(cls, c1ee);
            if (c1ee2 != null) {
                return c1ee2;
            }
        }
        return c1ee;
    }
}
