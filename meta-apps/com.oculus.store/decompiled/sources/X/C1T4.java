package X;

import android.content.ComponentName;
import android.content.ServiceConnection;
import android.os.Bundle;
import android.os.Handler;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Looper;
import android.os.Parcel;
import android.util.Log;
import com.oculus.assistant.api.IOculusAssistantService$Stub$Proxy;
import com.oculus.assistant.api.IOculusAssistantSubscriber;
import com.oculus.assistant.api.OculusAssistantDictationSDK;
import java.util.ArrayList;
import java.util.Collections;
import java.util.HashMap;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.UUID;
import java.util.concurrent.atomic.AtomicBoolean;

/* renamed from: X.1T4, reason: invalid class name */
/* loaded from: classes.dex */
public class C1T4 implements ServiceConnection {
    public volatile ComponentName A04;
    public volatile IOculusAssistantService$Stub$Proxy A03 = null;
    public final Map<String, C1T5> A01 = Collections.synchronizedMap(new HashMap());
    public final Handler A00 = new Handler(Looper.getMainLooper());
    public final AtomicBoolean A02 = new AtomicBoolean();

    private String A00(IOculusAssistantSubscriber iOculusAssistantSubscriber, String str) {
        try {
            IOculusAssistantService$Stub$Proxy iOculusAssistantService$Stub$Proxy = this.A03;
            iOculusAssistantService$Stub$Proxy.getClass();
            Parcel parcelObtain = Parcel.obtain();
            Parcel parcelObtain2 = Parcel.obtain();
            try {
                parcelObtain.writeInterfaceToken("com.oculus.assistant.api.IOculusAssistantService");
                parcelObtain.writeString(str);
                parcelObtain.writeStrongInterface(iOculusAssistantSubscriber);
                iOculusAssistantService$Stub$Proxy.A00.transact(1, parcelObtain, parcelObtain2, 0);
                parcelObtain2.readException();
                return parcelObtain2.readString();
            } finally {
                parcelObtain2.recycle();
                parcelObtain.recycle();
            }
        } catch (Exception e) {
            Log.e("OAConnection", "Failed to subscribe to Assistant: ", e);
            return null;
        }
    }

    public final void A01(ComponentName componentName, final String str) {
        if (componentName != null) {
            this.A04 = componentName;
        }
        boolean z = this instanceof C1TS;
        if (z) {
            C1TS c1ts = (C1TS) this;
            OculusAssistantDictationSDK oculusAssistantDictationSDK = c1ts.A01;
            Handler handler = OculusAssistantDictationSDK.A0Q;
            synchronized (oculusAssistantDictationSDK.A0H) {
                if (OculusAssistantDictationSDK.A0D(c1ts, oculusAssistantDictationSDK, c1ts.A00)) {
                    oculusAssistantDictationSDK.A0B = true;
                    oculusAssistantDictationSDK.A0D = false;
                    oculusAssistantDictationSDK.A03++;
                    oculusAssistantDictationSDK.A0C = false;
                    oculusAssistantDictationSDK.A0I.clear();
                }
            }
        }
        if (AnonymousClass002.A1b(this.A02)) {
            StringBuilder sbA0r = AnonymousClass001.A0r("Assistant service unavailable (", str);
            sbA0r.append(") for ");
            Log.e("OAConnection", AnonymousClass001.A0f(this.A04, sbA0r));
            if (z) {
                this.A00.post(new Runnable() { // from class: X.1T6
                    public static final String __redex_internal_original_name = "OculusAssistantConnection$$ExternalSyntheticLambda0";

                    @Override // java.lang.Runnable
                    public final void run() {
                        C1T4 c1t4 = this.A00;
                        String str2 = str;
                        if (c1t4 instanceof C1TS) {
                            C1TS c1ts2 = (C1TS) c1t4;
                            OculusAssistantDictationSDK.A0C(c1ts2.A01, AbstractC10410d4.A0G("Assistant service unavailable: ", str2), -1L, c1ts2.A00, true);
                        }
                    }
                });
            }
        }
    }

    public final void A02(C1T5 c1t5) {
        String string = UUID.randomUUID().toString();
        if (this.A03 == null) {
            c1t5.A02 = string;
            this.A01.put(string, c1t5);
            return;
        }
        Map<String, C1T5> map = this.A01;
        if (map.containsKey(c1t5.A02)) {
            return;
        }
        String strA00 = A00(c1t5.A00, c1t5.A01);
        if (strA00 != null) {
            c1t5.A02 = strA00;
            map.put(strA00, c1t5);
        }
    }

    public final void A03(C1T5 c1t5) {
        String str = c1t5.A02;
        this.A01.remove(str);
        if (this.A03 == null || str == null) {
            return;
        }
        try {
            IOculusAssistantService$Stub$Proxy iOculusAssistantService$Stub$Proxy = this.A03;
            String str2 = c1t5.A01;
            Parcel parcelObtain = Parcel.obtain();
            Parcel parcelObtain2 = Parcel.obtain();
            try {
                parcelObtain.writeInterfaceToken("com.oculus.assistant.api.IOculusAssistantService");
                parcelObtain.writeString(str2);
                parcelObtain.writeString(str);
                iOculusAssistantService$Stub$Proxy.A00.transact(2, parcelObtain, parcelObtain2, 0);
                parcelObtain2.readException();
            } finally {
                parcelObtain2.recycle();
                parcelObtain.recycle();
            }
        } catch (Exception e) {
            Log.e("OAConnection", "Failed to unsubscribe to Assistant: ", e);
        }
    }

    public final void A04(String str, Bundle bundle) {
        if (this.A03 != null) {
            try {
                IOculusAssistantService$Stub$Proxy iOculusAssistantService$Stub$Proxy = this.A03;
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.assistant.api.IOculusAssistantService");
                    parcelObtain.writeString(str);
                    parcelObtain.writeInt(1);
                    bundle.writeToParcel(parcelObtain, 0);
                    iOculusAssistantService$Stub$Proxy.A00.transact(3, parcelObtain, parcelObtain2, 0);
                    parcelObtain2.readException();
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            } catch (Exception e) {
                Log.e("OAConnection", "Failed to post message to Assistant: ", e);
            }
        }
    }

    @Override // android.content.ServiceConnection
    public final void onBindingDied(ComponentName componentName) {
        this.A03 = null;
        A01(componentName, "BindingDied");
    }

    @Override // android.content.ServiceConnection
    public final void onNullBinding(ComponentName componentName) {
        A01(componentName, "NullBinding");
    }

    @Override // android.content.ServiceConnection
    public final void onServiceConnected(ComponentName componentName, IBinder iBinder) {
        IOculusAssistantService$Stub$Proxy iOculusAssistantService$Stub$Proxy;
        long j;
        ArrayList arrayListA0v;
        this.A04 = componentName;
        if (iBinder == null) {
            iOculusAssistantService$Stub$Proxy = null;
        } else {
            IInterface iInterfaceQueryLocalInterface = iBinder.queryLocalInterface("com.oculus.assistant.api.IOculusAssistantService");
            if (iInterfaceQueryLocalInterface == null || !(iInterfaceQueryLocalInterface instanceof IOculusAssistantService$Stub$Proxy)) {
                iOculusAssistantService$Stub$Proxy = new IOculusAssistantService$Stub$Proxy();
                iOculusAssistantService$Stub$Proxy.A00 = iBinder;
            } else {
                iOculusAssistantService$Stub$Proxy = (IOculusAssistantService$Stub$Proxy) iInterfaceQueryLocalInterface;
            }
        }
        this.A03 = iOculusAssistantService$Stub$Proxy;
        this.A02.set(false);
        ArrayList arrayList = new ArrayList();
        Map<String, C1T5> map = this.A01;
        for (Map.Entry<String, C1T5> entry : map.entrySet()) {
            entry.getValue().A02 = A00(entry.getValue().A00, entry.getValue().A01);
            arrayList.add(entry.getValue());
        }
        map.clear();
        Iterator it = arrayList.iterator();
        while (it.hasNext()) {
            C1T5 c1t5 = (C1T5) it.next();
            map.put(c1t5.A02, c1t5);
        }
        if (this instanceof C27241Sx) {
            C27231Sw c27231Sw = ((C27241Sx) this).A00;
            c27231Sw.A04.set(true);
            C1T0 c1t0 = c27231Sw.A03;
            c1t0.A02.set(true);
            synchronized (c1t0.A00) {
                List<Runnable> list = c1t0.A01;
                arrayListA0v = AnonymousClass000.A0v(list);
                list.clear();
            }
            Iterator it2 = arrayListA0v.iterator();
            while (it2.hasNext()) {
                ((Runnable) it2.next()).run();
            }
            c27231Sw.A05.set(false);
            return;
        }
        if (this instanceof C1TS) {
            C1TS c1ts = (C1TS) this;
            OculusAssistantDictationSDK oculusAssistantDictationSDK = c1ts.A01;
            Handler handler = OculusAssistantDictationSDK.A0Q;
            synchronized (oculusAssistantDictationSDK.A0H) {
                if (OculusAssistantDictationSDK.A0D(c1ts, oculusAssistantDictationSDK, c1ts.A00)) {
                    oculusAssistantDictationSDK.A0B = false;
                    oculusAssistantDictationSDK.A0D = true;
                    boolean z = oculusAssistantDictationSDK.A0C;
                    if (z) {
                        j = -1;
                    } else {
                        oculusAssistantDictationSDK.A0C = true;
                        j = oculusAssistantDictationSDK.A03 + 1;
                        oculusAssistantDictationSDK.A03 = j;
                    }
                    if (z) {
                        return;
                    }
                    OculusAssistantDictationSDK.A07(oculusAssistantDictationSDK, j);
                }
            }
        }
    }

    @Override // android.content.ServiceConnection
    public final void onServiceDisconnected(ComponentName componentName) {
        this.A03 = null;
        if (this instanceof C27241Sx) {
            C27231Sw c27231Sw = ((C27241Sx) this).A00;
            c27231Sw.A04.set(false);
            c27231Sw.A03.A02.set(false);
            c27231Sw.A06.set(false);
            return;
        }
        if (this instanceof C1TS) {
            C1TS c1ts = (C1TS) this;
            OculusAssistantDictationSDK oculusAssistantDictationSDK = c1ts.A01;
            Handler handler = OculusAssistantDictationSDK.A0Q;
            synchronized (oculusAssistantDictationSDK.A0H) {
                if (OculusAssistantDictationSDK.A0D(c1ts, oculusAssistantDictationSDK, c1ts.A00)) {
                    C27401Tn c27401Tn = oculusAssistantDictationSDK.A06;
                    List<C1T5> list = oculusAssistantDictationSDK.A09;
                    oculusAssistantDictationSDK.A09 = AnonymousClass000.A0t();
                    C27341Th c27341Th = new C27341Th(c27401Tn, list, false);
                    oculusAssistantDictationSDK.A0D = false;
                    oculusAssistantDictationSDK.A0B = true;
                    oculusAssistantDictationSDK.A03++;
                    oculusAssistantDictationSDK.A0C = false;
                    OculusAssistantDictationSDK.A04(c27341Th, oculusAssistantDictationSDK);
                }
            }
        }
    }
}
