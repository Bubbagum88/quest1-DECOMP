package kotlin;

import android.content.Context;
import android.content.Intent;
import android.content.ServiceConnection;
import android.os.Handler;
import android.os.Looper;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.presence.IApiStatusListener;
import com.oculus.presence.sdk.NativeApiManager;
import com.oculus.presence.sdk.ServiceApiManager$1;
import com.oculus.presence.stable.IPresenceServiceApi;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class TU {
    public IApiStatusListener A00;
    public C0226Ta A01;
    public Context A04;
    public ServiceConnection A05;
    public final Object A08 = new Object();
    public boolean A06 = false;

    @Nullable
    public IPresenceServiceApi A02 = null;
    public boolean A03 = false;
    public final Handler A07 = new Handler(Looper.getMainLooper());

    public static void A00(TU tu) {
        synchronized (tu.A08) {
            if (tu.A03) {
                NativeApiManager nativeApiManager = tu.A01.A00;
                synchronized (nativeApiManager.A02) {
                    long j = nativeApiManager.A00;
                    if (j != 0) {
                        NativeApiManager.nativeOnApiNotAvailable(j);
                    }
                }
                tu.A03 = false;
            }
        }
    }

    public final void A01() {
        synchronized (this.A08) {
            if (!this.A06) {
                Intent intent = new Intent();
                intent.setClassName("com.oculus.presence", "com.oculus.presence.services.presence.PresenceService").setAction("com.oculus.presence.StablePresenceService");
                Context context = this.A04;
                ServiceConnection serviceConnection = this.A05;
                boolean bindService = context.bindService(intent, serviceConnection, 1);
                this.A06 = bindService;
                if (!bindService) {
                    C0147Ms.A03("Enabling backward compatible mode for service directory", new Object[0]);
                    Intent intent2 = new Intent();
                    intent2.setClassName("com.oculus.presence", "com.oculus.presence.service.PresenceService").setAction("com.oculus.presence.StablePresenceService");
                    boolean bindService2 = context.bindService(intent2, serviceConnection, 1);
                    this.A06 = bindService2;
                    if (!bindService2) {
                        C0147Ms.A03("Failed to bind to Presence Service", new Object[0]);
                        context.unbindService(serviceConnection);
                        this.A07.postDelayed(new Runnable() { // from class: X.Tc
                            public static final String __redex_internal_original_name = "-$$Lambda$ServiceApiManager$I6QKBvQEx1hZpZ_tcJq0QV30g6c";

                            @Override // java.lang.Runnable
                            public final void run() {
                                TU.this.A01();
                            }
                        }, 2000L);
                    }
                }
            }
        }
    }

    public final void A02() {
        synchronized (this.A08) {
            if (this.A06) {
                A00(this);
                this.A04.unbindService(this.A05);
                this.A06 = false;
            }
        }
    }

    public TU(Context context, C0226Ta c0226Ta) {
        C0147Ms.A00(context);
        this.A04 = context;
        this.A01 = c0226Ta;
        this.A00 = new ServiceApiManager$1(this);
        this.A05 = new TV(this);
    }
}
