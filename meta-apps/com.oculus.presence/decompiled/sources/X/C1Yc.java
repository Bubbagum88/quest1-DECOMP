package X;

import android.content.ComponentName;
import android.content.Context;
import android.content.ServiceConnection;
import android.os.Handler;
import android.os.HandlerThread;
import android.os.Looper;
import android.os.Message;
import android.util.Log;
import com.facebook.errorreporting.lacrima.sender.post.networkutil.NetworkUtil;
import java.util.HashMap;
import java.util.Map;

/* renamed from: X.1Yc, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1Yc {
    public static HandlerThread A05;
    public static C1Yc A06;
    public static final Object A07 = AnonymousClass002.A0j();
    public final Context A00;
    public final C03421Uy A01;
    public final HashMap A02;
    public final C1Yb A03;
    public volatile Handler A04;

    public C1Yc() {
    }

    public final void A00(ServiceConnection serviceConnection, String str, boolean z) {
        C1YZ c1yz = new C1YZ(str, z);
        HashMap hashMap = this.A02;
        synchronized (hashMap) {
            C1Ya c1Ya = (C1Ya) hashMap.get(c1yz);
            if (c1Ya == null) {
                String obj = c1yz.toString();
                StringBuilder A0V = AnonymousClass003.A0V(obj.length() + 50);
                A0V.append("Nonexistent connection status for service config: ");
                throw AnonymousClass000.A0Z(AnonymousClass000.A0k(obj, A0V));
            }
            Map map = c1Ya.A05;
            if (!map.containsKey(serviceConnection)) {
                String obj2 = c1yz.toString();
                StringBuilder A0V2 = AnonymousClass003.A0V(obj2.length() + 76);
                A0V2.append("Trying to unbind a GmsServiceConnection  that was not bound before.  config=");
                throw AnonymousClass000.A0Z(AnonymousClass000.A0k(obj2, A0V2));
            }
            map.remove(serviceConnection);
            if (map.isEmpty()) {
                this.A04.sendMessageDelayed(this.A04.obtainMessage(0, c1yz), NetworkUtil.MIN_ELAPSED_TIME_MS);
            }
        }
    }

    /* JADX WARN: Type inference failed for: r0v1, types: [X.1Yb] */
    public C1Yc(Context context, Looper looper) {
        this.A02 = AnonymousClass001.A11();
        this.A03 = new Handler.Callback() { // from class: X.1Yb
            @Override // android.os.Handler.Callback
            public final boolean handleMessage(Message message) {
                int i = message.what;
                if (i == 0) {
                    HashMap hashMap = C1Yc.this.A02;
                    synchronized (hashMap) {
                        C1YZ c1yz = (C1YZ) message.obj;
                        C1Ya c1Ya = (C1Ya) hashMap.get(c1yz);
                        if (c1Ya != null && c1Ya.A05.isEmpty()) {
                            if (c1Ya.A03) {
                                C1Yc c1Yc = c1Ya.A06;
                                c1Yc.A04.removeMessages(1, c1Ya.A04);
                                c1Yc.A01.A00(c1Yc.A00, c1Ya);
                                c1Ya.A03 = false;
                                c1Ya.A00 = 2;
                            }
                            hashMap.remove(c1yz);
                        }
                    }
                    return true;
                }
                if (i != 1) {
                    return false;
                }
                HashMap hashMap2 = C1Yc.this.A02;
                synchronized (hashMap2) {
                    C1YZ c1yz2 = (C1YZ) message.obj;
                    C1Ya c1Ya2 = (C1Ya) hashMap2.get(c1yz2);
                    if (c1Ya2 != null && c1Ya2.A00 == 3) {
                        String valueOf = String.valueOf(c1yz2);
                        StringBuilder A0V = AnonymousClass003.A0V(valueOf.length() + 47);
                        A0V.append("Timeout waiting for ServiceConnection callback ");
                        A0V.append(valueOf);
                        Log.e("GmsClientSupervisor", A0V.toString(), new Exception());
                        ComponentName componentName = c1Ya2.A01;
                        if (componentName == null) {
                            String str = c1yz2.A02;
                            C0xF.A01(str);
                            componentName = new ComponentName(str, "unknown");
                        }
                        c1Ya2.onServiceDisconnected(componentName);
                    }
                }
                return true;
            }
        };
        this.A00 = context.getApplicationContext();
        this.A04 = new C1VH(looper, this.A03);
        if (C03421Uy.A02 == null) {
            synchronized (C03421Uy.A01) {
                if (C03421Uy.A02 == null) {
                    C03421Uy.A02 = new C03421Uy();
                }
            }
        }
        C03421Uy c03421Uy = C03421Uy.A02;
        C0xF.A01(c03421Uy);
        this.A01 = c03421Uy;
    }
}
