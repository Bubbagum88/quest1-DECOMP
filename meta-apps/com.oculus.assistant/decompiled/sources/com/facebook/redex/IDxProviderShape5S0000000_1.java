package com.facebook.redex;

import X.C08J;
import X.C09650pf;
import X.C0x3;
import X.C10690t0;
import X.C12080wx;
import com.oculus.aidl.OVRServiceInterface;
import java.util.Locale;
import java.util.concurrent.Executors;

/* loaded from: classes2.dex */
public class IDxProviderShape5S0000000_1 implements C08J {
    public final int A00;

    public IDxProviderShape5S0000000_1(int i) {
        this.A00 = i;
    }

    @Override // X.C08J
    public final /* bridge */ /* synthetic */ Object get() {
        switch (this.A00) {
            case 0:
                return C09650pf.A00;
            case 1:
            case 7:
            default:
                return null;
            case 2:
                return "1012650959646076";
            case 3:
                return Locale.ENGLISH;
            case 4:
                return Executors.newCachedThreadPool();
            case 5:
                return new Object() { // from class: X.0y6
                };
            case OVRServiceInterface.Stub.TRANSACTION_getBaseURLEndpoint /* 6 */:
                synchronized (C12080wx.A0A) {
                    if (C12080wx.A02 == null) {
                        C12080wx.A02 = new C0x3();
                    }
                }
                return C12080wx.A02;
            case 8:
            case OVRServiceInterface.Stub.TRANSACTION_getLatestAvailableAppInformation /* 9 */:
                return C12080wx.A00();
            case OVRServiceInterface.Stub.TRANSACTION_getInvitableUsersFlowIntent /* 10 */:
                return new C10690t0();
        }
    }
}
