package X;

import android.accounts.Account;
import android.content.ComponentName;
import android.content.Context;
import android.content.ServiceConnection;
import android.os.Bundle;
import android.os.DeadObjectException;
import android.os.Handler;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Looper;
import android.os.Message;
import android.os.RemoteException;
import android.util.Log;
import com.facebook.errorreporting.lacrima.collector.critical.ComponentVersionCollector;
import com.google.android.gms.common.ConnectionResult;
import com.google.android.gms.common.Feature;
import com.google.android.gms.common.api.Scope;
import com.google.android.gms.common.internal.GetServiceRequest;
import com.google.android.gms.common.internal.IAccountAccessor;
import com.google.android.gms.common.internal.IGmsServiceBroker;
import com.google.android.gms.common.internal.zzac;
import com.google.android.gms.common.internal.zzd;
import com.google.android.gms.common.internal.zzj;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.Map;
import java.util.Set;
import java.util.concurrent.atomic.AtomicInteger;

/* renamed from: X.1fR, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C1fR {
    public static final Feature[] A0O = new Feature[0];
    public InterfaceC04421iJ A02;
    public IGmsServiceBroker A03;
    public C04371iE A04;
    public IInterface A07;
    public ServiceConnectionC03551fr A08;
    public final int A09;
    public final Context A0A;
    public final Handler A0B;
    public final InterfaceC04621ii A0C;
    public final InterfaceC04631ij A0D;
    public final String A0G;
    public final Looper A0I;
    public final C1Ux A0J;
    public final C1Yc A0K;
    public volatile String A0M;
    public volatile String A0N = null;
    public final Object A0E = AnonymousClass002.A0j();
    public final Object A0F = AnonymousClass002.A0j();
    public final ArrayList A0H = AnonymousClass000.A0v();
    public int A00 = 1;
    public ConnectionResult A01 = null;
    public boolean A06 = false;
    public volatile zzj A0L = null;
    public AtomicInteger A05 = new AtomicInteger(0);

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r8v0, types: [X.1fr, android.content.ServiceConnection, java.lang.Object] */
    public static final void A00(IInterface iInterface, final C1fR c1fR, int i) {
        boolean z;
        C04371iE c04371iE;
        if ((i == 4) != (iInterface != null)) {
            throw new IllegalArgumentException();
        }
        synchronized (c1fR.A0E) {
            c1fR.A00 = i;
            c1fR.A07 = iInterface;
            if (i == 1) {
                ServiceConnectionC03551fr serviceConnectionC03551fr = c1fR.A08;
                if (serviceConnectionC03551fr != null) {
                    C1Yc c1Yc = c1fR.A0K;
                    C04371iE c04371iE2 = c1fR.A04;
                    String str = c04371iE2.A00;
                    C0xF.A01(str);
                    c1Yc.A00(serviceConnectionC03551fr, str, c04371iE2.A01);
                    c1fR.A08 = null;
                }
            } else if (i == 2 || i == 3) {
                ServiceConnectionC03551fr serviceConnectionC03551fr2 = c1fR.A08;
                if (serviceConnectionC03551fr2 != null && (c04371iE = c1fR.A04) != null) {
                    String str2 = c04371iE.A00;
                    StringBuilder A0V = AnonymousClass003.A0V(C02000zV.A0E(str2) + 70 + C02000zV.A0E(ComponentVersionCollector.GMS_PACKAGE_NAME));
                    A0V.append("Calling connect() while still connected, missing disconnect() for ");
                    A0V.append(str2);
                    A0V.append(" on ");
                    Log.e("GmsClient", AnonymousClass000.A0k(ComponentVersionCollector.GMS_PACKAGE_NAME, A0V));
                    C1Yc c1Yc2 = c1fR.A0K;
                    C04371iE c04371iE3 = c1fR.A04;
                    String str3 = c04371iE3.A00;
                    C0xF.A01(str3);
                    c1Yc2.A00(serviceConnectionC03551fr2, str3, c04371iE3.A01);
                    c1fR.A05.incrementAndGet();
                }
                AtomicInteger atomicInteger = c1fR.A05;
                final int i2 = atomicInteger.get();
                ?? r8 = new ServiceConnection(i2) { // from class: X.1fr
                    public final int A00;

                    {
                        this.A00 = i2;
                    }

                    @Override // android.content.ServiceConnection
                    public final void onServiceConnected(ComponentName componentName, IBinder iBinder) {
                        Handler handler;
                        Message obtainMessage;
                        int i3;
                        int i4;
                        C1fR c1fR2 = C1fR.this;
                        if (iBinder == null) {
                            synchronized (c1fR2.A0E) {
                                i3 = c1fR2.A00;
                            }
                            if (i3 == 3) {
                                c1fR2.A06 = true;
                                i4 = 5;
                            } else {
                                i4 = 4;
                            }
                            handler = c1fR2.A0B;
                            obtainMessage = handler.obtainMessage(i4, c1fR2.A05.get(), 16);
                        } else {
                            synchronized (c1fR2.A0F) {
                                IInterface queryLocalInterface = iBinder.queryLocalInterface("com.google.android.gms.common.internal.IGmsServiceBroker");
                                c1fR2.A03 = (queryLocalInterface == null || !(queryLocalInterface instanceof IGmsServiceBroker)) ? new zzac(iBinder) : (IGmsServiceBroker) queryLocalInterface;
                            }
                            int i5 = this.A00;
                            handler = c1fR2.A0B;
                            obtainMessage = handler.obtainMessage(7, i5, -1, new C03811gi(c1fR2, 0));
                        }
                        handler.sendMessage(obtainMessage);
                    }

                    @Override // android.content.ServiceConnection
                    public final void onServiceDisconnected(ComponentName componentName) {
                        C1fR c1fR2 = C1fR.this;
                        synchronized (c1fR2.A0F) {
                            c1fR2.A03 = null;
                        }
                        Handler handler = c1fR2.A0B;
                        handler.sendMessage(handler.obtainMessage(6, this.A00, 1));
                    }
                };
                c1fR.A08 = r8;
                C04371iE c04371iE4 = new C04371iE(c1fR instanceof C1fl ? "com.google.android.gms.signin.service.START" : c1fR instanceof C03891gu ? "com.google.android.gms.auth.blockstore.service.START" : "com.google.android.gms.common.telemetry.service.START", ((c1fR instanceof C03891gu) || (c1fR instanceof C03571fw)) ? true : AnonymousClass003.A0v(c1fR.A2g(), 211700000));
                c1fR.A04 = c04371iE4;
                boolean z2 = c04371iE4.A01;
                if (z2 && c1fR.A2g() < 17895000) {
                    String valueOf = String.valueOf(c04371iE4.A00);
                    throw AnonymousClass000.A0Z(valueOf.length() != 0 ? "Internal Error, the minimum apk version of this BaseGmsClient is too low to support dynamic lookup. Start service action: ".concat(valueOf) : new String("Internal Error, the minimum apk version of this BaseGmsClient is too low to support dynamic lookup. Start service action: "));
                }
                C1Yc c1Yc3 = c1fR.A0K;
                String str4 = c04371iE4.A00;
                C0xF.A01(str4);
                String str5 = c1fR.A0G;
                if (str5 == null) {
                    str5 = AnonymousClass000.A0i(c1fR.A0A);
                }
                C1YZ c1yz = new C1YZ(str4, z2);
                HashMap hashMap = c1Yc3.A02;
                synchronized (hashMap) {
                    try {
                        C1Ya c1Ya = (C1Ya) hashMap.get(c1yz);
                        if (c1Ya == null) {
                            c1Ya = new C1Ya(c1yz, c1Yc3);
                            c1Ya.A05.put(r8, r8);
                            c1Ya.A00(str5);
                            hashMap.put(c1yz, c1Ya);
                        } else {
                            c1Yc3.A04.removeMessages(0, c1yz);
                            Map map = c1Ya.A05;
                            if (map.containsKey(r8)) {
                                String obj = c1yz.toString();
                                StringBuilder A0V2 = AnonymousClass003.A0V(obj.length() + 81);
                                A0V2.append("Trying to bind a GmsServiceConnection that was already connected before.  config=");
                                throw AnonymousClass000.A0Z(AnonymousClass000.A0k(obj, A0V2));
                            }
                            map.put(r8, r8);
                            int i3 = c1Ya.A00;
                            if (i3 == 1) {
                                r8.onServiceConnected(c1Ya.A01, c1Ya.A02);
                            } else if (i3 == 2) {
                                c1Ya.A00(str5);
                            }
                        }
                        z = c1Ya.A03;
                    } catch (Throwable th) {
                        throw th;
                    }
                }
                if (!z) {
                    String str6 = c1fR.A04.A00;
                    StringBuilder A0V3 = AnonymousClass003.A0V(C02000zV.A0E(str6) + 34 + C02000zV.A0E(ComponentVersionCollector.GMS_PACKAGE_NAME));
                    A0V3.append("unable to connect to service: ");
                    A0V3.append(str6);
                    A0V3.append(" on ");
                    Log.w("GmsClient", AnonymousClass000.A0k(ComponentVersionCollector.GMS_PACKAGE_NAME, A0V3));
                    int i4 = atomicInteger.get();
                    Handler handler = c1fR.A0B;
                    handler.sendMessage(handler.obtainMessage(7, i4, -1, new C03811gi(c1fR, 16)));
                }
            } else if (i == 4) {
                C0xF.A01(iInterface);
                System.currentTimeMillis();
            }
        }
    }

    public abstract int A2g();

    public final void A2v(IAccountAccessor iAccountAccessor, Set set) {
        Bundle bundle;
        if (this instanceof C1fl) {
            C1fl c1fl = (C1fl) this;
            String str = c1fl.A01.A02;
            if (!c1fl.A0A.getPackageName().equals(str)) {
                c1fl.A00.putString("com.google.android.gms.signin.internal.realClientPackageName", str);
            }
            bundle = c1fl.A00;
        } else {
            bundle = new Bundle();
        }
        GetServiceRequest getServiceRequest = new GetServiceRequest(this.A09, this.A0M);
        getServiceRequest.A05 = this.A0A.getPackageName();
        getServiceRequest.A03 = bundle;
        if (set != null) {
            getServiceRequest.A0A = (Scope[]) set.toArray(new Scope[set.size()]);
        }
        if (A5X()) {
            getServiceRequest.A02 = new Account("<<default account>>", "com.google");
            if (iAccountAccessor != null) {
                getServiceRequest.A04 = iAccountAccessor.asBinder();
            }
        }
        getServiceRequest.A08 = A0O;
        boolean z = this instanceof C03891gu;
        getServiceRequest.A09 = z ? C04291hz.A06 : this instanceof C03571fw ? C04211hn.A01 : A0O;
        if (z) {
            getServiceRequest.A07 = true;
        }
        try {
            try {
                synchronized (this.A0F) {
                    IGmsServiceBroker iGmsServiceBroker = this.A03;
                    if (iGmsServiceBroker != null) {
                        iGmsServiceBroker.A33(new zzd(this, this.A05.get()), getServiceRequest);
                    } else {
                        Log.w("GmsClient", "mServiceBroker is null, client disconnected");
                    }
                }
            } catch (RemoteException | RuntimeException e) {
                Log.w("GmsClient", "IGmsServiceBroker.getService failed", e);
                int i = this.A05.get();
                Handler handler = this.A0B;
                handler.sendMessage(handler.obtainMessage(1, i, -1, new C1fW(null, null, this, 8)));
            }
        } catch (DeadObjectException e2) {
            Log.w("GmsClient", "IGmsServiceBroker.getService failed", e2);
            Handler handler2 = this.A0B;
            handler2.sendMessage(handler2.obtainMessage(6, this.A05.get(), 3));
        } catch (SecurityException e3) {
            throw e3;
        }
    }

    public boolean A5X() {
        return false;
    }

    public static /* bridge */ /* synthetic */ boolean A01(IInterface iInterface, C1fR c1fR, int i, int i2) {
        synchronized (c1fR.A0E) {
            if (c1fR.A00 != i) {
                return false;
            }
            A00(iInterface, c1fR, i2);
            return true;
        }
    }

    public final IInterface A02() {
        IInterface iInterface;
        synchronized (this.A0E) {
            if (this.A00 == 5) {
                throw new DeadObjectException();
            }
            if (!isConnected()) {
                throw AnonymousClass000.A0Z("Not connected. Call connect() and wait for onConnected() to be called.");
            }
            iInterface = this.A07;
            C0xF.A02(iInterface, "Client is connected but service is null");
        }
        return iInterface;
    }

    public final void A1h() {
        this.A05.incrementAndGet();
        ArrayList arrayList = this.A0H;
        synchronized (arrayList) {
            int size = arrayList.size();
            for (int i = 0; i < size; i++) {
                AbstractC03931gz abstractC03931gz = (AbstractC03931gz) arrayList.get(i);
                synchronized (abstractC03931gz) {
                    abstractC03931gz.A00 = null;
                }
            }
            arrayList.clear();
        }
        synchronized (this.A0F) {
            this.A03 = null;
        }
        A00(null, this, 1);
    }

    public final boolean isConnected() {
        boolean A1V;
        synchronized (this.A0E) {
            A1V = AnonymousClass000.A1V(this.A00, 4);
        }
        return A1V;
    }

    public C1fR(Context context, final Looper looper, C1Ux c1Ux, InterfaceC04621ii interfaceC04621ii, InterfaceC04631ij interfaceC04631ij, C1Yc c1Yc, String str, int i) {
        C0xF.A02(context, "Context must not be null");
        this.A0A = context;
        C0xF.A02(looper, "Looper must not be null");
        this.A0I = looper;
        C0xF.A02(c1Yc, "Supervisor must not be null");
        this.A0K = c1Yc;
        C0xF.A02(c1Ux, "API availability must not be null");
        this.A0J = c1Ux;
        this.A0B = new C1VH(looper) { // from class: X.1fS
            /* JADX WARN: Code restructure failed: missing block: B:177:0x003b, code lost:
            
                if (r1 != false) goto L27;
             */
            /* JADX WARN: Removed duplicated region for block: B:12:0x001c  */
            /* JADX WARN: Removed duplicated region for block: B:137:0x01f0 A[Catch: RuntimeException -> 0x0233, TryCatch #4 {RuntimeException -> 0x0233, blocks: (B:106:0x011a, B:108:0x0122, B:110:0x0126, B:111:0x0133, B:113:0x0138, B:114:0x013d, B:115:0x0141, B:119:0x016e, B:121:0x0174, B:122:0x0194, B:123:0x0197, B:124:0x01a3, B:126:0x01a7, B:127:0x01b0, B:128:0x01b4, B:130:0x01bc, B:132:0x01c6, B:134:0x01d0, B:135:0x01e9, B:137:0x01f0, B:139:0x01f6, B:141:0x01fc, B:144:0x01d6, B:146:0x01da, B:148:0x01e4, B:149:0x0204, B:151:0x020e, B:152:0x0148, B:158:0x0155, B:160:0x015e, B:161:0x0166), top: B:105:0x011a }] */
            /* JADX WARN: Removed duplicated region for block: B:141:0x01fc A[Catch: RuntimeException -> 0x0233, TryCatch #4 {RuntimeException -> 0x0233, blocks: (B:106:0x011a, B:108:0x0122, B:110:0x0126, B:111:0x0133, B:113:0x0138, B:114:0x013d, B:115:0x0141, B:119:0x016e, B:121:0x0174, B:122:0x0194, B:123:0x0197, B:124:0x01a3, B:126:0x01a7, B:127:0x01b0, B:128:0x01b4, B:130:0x01bc, B:132:0x01c6, B:134:0x01d0, B:135:0x01e9, B:137:0x01f0, B:139:0x01f6, B:141:0x01fc, B:144:0x01d6, B:146:0x01da, B:148:0x01e4, B:149:0x0204, B:151:0x020e, B:152:0x0148, B:158:0x0155, B:160:0x015e, B:161:0x0166), top: B:105:0x011a }] */
            /* JADX WARN: Removed duplicated region for block: B:143:0x0216  */
            @Override // android.os.Handler
            /*
                Code decompiled incorrectly, please refer to instructions dump.
                To view partially-correct add '--show-bad-code' argument
            */
            public final void handleMessage(android.os.Message r14) {
                /*
                    Method dump skipped, instructions count: 571
                    To view this dump add '--comments-level debug' option
                */
                throw new UnsupportedOperationException("Method not decompiled: X.HandlerC03451fS.handleMessage(android.os.Message):void");
            }
        };
        this.A09 = i;
        this.A0C = interfaceC04621ii;
        this.A0D = interfaceC04631ij;
        this.A0G = str;
    }
}
