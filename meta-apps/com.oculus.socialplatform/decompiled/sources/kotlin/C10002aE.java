package kotlin;

import android.content.ComponentName;
import android.content.Context;
import android.content.ServiceConnection;
import android.os.Handler;
import android.os.HandlerThread;
import android.os.Looper;
import android.os.Message;
import android.util.Log;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import com.google.android.gms.common.annotation.KeepForSdk;
import com.google.android.gms.common.util.VisibleForTesting;
import java.util.HashMap;
import java.util.Map;
import javax.annotation.concurrent.GuardedBy;

@KeepForSdk
/* renamed from: X.2aE, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C10002aE {

    @Nullable
    @VisibleForTesting
    public static HandlerThread A05;

    @Nullable
    public static C10002aE A06;
    public static final Object A07 = C1Gd.A0e();
    public final Context A00;
    public final C11952r8 A01;

    @GuardedBy("connectionStatus")
    public final HashMap<C2RY, ServiceConnectionC10022aG> A02;
    public final C09412Xi A03;
    public volatile Handler A04;

    public C10002aE() {
    }

    public final void A00(@NonNull ServiceConnection serviceConnection, @NonNull String str, boolean z) {
        C2RY c2ry = new C2RY(str, z);
        HashMap<C2RY, ServiceConnectionC10022aG> hashMap = this.A02;
        synchronized (hashMap) {
            ServiceConnectionC10022aG serviceConnectionC10022aG = hashMap.get(c2ry);
            if (serviceConnectionC10022aG == null) {
                String c2ry2 = c2ry.toString();
                StringBuilder A062 = AnonymousClass002.A06(c2ry2.length() + 50);
                A062.append("Nonexistent connection status for service config: ");
                throw AnonymousClass001.A0N(AnonymousClass001.A0Z(c2ry2, A062));
            }
            Map<ServiceConnection, ServiceConnection> map = serviceConnectionC10022aG.A05;
            if (!map.containsKey(serviceConnection)) {
                String c2ry3 = c2ry.toString();
                StringBuilder A063 = AnonymousClass002.A06(c2ry3.length() + 76);
                A063.append("Trying to unbind a GmsServiceConnection  that was not bound before.  config=");
                throw AnonymousClass001.A0N(AnonymousClass001.A0Z(c2ry3, A063));
            }
            map.remove(serviceConnection);
            if (map.isEmpty()) {
                this.A04.sendMessageDelayed(this.A04.obtainMessage(0, c2ry), 5000L);
            }
        }
    }

    /* JADX WARN: Type inference failed for: r1v0, types: [X.2Xi, android.os.Handler$Callback] */
    public C10002aE(Context context, Looper looper) {
        this.A02 = AnonymousClass001.A0p();
        ?? r1 = new Handler.Callback() { // from class: X.2Xi
            @Override // android.os.Handler.Callback
            public final boolean handleMessage(Message message) {
                int i = message.what;
                if (i == 0) {
                    HashMap<C2RY, ServiceConnectionC10022aG> hashMap = C10002aE.this.A02;
                    synchronized (hashMap) {
                        C2RY c2ry = (C2RY) message.obj;
                        ServiceConnectionC10022aG serviceConnectionC10022aG = hashMap.get(c2ry);
                        if (serviceConnectionC10022aG != null && serviceConnectionC10022aG.A05.isEmpty()) {
                            if (serviceConnectionC10022aG.A03) {
                                C10002aE c10002aE = serviceConnectionC10022aG.A06;
                                c10002aE.A04.removeMessages(1, serviceConnectionC10022aG.A04);
                                c10002aE.A01.A00(c10002aE.A00, serviceConnectionC10022aG);
                                serviceConnectionC10022aG.A03 = false;
                                serviceConnectionC10022aG.A00 = 2;
                            }
                            hashMap.remove(c2ry);
                        }
                    }
                    return true;
                }
                if (i != 1) {
                    return false;
                }
                HashMap<C2RY, ServiceConnectionC10022aG> hashMap2 = C10002aE.this.A02;
                synchronized (hashMap2) {
                    C2RY c2ry2 = (C2RY) message.obj;
                    ServiceConnectionC10022aG serviceConnectionC10022aG2 = hashMap2.get(c2ry2);
                    if (serviceConnectionC10022aG2 != null && serviceConnectionC10022aG2.A00 == 3) {
                        String valueOf = String.valueOf(c2ry2);
                        StringBuilder A062 = AnonymousClass002.A06(String.valueOf(valueOf).length() + 47);
                        A062.append("Timeout waiting for ServiceConnection callback ");
                        A062.append(valueOf);
                        Log.e("GmsClientSupervisor", A062.toString(), new Exception());
                        ComponentName componentName = serviceConnectionC10022aG2.A01;
                        if (componentName == null) {
                            String str = c2ry2.A02;
                            C11902qj.A01(str);
                            componentName = new ComponentName(str, "unknown");
                        }
                        serviceConnectionC10022aG2.onServiceDisconnected(componentName);
                    }
                }
                return true;
            }
        };
        this.A03 = r1;
        this.A00 = context.getApplicationContext();
        this.A04 = new HandlerC12112rg(looper, r1);
        if (C11952r8.A02 == null) {
            synchronized (C11952r8.A01) {
                if (C11952r8.A02 == null) {
                    C11952r8.A02 = new C11952r8();
                }
            }
        }
        C11952r8 c11952r8 = C11952r8.A02;
        C11902qj.A01(c11952r8);
        this.A01 = c11952r8;
    }
}
