package X;

import com.facebook.acra.constants.ErrorReportingConstants;
import com.facebook.common.util.TriState;
import com.oculus.aidl.OVRServiceInterface;
import java.util.ArrayList;
import java.util.Collections;
import java.util.HashMap;
import java.util.List;
import java.util.concurrent.TimeUnit;

/* renamed from: X.0zJ, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C12590zJ {
    public static final String[] A01 = new String[0];
    public static final String A00 = System.getProperty("scenario", null);

    public static Object A00(final InterfaceC12620zO interfaceC12620zO, C0Qy c0Qy) {
        List list;
        TriState triState;
        try {
            Object A6O = interfaceC12620zO.A6O();
            RunnableC12570zH runnableC12570zH = (RunnableC12570zH) c0Qy;
            interfaceC12620zO.A6C(A6O, runnableC12570zH.A0B);
            Object A2V = interfaceC12620zO.A2V(A6O);
            interfaceC12620zO.A5D(A2V, "marker_id", c0Qy.getMarkerId());
            interfaceC12620zO.A5D(A2V, "instance_id", runnableC12570zH.A06);
            interfaceC12620zO.A5D(A2V, ErrorReportingConstants.SOFT_ERROR_OCCURRENCE_COUNT, (int) runnableC12570zH.A0A);
            interfaceC12620zO.A5D(A2V, "sample_source", (int) ((runnableC12570zH.A0A >> 48) & 255));
            interfaceC12620zO.A5G(A2V, "time_since_boot_ms", TimeUnit.NANOSECONDS.toMillis(runnableC12570zH.A09));
            interfaceC12620zO.A5G(A2V, "duration_ns", runnableC12570zH.A07);
            interfaceC12620zO.A5D(A2V, "action_id", runnableC12570zH.A0J);
            interfaceC12620zO.A5D(A2V, "marker_type", (runnableC12570zH.A01 & 2) > 0 ? 2 : 1);
            if ((runnableC12570zH.A01 & 1) > 0 && (triState = runnableC12570zH.A0C) != null && triState.isSet()) {
                interfaceC12620zO.A59(A2V, "app_started_in_bg", triState.asBoolean(false));
            }
            interfaceC12620zO.A5K(A2V, "method", C0DV.A00((int) ((runnableC12570zH.A0A >> 32) & 255), runnableC12570zH.A0M, runnableC12570zH.A0L));
            int i = runnableC12570zH.A00;
            if (i != 0) {
                interfaceC12620zO.A5D(A2V, "da_level", i);
            }
            String str = runnableC12570zH.A0I;
            if (str != null) {
                interfaceC12620zO.A5K(A2V, "da_type", str);
            }
            List A2X = c0Qy.A2X();
            C02640Qj c02640Qj = runnableC12570zH.A0P;
            synchronized (c02640Qj) {
                List list2 = c02640Qj.A05;
                list = list2;
                if (list2 == null) {
                    int i2 = c02640Qj.A02;
                    if (i2 == 0) {
                        list = Collections.emptyList();
                    } else {
                        ArrayList A0S = AnonymousClass000.A0S(i2);
                        for (int i3 = 0; i3 < i2; i3++) {
                            A0S.add(Integer.valueOf(c02640Qj.A07[i3]));
                        }
                        c02640Qj.A05 = A0S;
                        list = A0S;
                    }
                }
            }
            int size = A2X.size() - 1;
            Object obj = null;
            Object obj2 = null;
            Object obj3 = null;
            Object obj4 = null;
            Object obj5 = null;
            Object obj6 = null;
            Object obj7 = null;
            Object obj8 = null;
            for (int i4 = 0; i4 < size; i4 += 2) {
                String str2 = (String) A2X.get(i4);
                String A0j = C0S9.A0j(A2X, i4 + 1);
                switch (C0SA.A05(list.get(i4 >> 1))) {
                    case 1:
                        if (obj == null) {
                            obj = interfaceC12620zO.A5J(A2V, "annotations");
                        }
                        interfaceC12620zO.A5K(obj, str2, A0j);
                        break;
                    case 2:
                    case 3:
                        if (obj2 == null) {
                            obj2 = interfaceC12620zO.A5J(A2V, "annotations_int");
                        }
                        interfaceC12620zO.A5G(obj2, str2, Long.parseLong(A0j));
                        break;
                    case 4:
                        if (obj3 == null) {
                            obj3 = interfaceC12620zO.A5J(A2V, "annotations_string_array");
                        }
                        interfaceC12620zO.A5M(obj3, str2, A01(A0j));
                        break;
                    case 5:
                    case OVRServiceInterface.Stub.TRANSACTION_getInvitableUsersFlowIntent /* 10 */:
                        if (obj4 == null) {
                            obj4 = interfaceC12620zO.A5J(A2V, "annotations_int_array");
                        }
                        interfaceC12620zO.A5I(obj4, str2, A01(A0j));
                        break;
                    case OVRServiceInterface.Stub.TRANSACTION_getBaseURLEndpoint /* 6 */:
                        if (obj5 == null) {
                            obj5 = interfaceC12620zO.A5J(A2V, "annotations_double");
                        }
                        interfaceC12620zO.A5B(obj5, str2, Double.parseDouble(A0j));
                        break;
                    case 7:
                        if (obj6 == null) {
                            obj6 = interfaceC12620zO.A5J(A2V, "annotations_double_array");
                        }
                        interfaceC12620zO.A5C(obj6, str2, A01(A0j));
                        break;
                    case 8:
                        if (obj7 == null) {
                            obj7 = interfaceC12620zO.A5J(A2V, "annotations_bool");
                        }
                        interfaceC12620zO.A59(obj7, str2, Boolean.parseBoolean(A0j));
                        break;
                    case OVRServiceInterface.Stub.TRANSACTION_getLatestAvailableAppInformation /* 9 */:
                        if (obj8 == null) {
                            obj8 = interfaceC12620zO.A5J(A2V, "annotations_bool_array");
                        }
                        interfaceC12620zO.A5A(obj8, str2, A01(A0j));
                        break;
                }
            }
            String A3B = c0Qy.A3B();
            if (!A3B.isEmpty()) {
                interfaceC12620zO.A5K(A2V, "trace_tags", A3B);
            }
            short s = runnableC12570zH.A0J;
            interfaceC12620zO.A5K(A2V, "marker", s == 3 ? "client_fail" : s == 4 ? "client_cancel" : "client_tti");
            String str3 = A00;
            if (str3 != null) {
                interfaceC12620zO.A5K(A2V, "scenario", str3);
            }
            StringBuilder A0O = runnableC12570zH.A05 != 0 ? AnonymousClass000.A0O("markerStart called multiple times without end or cancel") : null;
            C02690Qp c02690Qp = runnableC12570zH.A0E;
            if (c02690Qp != null) {
                final Object A6P = interfaceC12620zO.A6P(A2V, "points", c02690Qp.A00);
                c02690Qp.A00(new InterfaceC02680Qo() { // from class: X.0zN
                    public C12600zK A00;
                    public final HashMap A01 = AnonymousClass000.A0T();

                    @Override // X.InterfaceC02680Qo
                    public final void A6h(C0Qw c0Qw, C0PB c0pb, String str4, int i5, long j, long j2) {
                        if (i5 <= 7) {
                            HashMap hashMap = this.A01;
                            Integer num = (Integer) hashMap.get(str4);
                            int intValue = num != null ? num.intValue() + 1 : 1;
                            hashMap.put(str4, Integer.valueOf(intValue));
                            if (intValue <= 1000) {
                                InterfaceC12620zO interfaceC12620zO2 = InterfaceC12620zO.this;
                                Object A1F = interfaceC12620zO2.A1F(A6P);
                                interfaceC12620zO2.A5G(A1F, "timeSinceStart", j);
                                interfaceC12620zO2.A5K(A1F, "name", str4);
                                if (c0Qw != null) {
                                    Object A5J = interfaceC12620zO2.A5J(A1F, "data");
                                    C12600zK c12600zK = this.A00;
                                    if (c12600zK == null) {
                                        c12600zK = new C12600zK(interfaceC12620zO2);
                                        this.A00 = c12600zK;
                                    }
                                    c12600zK.A00 = A5J;
                                    c0Qw.A00(c12600zK);
                                    C12600zK c12600zK2 = this.A00;
                                    c12600zK2.A00 = null;
                                    c12600zK2.A01.clear();
                                }
                            }
                        }
                    }
                });
                interfaceC12620zO.A1w(A2V, A6P, "points");
            }
            if (A0O != null) {
                interfaceC12620zO.A5K(A2V, "error", A0O.toString());
            }
            if (runnableC12570zH.A08 != 0) {
                C0Qu c0Qu = runnableC12570zH.A0F;
                if (c0Qu == null) {
                    c0Qu = new C0Qu();
                    runnableC12570zH.A0F = c0Qu;
                }
                if (!c0Qu.A00.isEmpty()) {
                    final Object A5J = interfaceC12620zO.A5J(A2V, "metadata");
                    c0Qu.A01(new InterfaceC02730Qt() { // from class: X.0zP
                        public Object A00;

                        @Override // X.InterfaceC02730Qt
                        public final void A6i(String str4, double d) {
                            InterfaceC12620zO.this.A5B(this.A00, str4, d);
                        }

                        @Override // X.InterfaceC02730Qt
                        public final void A6j(String str4, int i5) {
                            InterfaceC12620zO.this.A5D(this.A00, str4, i5);
                        }

                        @Override // X.InterfaceC02730Qt
                        public final void A6k(String str4, long j) {
                            InterfaceC12620zO.this.A5G(this.A00, str4, j);
                        }

                        @Override // X.InterfaceC02730Qt
                        public final void A6l(String str4, String str5) {
                            InterfaceC12620zO.this.A5K(this.A00, str4, str5);
                        }

                        @Override // X.InterfaceC02730Qt
                        public final void A6m(String str4, boolean z) {
                            InterfaceC12620zO.this.A59(this.A00, str4, z);
                        }

                        @Override // X.InterfaceC02730Qt
                        public final void A6n(String str4, int[] iArr) {
                            InterfaceC12620zO.this.A5F(this.A00, str4, iArr);
                        }

                        @Override // X.InterfaceC02730Qt
                        public final void A6o(String str4, long[] jArr) {
                            InterfaceC12620zO.this.A5H(this.A00, str4, jArr);
                        }

                        @Override // X.InterfaceC02730Qt
                        public final void A6p(String str4, String[] strArr) {
                            InterfaceC12620zO.this.A5M(this.A00, str4, strArr);
                        }

                        @Override // X.InterfaceC02730Qt
                        public final void A6q(String str4) {
                            this.A00 = InterfaceC12620zO.this.A5J(A5J, str4);
                        }
                    });
                }
            }
            if (c0Qy.getMarkerId() != 196678) {
                return A6O;
            }
            return null;
        } catch (Exception e) {
            throw e;
        }
    }

    public static String[] A01(String str) {
        return (str == null || str.isEmpty()) ? A01 : str.split(",,,");
    }
}
