package X;

import com.facebook.common.util.TriState;
import com.facebook.traffic.knob.InbandTelemetryBweEstimate;
import com.oculus.aidl.OVRServiceInterface;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Collections;
import java.util.Iterator;
import java.util.List;
import java.util.concurrent.TimeUnit;

/* renamed from: X.0zH, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class RunnableC12570zH implements Runnable, C0Qy {
    public static final String __redex_internal_original_name = "QuickEventImpl";
    public int A01;
    public int A02;
    public int A03;
    public int A04;
    public int A05;
    public int A06;
    public long A07;
    public long A08;
    public long A09;
    public long A0A;
    public long A0B;
    public TriState A0C;
    public InterfaceC09900qA A0D;
    public C02690Qp A0E;
    public C0Qu A0F;
    public C0PB A0G;
    public C0PB A0H;
    public String A0I;
    public short A0J;
    public boolean A0K;
    public boolean A0L;
    public boolean A0M;
    public boolean A0N;
    public boolean A0O;
    public int A00 = 0;
    public final ArrayList A0Q = AnonymousClass000.A0R();
    public final C02640Qj A0P = new C02640Qj();

    public final void A00(C0Qw c0Qw, C0PB c0pb, String str, TimeUnit timeUnit, int i, long j) {
        C02690Qp c02690Qp = this.A0E;
        if (c02690Qp == null) {
            c02690Qp = new C02690Qp();
            this.A0E = c02690Qp;
        }
        int i2 = c02690Qp.A00;
        c02690Qp.A00 = i2 + 1;
        long[] jArr = c02690Qp.A02;
        if (i2 == jArr.length) {
            int i3 = (i2 >> 1) + i2;
            c02690Qp.A02 = Arrays.copyOf(jArr, i3);
            c02690Qp.A05 = (String[]) Arrays.copyOf(c02690Qp.A05, i3);
            c02690Qp.A03 = (C0Qw[]) Arrays.copyOf(c02690Qp.A03, i3);
            c02690Qp.A01 = Arrays.copyOf(c02690Qp.A01, i3);
            c02690Qp.A04 = (C0PB[]) Arrays.copyOf(c02690Qp.A04, i3);
        }
        if (c0Qw != null && !c0Qw.A03) {
            throw AnonymousClass000.A0A("PointData should be locked before passing to the storage");
        }
        c02690Qp.A02[i2] = timeUnit.toNanos(j);
        c02690Qp.A05[i2] = str;
        c02690Qp.A03[i2] = c0Qw;
        c02690Qp.A01[i2] = i;
        c02690Qp.A04[i2] = c0pb;
    }

    public final void A01(String str, String str2) {
        C02640Qj c02640Qj = this.A0P;
        synchronized (c02640Qj) {
            C0S9.A12(c02640Qj, str);
            c02640Qj.A04.add(str2);
            C02640Qj.A00(c02640Qj, (byte) 1);
        }
    }

    @Override // X.C0Qy
    public final List A2X() {
        List list;
        int i;
        String A03;
        int i2;
        C02640Qj c02640Qj = this.A0P;
        synchronized (c02640Qj) {
            List list2 = c02640Qj.A06;
            list = list2;
            if (list2 == null) {
                int i3 = c02640Qj.A02;
                if (i3 == 0) {
                    list = Collections.emptyList();
                } else {
                    ArrayList A0S = AnonymousClass000.A0S(i3 << 1);
                    int i4 = 0;
                    int i5 = 0;
                    int i6 = 0;
                    int i7 = 0;
                    while (i4 < c02640Qj.A02) {
                        byte[] bArr = c02640Qj.A07;
                        switch (bArr[i4]) {
                            case 1:
                                i = i5 + 1;
                                A03 = (String) c02640Qj.A04.get(i5);
                                continue;
                                A0S.add((String) c02640Qj.A03.get(i4));
                                A0S.add(A03);
                                i4++;
                                i5 = i;
                            case 2:
                                i2 = i6 + 1;
                                A03 = Integer.toString((int) c02640Qj.A09[i6]);
                                break;
                            case 3:
                                i2 = i6 + 1;
                                A03 = Long.toString(c02640Qj.A09[i6]);
                                break;
                            case 4:
                                i = i5 + 1;
                                A03 = C02630Qi.A04((String[]) c02640Qj.A04.get(i5));
                                continue;
                                A0S.add((String) c02640Qj.A03.get(i4));
                                A0S.add(A03);
                                i4++;
                                i5 = i;
                            case 5:
                                i = i5 + 1;
                                A03 = C02630Qi.A02((int[]) c02640Qj.A04.get(i5));
                                continue;
                                A0S.add((String) c02640Qj.A03.get(i4));
                                A0S.add(A03);
                                i4++;
                                i5 = i;
                            case OVRServiceInterface.Stub.TRANSACTION_getBaseURLEndpoint /* 6 */:
                                A03 = Double.toString(c02640Qj.A08[i7]);
                                i = i5;
                                i7++;
                                continue;
                                A0S.add((String) c02640Qj.A03.get(i4));
                                A0S.add(A03);
                                i4++;
                                i5 = i;
                            case 7:
                                i = i5 + 1;
                                A03 = C02630Qi.A01((double[]) c02640Qj.A04.get(i5));
                                continue;
                                A0S.add((String) c02640Qj.A03.get(i4));
                                A0S.add(A03);
                                i4++;
                                i5 = i;
                            case 8:
                                i2 = i6 + 1;
                                A03 = Boolean.toString(AnonymousClass000.A0g((c02640Qj.A09[i6] > 0L ? 1 : (c02640Qj.A09[i6] == 0L ? 0 : -1))));
                                break;
                            case OVRServiceInterface.Stub.TRANSACTION_getLatestAvailableAppInformation /* 9 */:
                                i = i5 + 1;
                                A03 = C02630Qi.A05((boolean[]) c02640Qj.A04.get(i5));
                                continue;
                                A0S.add((String) c02640Qj.A03.get(i4));
                                A0S.add(A03);
                                i4++;
                                i5 = i;
                            case OVRServiceInterface.Stub.TRANSACTION_getInvitableUsersFlowIntent /* 10 */:
                                i = i5 + 1;
                                A03 = C02630Qi.A03((long[]) c02640Qj.A04.get(i5));
                                continue;
                                A0S.add((String) c02640Qj.A03.get(i4));
                                A0S.add(A03);
                                i4++;
                                i5 = i;
                            default:
                                throw C0SA.A0R(AnonymousClass002.A01("Unsupported type ", bArr[i4]));
                        }
                        i = i5;
                        i6 = i2;
                        A0S.add((String) c02640Qj.A03.get(i4));
                        A0S.add(A03);
                        i4++;
                        i5 = i;
                    }
                    c02640Qj.A06 = A0S;
                    list = A0S;
                }
            }
        }
        return list;
    }

    @Override // java.lang.Runnable
    public final void run() {
        this.A0D.A3u(this);
    }

    @Override // X.C0Qy
    public final String A3B() {
        StringBuilder A0L = AnonymousClass000.A0L();
        ArrayList arrayList = this.A0Q;
        int size = arrayList.size();
        Iterator it = arrayList.iterator();
        while (it.hasNext()) {
            A0L.append(AnonymousClass000.A0K(it));
            if (size > 1) {
                A0L.append(InbandTelemetryBweEstimate.COMPACT_DEBUG_STR_DELIMITER_LEVEL_1);
            }
            size--;
        }
        return A0L.toString();
    }

    @Override // X.C0Qy
    public final int getMarkerId() {
        return this.A03;
    }
}
