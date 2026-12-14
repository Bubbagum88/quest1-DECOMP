package X;

import com.facebook.assistant.oacr.OacrConstants;
import com.facebook.hyperthrift.HyperThriftBase;
import com.facebook.systrace.Systrace;
import com.facebook.systrace.SystraceMessage;
import com.oculus.aidl.OVRServiceInterface;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.HashSet;
import java.util.Iterator;
import java.util.Map;

/* renamed from: X.0Mz, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C02330Mz {
    public final C0N1 A00;
    public final AbstractC02040Ff A01;

    public static void A00(HyperThriftBase hyperThriftBase, C02330Mz c02330Mz, String str) {
        SystraceMessage.A00(SystraceMessage.A00, "HyperThriftWriter.write", 4L).A00(str, "type");
        try {
            C0N5 A00 = c02330Mz.A00.A00(str);
            Object[] objArr = hyperThriftBase.A01;
            AbstractC02040Ff abstractC02040Ff = c02330Mz.A01;
            abstractC02040Ff.A0f(new C0FA());
            C0N4[] c0n4Arr = A00.A02;
            int length = c0n4Arr.length;
            for (int i = 0; i < length; i++) {
                C0N4 c0n4 = c0n4Arr[i];
                Object obj = objArr[i];
                if (obj != null && obj != HyperThriftBase.A02) {
                    A01(c02330Mz, c0n4, obj);
                }
            }
            abstractC02040Ff.A0R();
            abstractC02040Ff.A0V();
        } finally {
            Systrace.A02(4L);
        }
    }

    public static void A01(C02330Mz c02330Mz, C0N4 c0n4, Object obj) {
        String str = c0n4.A01;
        if (str == null) {
            str = OacrConstants.AUTO_SPEECH_DOMAIN;
        }
        AbstractC02040Ff abstractC02040Ff = c02330Mz.A01;
        C0N3 c0n3 = c0n4.A00;
        abstractC02040Ff.A0b(new C0GB(str, C0N6.A00(c0n3.A00), c0n4.A02));
        c02330Mz.A02(c0n3, obj);
    }

    private void A02(C0N3 c0n3, Object obj) {
        switch (c0n3.A00) {
            case 2:
                this.A01.A0i(((Boolean) obj).booleanValue());
                break;
            case 3:
                this.A01.A0W(((Byte) obj).byteValue());
                break;
            case 4:
                this.A01.A0X(((Double) obj).doubleValue());
                break;
            case OVRServiceInterface.Stub.TRANSACTION_getBaseURLEndpoint /* 6 */:
                this.A01.A0h(((Short) obj).shortValue());
                break;
            case 8:
            case 16:
                this.A01.A0Z(((Integer) obj).intValue());
                break;
            case OVRServiceInterface.Stub.TRANSACTION_getInvitableUsersFlowIntent /* 10 */:
                this.A01.A0a(((Long) obj).longValue());
                break;
            case OVRServiceInterface.Stub.TRANSACTION_getInstalledVRApplications /* 11 */:
                this.A01.A0g((String) obj);
                break;
            case OVRServiceInterface.Stub.TRANSACTION_setSystemVoipPassthrough /* 12 */:
                A00((HyperThriftBase) obj, this, c0n3.A03);
                break;
            case OVRServiceInterface.Stub.TRANSACTION_setSystemVoipMicrophoneMuted /* 13 */:
                HashMap hashMap = (HashMap) obj;
                int size = hashMap.size();
                AbstractC02040Ff abstractC02040Ff = this.A01;
                C0N3 c0n32 = c0n3.A01;
                byte A00 = C0N6.A00(c0n32.A00);
                C0N3 c0n33 = c0n3.A02;
                abstractC02040Ff.A0d(new C02080Fp(A00, C0N6.A00(c0n33.A00), size));
                Iterator it = hashMap.entrySet().iterator();
                while (it.hasNext()) {
                    Map.Entry A0W = AnonymousClass000.A0W(it);
                    A02(c0n32, A0W.getKey());
                    A02(c0n33, A0W.getValue());
                }
                abstractC02040Ff.A0T();
                break;
            case OVRServiceInterface.Stub.TRANSACTION_setSystemVoipSuppressed /* 14 */:
                HashSet hashSet = (HashSet) obj;
                int size2 = hashSet.size();
                AbstractC02040Ff abstractC02040Ff2 = this.A01;
                C0N3 c0n34 = c0n3.A01;
                abstractC02040Ff2.A0e(new C0FF(C0N6.A00(c0n34.A00), size2));
                Iterator it2 = hashSet.iterator();
                while (it2.hasNext()) {
                    A02(c0n34, it2.next());
                }
                abstractC02040Ff2.A0U();
                break;
            case OVRServiceInterface.Stub.TRANSACTION_getSystemVoipData /* 15 */:
                ArrayList arrayList = (ArrayList) obj;
                int size3 = arrayList.size();
                AbstractC02040Ff abstractC02040Ff3 = this.A01;
                C0N3 c0n35 = c0n3.A01;
                abstractC02040Ff3.A0c(new C0Fw(C0N6.A00(c0n35.A00), size3));
                for (int i = 0; i < size3; i++) {
                    A02(c0n35, arrayList.get(i));
                }
                abstractC02040Ff3.A0S();
                break;
            case OVRServiceInterface.Stub.TRANSACTION_startPartyChat /* 19 */:
                this.A01.A0Y(((Float) obj).floatValue());
                break;
            case 20:
                this.A01.A0j((byte[]) obj);
                break;
        }
    }

    public C02330Mz(C0N1 c0n1, AbstractC02040Ff abstractC02040Ff) {
        this.A00 = c0n1;
        this.A01 = abstractC02040Ff;
    }
}
