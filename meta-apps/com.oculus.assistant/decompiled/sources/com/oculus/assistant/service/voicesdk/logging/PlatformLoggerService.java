package com.oculus.assistant.service.voicesdk.logging;

import X.AbstractServiceC05850f9;
import X.AnonymousClass002;
import X.C013009p;
import X.C02940Rv;
import X.C04330bD;
import X.C05910fJ;
import X.C06360gV;
import X.C09630pd;
import X.C0LX;
import X.C0S9;
import X.C0TI;
import X.C0lA;
import android.content.Context;
import android.os.Bundle;
import android.os.Message;
import com.facebook.auth.viewercontext.ViewerContext;

/* loaded from: classes2.dex */
public final class PlatformLoggerService extends AbstractServiceC05850f9 {
    public C09630pd A00;
    public C05910fJ A01;
    public C04330bD A02;
    public final C0TI A03 = C06360gV.A01(C0lA.A00);

    @Override // X.AbstractServiceC05850f9
    public final C013009p A04(Message message) {
        int i;
        C02940Rv.A07(message, 0);
        C013009p A04 = super.A04(message);
        Boolean bool = (Boolean) A04.first;
        boolean booleanValue = bool.booleanValue();
        Object obj = A04.second;
        if (booleanValue || (i = message.what) < 2001 || i > 2005) {
            return C0S9.A0o(bool, obj);
        }
        C0LX.A0D(Integer.valueOf(i), "PlatformLoggerService", "Handling logging message %d in compatibility mode");
        return C0S9.A0o(C0S9.A0Q(), C0S9.A0Z());
    }

    public static final void A00(PlatformLoggerService platformLoggerService) {
        ViewerContext A00;
        try {
            C04330bD c04330bD = platformLoggerService.A02;
            String str = (c04330bD == null || (A00 = c04330bD.A00()) == null) ? null : A00.mUserId;
            Bundle A0C = C0S9.A0C();
            A0C.putString("log_annotation", AnonymousClass002.A02("employeeId::", str));
            C09630pd c09630pd = platformLoggerService.A00;
            if (c09630pd == null) {
                C02940Rv.A0A("voiceSdkLogger");
                throw null;
            }
            c09630pd.A00(A0C);
            C0LX.A0D(str, "PlatformLoggerService", "Logging employee ID: %s");
        } catch (Exception e) {
            C0LX.A0N("PlatformLoggerService", "Exception in fetching employee ID", e);
        }
    }

    @Override // X.AbstractServiceC05850f9, android.app.Service
    public final void onCreate() {
        super.onCreate();
        Context applicationContext = getApplicationContext();
        C02940Rv.A03(applicationContext);
        this.A00 = new C09630pd(applicationContext);
        Context applicationContext2 = getApplicationContext();
        C02940Rv.A03(applicationContext2);
        this.A01 = new C05910fJ(applicationContext2);
    }
}
