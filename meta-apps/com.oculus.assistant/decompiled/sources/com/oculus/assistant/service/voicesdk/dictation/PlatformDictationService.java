package com.oculus.assistant.service.voicesdk.dictation;

import X.AbstractServiceC05850f9;
import X.AnonymousClass000;
import X.C02940Rv;
import X.C04880cj;
import X.C09L;
import X.C0EC;
import X.C0LX;
import X.C0S9;
import X.C0SA;
import X.C0TG;
import X.C0TO;
import X.C0TV;
import X.C0iG;
import X.InterfaceC04920co;
import X.ServiceConnectionC06690hX;
import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.content.ServiceConnection;
import android.os.Bundle;
import android.os.IBinder;
import android.os.Message;
import com.oculus.assistant.panel.components.Icon;
import com.oculus.assistant.service.voicesdk.dictation.PlatformDictationService;
import java.util.Collections;
import java.util.HashMap;
import java.util.List;

/* loaded from: classes2.dex */
public final class PlatformDictationService extends AbstractServiceC05850f9 {
    public static final C09L A0A = C0SA.A0U(4);
    public boolean A00;
    public boolean A01;
    public Context A02;
    public final HashMap A05 = AnonymousClass000.A0T();
    public final C04880cj A03 = C0TG.A00();
    public final ServiceConnectionC06690hX A09 = new ServiceConnection() { // from class: X.0hX
        @Override // android.content.ServiceConnection
        public final void onServiceConnected(ComponentName componentName, IBinder iBinder) {
            C0LX.A0F("PlatformDictationSvc", "AssistantService connected");
            PlatformDictationService.this.A01 = true;
        }

        @Override // android.content.ServiceConnection
        public final void onServiceDisconnected(ComponentName componentName) {
            C0LX.A0F("PlatformDictationSvc", "AssistantService disconnected");
            PlatformDictationService.this.A01 = false;
        }
    };
    public final Object A04 = new Object();
    public final List A06 = Collections.synchronizedList(AnonymousClass000.A0R());
    public final InterfaceC04920co A08 = C0S9.A0N(this, 59);
    public final InterfaceC04920co A07 = C0S9.A0N(this, 58);

    public static final Message A00(Bundle bundle, String str, int i) {
        C02940Rv.A07(str, 1);
        Message obtain = Message.obtain();
        obtain.what = i;
        bundle.putString("session", str);
        obtain.setData(bundle);
        return obtain;
    }

    public static final void A01(C0TV c0tv, PlatformDictationService platformDictationService) {
        if (platformDictationService.A00) {
            C0LX.A0F("PlatformDictationSvc", "Dispatching message");
            platformDictationService.A03.A05(c0tv);
        } else {
            C0LX.A0F("PlatformDictationSvc", "Caching message");
            platformDictationService.A06.add(c0tv);
            platformDictationService.A03.A05(new C0TV() { // from class: X.0TY
                public final C0TY A00 = this;

                @Override // X.C0TV
                public final /* bridge */ /* synthetic */ Object A2S() {
                    return this.A00;
                }
            });
        }
    }

    @Override // X.AbstractServiceC05850f9, android.app.Service
    public final void onDestroy() {
        C04880cj c04880cj = this.A03;
        c04880cj.A04(this.A08, C0TO.class);
        c04880cj.A04(this.A07, C0iG.class);
        if (this.A01) {
            Context context = this.A02;
            if (context == null) {
                context = this;
            }
            this.A02 = context;
            context.unbindService(this.A09);
            C0LX.A0D(C0EC.A00, "PlatformDictationSvc", "Stopped AssistantService: %b");
        }
        super.onDestroy();
    }

    @Override // X.AbstractServiceC05850f9, android.app.Service
    public final void onCreate() {
        super.onCreate();
        C04880cj c04880cj = this.A03;
        c04880cj.A02(this.A08, C0TO.class);
        c04880cj.A02(this.A07, C0iG.class);
        if (this.A01) {
            return;
        }
        Context context = this.A02;
        if (context == null) {
            context = this;
        }
        this.A02 = context;
        Intent intent = new Intent("com.oculus.assistant.ENTRY_SERVICE");
        C0S9.A0q(intent, Icon.ASSISTANT_PACKAGE, "com.oculus.assistant.service.AssistantService");
        C0LX.A0D(Boolean.valueOf(context.bindService(intent, this.A09, 1)), "PlatformDictationSvc", "Launched AssistantService: %b");
    }
}
