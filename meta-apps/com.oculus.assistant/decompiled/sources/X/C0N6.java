package X;

import com.oculus.aidl.OVRServiceInterface;

/* renamed from: X.0N6, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0N6 {
    public static byte A00(byte b) {
        switch (b) {
            case 1:
                return (byte) 1;
            case 2:
                return (byte) 2;
            case 3:
                return (byte) 3;
            case 4:
                return (byte) 4;
            case 5:
            case 7:
            case OVRServiceInterface.Stub.TRANSACTION_getLatestAvailableAppInformation /* 9 */:
            case OVRServiceInterface.Stub.TRANSACTION_getSystemVoipStatus /* 17 */:
            case OVRServiceInterface.Stub.TRANSACTION_getSystemVoipMicrophoneMuted /* 18 */:
            default:
                throw AnonymousClass000.A09(AnonymousClass002.A01("type=", b));
            case OVRServiceInterface.Stub.TRANSACTION_getBaseURLEndpoint /* 6 */:
                return (byte) 6;
            case 8:
            case 16:
                return (byte) 8;
            case OVRServiceInterface.Stub.TRANSACTION_getInvitableUsersFlowIntent /* 10 */:
                return (byte) 10;
            case OVRServiceInterface.Stub.TRANSACTION_getInstalledVRApplications /* 11 */:
            case 20:
                return (byte) 11;
            case OVRServiceInterface.Stub.TRANSACTION_setSystemVoipPassthrough /* 12 */:
                return (byte) 12;
            case OVRServiceInterface.Stub.TRANSACTION_setSystemVoipMicrophoneMuted /* 13 */:
                return (byte) 13;
            case OVRServiceInterface.Stub.TRANSACTION_setSystemVoipSuppressed /* 14 */:
                return (byte) 14;
            case OVRServiceInterface.Stub.TRANSACTION_getSystemVoipData /* 15 */:
                return (byte) 15;
            case OVRServiceInterface.Stub.TRANSACTION_startPartyChat /* 19 */:
                return (byte) 19;
        }
    }
}
