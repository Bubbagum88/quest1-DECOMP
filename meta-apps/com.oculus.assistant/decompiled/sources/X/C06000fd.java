package X;

import android.content.Context;
import android.content.Intent;
import android.content.IntentFilter;
import android.os.Bundle;
import android.os.Message;

/* renamed from: X.0fd, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C06000fd extends C05q {
    public boolean A00;
    public final IntentFilter A01;
    public final AbstractServiceC05850f9 A02;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C06000fd(final AbstractServiceC05850f9 abstractServiceC05850f9, final String str) {
        super(new InterfaceC02120Gl(abstractServiceC05850f9, str) { // from class: X.0fc
            public final AbstractServiceC05850f9 A00;
            public final String A01;

            @Override // X.InterfaceC02120Gl
            public final void A4l(Context context, Intent intent, InterfaceC013709y interfaceC013709y) {
                C02940Rv.A07(intent, 1);
                Bundle extras = intent.getExtras();
                int i = extras != null ? extras.getInt("what", 0) : 0;
                if (extras != null && extras.containsKey("enableAutomation")) {
                    this.A00.A01 = extras.getBoolean("enableAutomation", true);
                }
                if (i <= 0) {
                    C0LX.A0J("Assistant::SATH", AnonymousClass000.A0F("Received automation test hook without an intended message type (what) with extras ", extras));
                    return;
                }
                AbstractServiceC05850f9 abstractServiceC05850f92 = this.A00;
                Message A02 = AbstractServiceC05850f9.A02(i);
                A02.setData(extras);
                C0LX.A0B(Integer.valueOf(i), A02.getData().toString(), "Assistant::SATH", "Sending data to client [%d]: %s");
                abstractServiceC05850f92.A05(A02, this.A01);
            }

            {
                this.A00 = abstractServiceC05850f9;
                this.A01 = str;
            }
        }, "com.oculus.assistant.service.voicesdk.SERVICE_AUTOMATION_TEST");
        C02940Rv.A07(str, 2);
        this.A02 = abstractServiceC05850f9;
        this.A01 = new IntentFilter("com.oculus.assistant.service.voicesdk.SERVICE_AUTOMATION_TEST");
    }

    public final void A01(Context context) {
        if (!C05420dw.A00.A00.getBoolean("voice_sdk_platform_service_testhook", false)) {
            C0LX.A0G("Assistant::SATH", "stop(), Testhook GK failed");
            return;
        }
        if (this.A00) {
            context.unregisterReceiver(this);
        }
        this.A00 = false;
    }

    public final void A00(Context context) {
        if (!C0S9.A1O(C05420dw.A00.A00, "voice_sdk_platform_service_testhook")) {
            C0LX.A0G("Assistant::SATH", "start(), Testhook GK failed");
            return;
        }
        C0LX.A0F("Assistant::SATH", "Registered for test hooks.");
        this.A00 = true;
        context.registerReceiver(this, this.A01);
    }
}
