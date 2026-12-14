package com.oculus.assistant.service.voicesdk.immersivevoicecommands;

import X.AbstractServiceC05850f9;
import X.C02940Rv;
import X.C05820f2;
import X.C05840f6;
import X.C06360gV;
import X.C07990lO;
import X.C09L;
import X.C0LX;
import X.C0SA;
import X.C0TI;
import X.C0hZ;
import X.C16B;
import android.content.Intent;
import android.os.IBinder;

/* loaded from: classes2.dex */
public final class IVCService extends AbstractServiceC05850f9 {
    public final C0TI A00 = C06360gV.A01(C07990lO.A01);
    public static final C16B A01 = new C16B();
    public static final C09L A03 = C0SA.A0U(6);
    public static final C09L A02 = C0SA.A0U(5);

    @Override // X.AbstractServiceC05850f9, android.app.Service
    public final IBinder onBind(Intent intent) {
        C02940Rv.A07(intent, 0);
        C0LX.A0F("VoiceSDK:IVCS", "onBind");
        return super.onBind(intent);
    }

    @Override // X.AbstractServiceC05850f9, android.app.Service
    public final boolean onUnbind(Intent intent) {
        C0LX.A0F("VoiceSDK:IVCS", "onUnbind");
        C05820f2 A00 = C0hZ.A00();
        A00.A01(A00.A06);
        return super.onUnbind(intent);
    }

    @Override // X.AbstractServiceC05850f9, android.app.Service
    public final void onCreate() {
        super.onCreate();
        ((C05840f6) A03.getValue()).A00 = this;
    }
}
