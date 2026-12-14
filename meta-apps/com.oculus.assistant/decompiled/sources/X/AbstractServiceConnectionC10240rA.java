package X;

import android.content.ComponentName;
import android.content.ServiceConnection;
import android.os.Bundle;
import android.os.IBinder;
import android.os.IInterface;
import android.os.RemoteException;
import android.util.Log;
import com.oculus.assistant.api.IOculusAssistantService;
import java.util.ArrayList;
import java.util.Collections;
import java.util.Iterator;
import java.util.List;
import java.util.Map;

/* renamed from: X.0rA, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractServiceConnectionC10240rA implements ServiceConnection {
    public IOculusAssistantService A00 = null;
    public final Map A01 = Collections.synchronizedMap(AnonymousClass000.A0T());

    @Override // android.content.ServiceConnection
    public final void onServiceDisconnected(ComponentName componentName) {
        this.A00 = null;
        if (this instanceof C10230r9) {
            C10220r8 c10220r8 = ((C10230r9) this).A00;
            c10220r8.A05.set(false);
            c10220r8.A04.A02.set(false);
            c10220r8.A07.set(false);
        }
    }

    public final void A01(C0jI c0jI) {
        this.A01.remove(c0jI.A02);
        IOculusAssistantService iOculusAssistantService = this.A00;
        if (iOculusAssistantService != null) {
            try {
                iOculusAssistantService.A6c(c0jI.A01, c0jI.A02);
            } catch (RemoteException e) {
                Log.e("OAConnection", "Failed to unsubscribe to Assistant: ", e);
            }
        }
    }

    public final void A02(String str, Bundle bundle) {
        IOculusAssistantService iOculusAssistantService = this.A00;
        if (iOculusAssistantService != null) {
            try {
                iOculusAssistantService.A56(str, bundle);
            } catch (RemoteException e) {
                Log.e("OAConnection", "Failed to post message to Assistant: ", e);
            }
        }
    }

    @Override // android.content.ServiceConnection
    public final void onServiceConnected(ComponentName componentName, IBinder iBinder) {
        IOculusAssistantService proxy;
        ArrayList arrayList;
        String str;
        if (iBinder == null) {
            proxy = null;
        } else {
            IInterface queryLocalInterface = iBinder.queryLocalInterface("com.oculus.assistant.api.IOculusAssistantService");
            proxy = (queryLocalInterface == null || !(queryLocalInterface instanceof IOculusAssistantService)) ? new IOculusAssistantService.Stub.Proxy(iBinder) : (IOculusAssistantService) queryLocalInterface;
        }
        this.A00 = proxy;
        ArrayList<C0jI> A0R = AnonymousClass000.A0R();
        Map map = this.A01;
        Iterator A0V = AnonymousClass000.A0V(map);
        while (A0V.hasNext()) {
            Map.Entry A0W = AnonymousClass000.A0W(A0V);
            try {
                str = this.A00.A6V(((C0jI) A0W.getValue()).A01, ((C0jI) A0W.getValue()).A00);
            } catch (RemoteException e) {
                Log.e("OAConnection", "Failed to subscribe to Assistant: ", e);
                str = null;
            }
            ((C0jI) A0W.getValue()).A02 = str;
            A0R.add(A0W.getValue());
        }
        map.clear();
        for (C0jI c0jI : A0R) {
            map.put(c0jI.A02, c0jI);
        }
        if (this instanceof C10400re) {
            A02("StartTypeaheadSessionMessage", C0S9.A0C());
            return;
        }
        C10220r8 c10220r8 = ((C10230r9) this).A00;
        c10220r8.A05.set(true);
        C10390rd c10390rd = c10220r8.A04;
        c10390rd.A02.set(true);
        synchronized (c10390rd.A00) {
            List list = c10390rd.A01;
            arrayList = new ArrayList(list);
            list.clear();
        }
        Iterator it = arrayList.iterator();
        while (it.hasNext()) {
            ((Runnable) it.next()).run();
        }
        c10220r8.A06.set(false);
    }

    public final void A00(C0jI c0jI) {
        String A0M = C0SA.A0M();
        IOculusAssistantService iOculusAssistantService = this.A00;
        if (iOculusAssistantService != null) {
            try {
                A0M = iOculusAssistantService.A6V(c0jI.A01, c0jI.A00);
                if (A0M == null) {
                    return;
                }
            } catch (RemoteException e) {
                Log.e("OAConnection", "Failed to subscribe to Assistant: ", e);
                return;
            }
        }
        c0jI.A02 = A0M;
        this.A01.put(A0M, c0jI);
    }
}
