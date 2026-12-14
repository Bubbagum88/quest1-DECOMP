package X;

import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.content.ServiceConnection;
import android.os.Handler;
import android.os.IBinder;
import android.os.IInterface;
import android.util.Log;
import com.oculus.metacam.ipc.ICaptureServiceBinder$Stub$Proxy;
import com.oculus.metacam.ipc.ILivestreamingServiceBinder$Stub$Proxy;
import com.oculus.metacam.ipc.IMetaCamServiceBinder$Stub$Proxy;
import java.util.Iterator;
import java.util.Set;

/* renamed from: X.0rG, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC10280rG {
    public int A00;
    public int A01;
    public IInterface A02;
    public Runnable A03;
    public final Context A04;
    public final Handler A05;
    public final ServiceConnectionC10270rF A06;
    public final Object A07;
    public final Set A08;
    public final InterfaceC010608g A09;

    /* JADX WARN: Type inference failed for: r0v2, types: [X.0rF] */
    public AbstractC10280rG(Context context, InterfaceC010608g interfaceC010608g) {
        C02940Rv.A07(interfaceC010608g, 2);
        this.A04 = context;
        this.A09 = interfaceC010608g;
        this.A01 = 1;
        this.A05 = C0S9.A0F();
        this.A06 = new ServiceConnection() { // from class: X.0rF
            @Override // android.content.ServiceConnection
            public final void onBindingDied(ComponentName componentName) {
                C02940Rv.A07(componentName, 0);
                final AbstractC10280rG abstractC10280rG = AbstractC10280rG.this;
                String A00 = abstractC10280rG.A00();
                Log.v(A00, AnonymousClass000.A0J(AnonymousClass000.A0M(componentName, "ServiceConnection.onBindingDied(name = "), ')'));
                Log.v(A00, "rebindService()");
                if (abstractC10280rG.A03 != null) {
                    Log.d(A00, "Rebind in process, ignoring.");
                    return;
                }
                int i = abstractC10280rG.A00;
                if (i >= 3) {
                    Log.e(A00, "Running out of rebind attempts. You need to re-init the client.");
                    C07160jB.A02.A00(abstractC10280rG.A04).A00(new C09260p0("rebind_service_out_of_retry", null, null, new String[]{"metacam_client"}, 22));
                    return;
                }
                abstractC10280rG.A00 = i + 1;
                Runnable runnable = new Runnable() { // from class: X.0rg
                    public static final String __redex_internal_original_name = "MetaCamServiceConnectionHandlerBase$rebindService$1";

                    @Override // java.lang.Runnable
                    public final void run() {
                        AbstractC10280rG abstractC10280rG2 = AbstractC10280rG.this;
                        abstractC10280rG2.A01();
                        abstractC10280rG2.A03 = null;
                    }
                };
                abstractC10280rG.A03 = runnable;
                abstractC10280rG.A05.postDelayed(runnable, abstractC10280rG.A01 * 1000);
                abstractC10280rG.A01 <<= 1;
            }

            @Override // android.content.ServiceConnection
            public final void onServiceConnected(ComponentName componentName, IBinder iBinder) {
                IInterface queryLocalInterface;
                C02940Rv.A07(iBinder, 1);
                AbstractC10280rG abstractC10280rG = AbstractC10280rG.this;
                Log.v(abstractC10280rG.A00(), "ServiceConnection.onServiceConnected()");
                abstractC10280rG.A00 = 0;
                abstractC10280rG.A01 = 1;
                boolean z = abstractC10280rG instanceof C10340rU;
                C07160jB.A02.A00(abstractC10280rG.A04).A00(new C09260p0("service_connected", null, AnonymousClass002.A07("Connected with ", z ? ((C10340rU) abstractC10280rG).A00 : abstractC10280rG instanceof C10350rV ? ((C10350rV) abstractC10280rG).A00 : ((C0mm) abstractC10280rG).A00, " service"), new String[]{"metacam_client"}, 18));
                synchronized (abstractC10280rG.A07) {
                    if (z) {
                        queryLocalInterface = iBinder.queryLocalInterface("com.oculus.metacam.ipc.ILivestreamingServiceBinder");
                        if (queryLocalInterface == null || !(queryLocalInterface instanceof ILivestreamingServiceBinder$Stub$Proxy)) {
                            queryLocalInterface = new ILivestreamingServiceBinder$Stub$Proxy(iBinder);
                        }
                    } else if (abstractC10280rG instanceof C10350rV) {
                        queryLocalInterface = iBinder.queryLocalInterface("com.oculus.metacam.ipc.IMetaCamServiceBinder");
                        if (queryLocalInterface == null || !(queryLocalInterface instanceof IMetaCamServiceBinder$Stub$Proxy)) {
                            queryLocalInterface = new IMetaCamServiceBinder$Stub$Proxy(iBinder);
                        }
                    } else {
                        queryLocalInterface = iBinder.queryLocalInterface("com.oculus.metacam.ipc.ICaptureServiceBinder");
                        if (queryLocalInterface == null || !(queryLocalInterface instanceof ICaptureServiceBinder$Stub$Proxy)) {
                            queryLocalInterface = new ICaptureServiceBinder$Stub$Proxy(iBinder);
                        }
                    }
                    abstractC10280rG.A02 = queryLocalInterface;
                    Set set = abstractC10280rG.A08;
                    Iterator it = set.iterator();
                    while (it.hasNext()) {
                        ((InterfaceC10420rk) it.next()).A4H();
                    }
                    set.clear();
                    IInterface iInterface = abstractC10280rG.A02;
                    if (iInterface != null) {
                        abstractC10280rG.A09.A3d(iInterface);
                    }
                }
            }

            @Override // android.content.ServiceConnection
            public final void onServiceDisconnected(ComponentName componentName) {
                AbstractC10280rG abstractC10280rG = AbstractC10280rG.this;
                Log.v(abstractC10280rG.A00(), "ServiceConnection.onServiceDisconnected()");
                synchronized (abstractC10280rG.A07) {
                    abstractC10280rG.A02 = null;
                }
            }
        };
        this.A08 = C0S9.A0n();
        this.A07 = new Object();
    }

    public final String A00() {
        return this instanceof C10340rU ? ((C10340rU) this).A01 : this instanceof C10350rV ? ((C10350rV) this).A01 : ((C0mm) this).A01;
    }

    public final void A01() {
        Log.i(A00(), "bindService()");
        this.A04.getMainExecutor().execute(new Runnable() { // from class: X.0rE
            public static final String __redex_internal_original_name = "MetaCamServiceConnectionHandlerBase$bindService$1";

            @Override // java.lang.Runnable
            public final void run() {
                Intent A00 = C0SB.A00();
                AbstractC10280rG abstractC10280rG = AbstractC10280rG.this;
                String str = abstractC10280rG instanceof C10340rU ? ((C10340rU) abstractC10280rG).A00 : abstractC10280rG instanceof C10350rV ? ((C10350rV) abstractC10280rG).A00 : ((C0mm) abstractC10280rG).A00;
                C0S9.A0q(A00, "com.oculus.metacam", str);
                C0jC c0jC = C07160jB.A02;
                Context context = abstractC10280rG.A04;
                c0jC.A00(context).A00(new C09260p0("binding_service", null, AnonymousClass002.A07("Binding to ", str, " service."), new String[]{"metacam_client"}, 18));
                context.startService(A00);
                ServiceConnectionC10270rF serviceConnectionC10270rF = abstractC10280rG.A06;
                if (context.bindService(A00, serviceConnectionC10270rF, 1)) {
                    return;
                }
                Log.e(abstractC10280rG.A00(), AnonymousClass002.A07("Binding to ", str, " failed."));
                c0jC.A00(context).A00(new C09260p0("bind_service_failed", null, AnonymousClass002.A07("Bind to ", str, " service failed."), new String[]{"metacam_client"}, 18));
                context.unbindService(serviceConnectionC10270rF);
            }
        });
    }
}
