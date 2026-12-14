package X;

import com.facebook.assistant.clientplatform.logger.assistantfederatedanalyticslogger.AssistantFederatedAnalyticsLogger;
import com.facebook.common.stringformat.StringFormatUtil;
import com.facebook.debug.tracer.Tracer;
import com.facebook.systrace.Systrace;
import com.oculus.aidl.OVRServiceInterface;
import java.util.IllegalFormatException;

/* renamed from: X.0z6, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C12480z6 extends AbstractC12520zC {
    public boolean A00;
    public final C0KY A01;

    public static void A00(RunnableC12570zH runnableC12570zH, C12480z6 c12480z6, int i) {
        C0R1[] c0r1Arr;
        final String str;
        long A02 = c12480z6.A02(runnableC12570zH.A03, runnableC12570zH.A01);
        if (A02 == 0 || (c0r1Arr = c12480z6.A03) == null) {
            return;
        }
        long j = 1;
        int i2 = 0;
        boolean A0g = AnonymousClass000.A0g(c12480z6.A00 ? 1 : 0);
        while (i2 < c0r1Arr.length) {
            if ((A02 & j) != 0) {
                if (A0g) {
                    try {
                        String str2 = "QuickEventListenersList::notify [%s %d %d]";
                        Integer valueOf = Integer.valueOf(runnableC12570zH.A03);
                        Integer valueOf2 = Integer.valueOf(i);
                        if (Systrace.A07(32L)) {
                            try {
                                str2 = StringFormatUtil.formatStrLocaleSafe("QuickEventListenersList::notify [%s %d %d]", "assistant_quick_event_listener", valueOf, valueOf2);
                            } catch (IllegalFormatException e) {
                                C0LX.A0Q("Tracer", "Bad format string", e);
                            }
                            Systrace.A03(32L, str2);
                        }
                    } finally {
                        if (A0g) {
                            Tracer.A00();
                        }
                    }
                }
                if (i != 1 && i == 2) {
                    final C05270da c05270da = (C05270da) c0r1Arr[i2];
                    C02640Qj c02640Qj = runnableC12570zH.A0P;
                    synchronized (c02640Qj) {
                        int i3 = c02640Qj.A02;
                        str = null;
                        if (i3 != 0) {
                            int i4 = 0;
                            int i5 = 0;
                            int i6 = 0;
                            int i7 = 0;
                            while (true) {
                                if (i4 < i3) {
                                    boolean equals = "oacr_interaction_id".equals(c02640Qj.A03.get(i4));
                                    byte[] bArr = c02640Qj.A07;
                                    switch (bArr[i4]) {
                                        case 1:
                                            if (equals) {
                                                str = (String) c02640Qj.A04.get(i5);
                                                break;
                                            }
                                            i5++;
                                            i4++;
                                        case 2:
                                            if (equals) {
                                                str = Integer.toString((int) c02640Qj.A09[i6]);
                                                break;
                                            }
                                            i6++;
                                            i4++;
                                        case 3:
                                            if (equals) {
                                                str = Long.toString(c02640Qj.A09[i6]);
                                                break;
                                            }
                                            i6++;
                                            i4++;
                                        case 4:
                                            if (equals) {
                                                str = C02630Qi.A04((String[]) c02640Qj.A04.get(i5));
                                                break;
                                            }
                                            i5++;
                                            i4++;
                                        case 5:
                                            if (equals) {
                                                str = C02630Qi.A02((int[]) c02640Qj.A04.get(i5));
                                                break;
                                            }
                                            i5++;
                                            i4++;
                                        case OVRServiceInterface.Stub.TRANSACTION_getBaseURLEndpoint /* 6 */:
                                            if (equals) {
                                                str = Double.toString(c02640Qj.A08[i7]);
                                                break;
                                            } else {
                                                i7++;
                                                i4++;
                                            }
                                        case 7:
                                            if (equals) {
                                                str = C02630Qi.A01((double[]) c02640Qj.A04.get(i5));
                                                break;
                                            }
                                            i5++;
                                            i4++;
                                        case 8:
                                            if (equals) {
                                                str = Boolean.toString(AnonymousClass000.A0g((c02640Qj.A09[i6] > 0L ? 1 : (c02640Qj.A09[i6] == 0L ? 0 : -1))));
                                                break;
                                            }
                                            i6++;
                                            i4++;
                                        case OVRServiceInterface.Stub.TRANSACTION_getLatestAvailableAppInformation /* 9 */:
                                            if (equals) {
                                                str = C02630Qi.A05((boolean[]) c02640Qj.A04.get(i5));
                                                break;
                                            }
                                            i5++;
                                            i4++;
                                        case OVRServiceInterface.Stub.TRANSACTION_getInvitableUsersFlowIntent /* 10 */:
                                            if (equals) {
                                                str = C02630Qi.A03((long[]) c02640Qj.A04.get(i5));
                                                break;
                                            }
                                            i5++;
                                            i4++;
                                        default:
                                            throw C0SA.A0R(AnonymousClass002.A01("Unsupported type ", bArr[i4]));
                                    }
                                }
                            }
                        }
                    }
                    C0LX.A0D(str, "AssistantQuickEventListener", "onMarkerStop for interaction id: %s");
                    if (str != null) {
                        final AssistantFederatedAnalyticsLogger assistantFederatedAnalyticsLogger = C0d9.A00;
                        C02690Qp c02690Qp = runnableC12570zH.A0E;
                        if (c02690Qp != null) {
                            c02690Qp.A00(new InterfaceC02680Qo() { // from class: X.0qk
                                @Override // X.InterfaceC02680Qo
                                public final void A6h(C0Qw c0Qw, C0PB c0pb, String str3, int i8, long j2, long j3) {
                                    if (str3.equals("end_of_user_speech")) {
                                        assistantFederatedAnalyticsLogger.setEndOfSpeechTime(str, j2);
                                    }
                                    if (str3.equals("result_delivered")) {
                                        assistantFederatedAnalyticsLogger.setResultDeliveredTime(str, j2);
                                    }
                                    if (str3.equals("response_prepared")) {
                                        assistantFederatedAnalyticsLogger.setResponsePreparedTime(str, j2);
                                    }
                                }
                            });
                            assistantFederatedAnalyticsLogger.logToPapayaStore(str);
                        }
                    }
                }
            }
            i2++;
            j <<= 1;
        }
    }

    public C12480z6(C0KY c0ky, C09800pw c09800pw, C09880q8 c09880q8, C0R1[] c0r1Arr) {
        super(c09880q8, c0r1Arr);
        this.A01 = c0ky;
        this.A00 = c09800pw == null;
    }
}
