package com.oculus.store;

import X.AbstractC20040vy;
import X.C11F;
import X.C11H;
import X.C17940ri;
import X.C1D2;
import X.C1WM;
import X.C20050w1;
import X.C20090w5;
import X.InterfaceC20140wA;
import android.content.Context;
import android.content.Intent;
import android.content.IntentFilter;
import android.util.Log;
import com.facebook.react.bridge.WritableNativeMap;
import java.lang.reflect.InvocationTargetException;
import java.util.ArrayList;

/* loaded from: classes.dex */
public final class StoreApplication extends C1D2 {
    public C20090w5 A00;

    @Override // X.C1D2, android.app.Application
    public final void onCreate() throws IllegalAccessException, IllegalArgumentException, InvocationTargetException {
        C11F c11f = new C11F();
        synchronized (C11H.class) {
            if (C11H.A00 != null && C11H.A01.ABm()) {
                C1WM.A08(this, "Trying to change otaHelper to impl after DeviceConfigClient was initialized with noop OTA", null);
            }
            C11H.A01 = c11f;
        }
        super.onCreate();
        final C17940ri c17940ri = new C17940ri(11);
        this.A00 = new C20090w5(new InterfaceC20140wA(c17940ri) { // from class: X.0ry
            public final C1Hd<C1H7> A00;

            /* JADX WARN: Multi-variable type inference failed */
            {
                this.A00 = c17940ri;
            }

            @Override // X.InterfaceC20140wA
            public final ArrayList<IntentFilter> A7m() {
                return AbstractC11560ex.A0T(new IntentFilter("com.oculus.intent.action.WORLD_CHANGE"));
            }

            @Override // X.InterfaceC20140wA
            public final void AGS(Context context, Intent intent) {
                C1H7 c1h7ABD;
                C12060fs.A0P(intent, 1);
                if (!"com.oculus.intent.action.WORLD_CHANGE".equals(intent.getAction()) || (c1h7ABD = this.A00.ABD()) == null) {
                    return;
                }
                String stringExtra = intent.getStringExtra("worldId");
                if (stringExtra == null) {
                    stringExtra = "";
                }
                int intExtra = intent.getIntExtra("worldType", -1);
                boolean z = intExtra == 1;
                WritableNativeMap writableNativeMap = new WritableNativeMap();
                writableNativeMap.putBoolean("isMrHomeWorldActive", z);
                writableNativeMap.putString("worldId", stringExtra);
                writableNativeMap.putInt("worldType", intExtra);
                c1h7ABD.A0G("onWorldChanged", writableNativeMap);
            }
        });
        try {
            C20050w1.A01();
            AbstractC20040vy.A00(getApplicationContext(), this.A00);
        } catch (Exception e) {
            this.A00 = null;
            Log.e("StoreApplication", "Failed to register WORLD_CHANGE receiver", e);
        }
    }
}
