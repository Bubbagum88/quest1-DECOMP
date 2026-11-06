package X;

import android.content.Context;
import android.content.ServiceConnection;
import android.content.pm.PackageManager;
import android.os.Handler;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;
import android.util.Log;
import com.facebook.common.stringformat.StringFormatUtil;
import com.oculus.presence.sdk.ServiceApiManager$ApiStatusListener;
import com.oculus.presence.stable.IPresenceServiceApi;
import com.oculus.presence.stable.IPresenceServiceApi$Stub$Proxy;
import java.util.concurrent.atomic.AtomicBoolean;
import org.json.JSONException;

/* renamed from: X.0vL, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C19680vL {
    public InterfaceC19750vV A01;
    public Class<?> A02;
    public String A04;
    public String A05;
    public String A06;
    public boolean A07;
    public final Context A09;
    public final ServiceConnection A0A;
    public final AtomicBoolean A0D;
    public volatile ServiceApiManager$ApiStatusListener A0E;
    public final Object A0C = AnonymousClass000.A0b();
    public final Handler A0B = AnonymousClass002.A0X();
    public IInterface A00 = null;
    public boolean A08 = false;
    public Integer A03 = C1VU.A00;

    public C19680vL(Context context, InterfaceC19750vV interfaceC19750vV) throws PackageManager.NameNotFoundException {
        this.A05 = null;
        this.A06 = null;
        this.A04 = null;
        this.A02 = null;
        AbstractC18810to.A00(context);
        this.A09 = context;
        this.A05 = "com.oculus.presence";
        this.A06 = "com.oculus.presence.services.presence.PresenceService";
        this.A04 = "com.oculus.presence.StablePresenceService";
        this.A02 = getClass();
        this.A0A = new ServiceConnectionC34281kN(this, 1);
        this.A07 = false;
        this.A0D = AnonymousClass000.A11(false);
        this.A01 = interfaceC19750vV;
    }

    /* JADX WARN: Removed duplicated region for block: B:14:0x0061 A[Catch: all -> 0x0063, DONT_GENERATE, TryCatch #0 {, blocks: (B:4:0x0003, B:6:0x0008, B:7:0x001d, B:8:0x0020, B:10:0x002d, B:11:0x0036, B:13:0x0055, B:12:0x003a, B:14:0x0061), top: B:20:0x0003, inners: #1 }] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A00() {
        /*
            r9 = this;
            java.lang.Object r5 = r9.A0C
            monitor-enter(r5)
            boolean r0 = r9.A08     // Catch: java.lang.Throwable -> L63
            r7 = 0
            if (r0 != 0) goto L61
            android.content.Intent r8 = new android.content.Intent     // Catch: java.lang.Throwable -> L63
            r8.<init>()     // Catch: java.lang.Throwable -> L63
            java.lang.String r0 = r9.A05     // Catch: java.lang.Throwable -> L63
            java.lang.String r6 = r9.A06     // Catch: java.lang.Throwable -> L63
            android.content.Intent r1 = r8.setClassName(r0, r6)     // Catch: java.lang.Throwable -> L63
            java.lang.String r0 = r9.A04     // Catch: java.lang.Throwable -> L63
            r1.setAction(r0)     // Catch: java.lang.Throwable -> L63
            android.content.Context r4 = r9.A09     // Catch: java.lang.Throwable -> L63
            r0 = 0
            X.AbstractC19660vJ.A02(r4, r8, r0)     // Catch: X.C19670vK -> L20 java.lang.Throwable -> L63
        L20:
            java.lang.Class<?> r3 = r9.A02     // Catch: java.lang.Throwable -> L63
            r0 = 1
            android.content.ServiceConnection r2 = r9.A0A     // Catch: java.lang.Throwable -> L63
            boolean r0 = r4.bindService(r8, r2, r0)     // Catch: java.lang.Throwable -> L63
            r9.A08 = r0     // Catch: java.lang.Throwable -> L63
            if (r0 != 0) goto L61
            java.lang.String r1 = "Failed to bind to %s service."
            java.lang.Object[] r0 = new java.lang.Object[]{r6}     // Catch: java.lang.Throwable -> L63
            X.AbstractC18810to.A02(r3, r1, r0)     // Catch: java.lang.Throwable -> L63
            r4.unbindService(r2)     // Catch: java.lang.IllegalArgumentException -> L3a java.lang.Throwable -> L63
            goto L55
        L3a:
            java.lang.Class r0 = r9.getClass()     // Catch: java.lang.Throwable -> L63
            java.lang.Object[] r4 = new java.lang.Object[r7]     // Catch: java.lang.Throwable -> L63
            java.lang.String r3 = "unbind unregistered service. This could be caused by unbinding from different context of binding, and/or unbinding twice of the same service."
            java.lang.String r2 = "PresenceAPK("
            java.lang.String r1 = r0.getSimpleName()     // Catch: java.lang.Throwable -> L63
            java.lang.String r0 = ")"
            java.lang.String r1 = X.AbstractC10410d4.A0O(r2, r1, r0)     // Catch: java.lang.Throwable -> L63
            java.lang.String r0 = com.facebook.common.stringformat.StringFormatUtil.formatStrLocaleSafe(r3, r4)     // Catch: java.lang.Throwable -> L63
            android.util.Log.w(r1, r0)     // Catch: java.lang.Throwable -> L63
        L55:
            android.os.Handler r3 = r9.A0B     // Catch: java.lang.Throwable -> L63
            X.0vT r2 = new X.0vT     // Catch: java.lang.Throwable -> L63
            r2.<init>()     // Catch: java.lang.Throwable -> L63
            r0 = 2000(0x7d0, double:9.88E-321)
            r3.postDelayed(r2, r0)     // Catch: java.lang.Throwable -> L63
        L61:
            monitor-exit(r5)     // Catch: java.lang.Throwable -> L63
            return
        L63:
            r0 = move-exception
            monitor-exit(r5)     // Catch: java.lang.Throwable -> L63
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C19680vL.A00():void");
    }

    public final void A01() {
        synchronized (this.A0C) {
            Integer num = this.A03;
            Integer num2 = C1VU.A0C;
            if (num == num2) {
                return;
            }
            this.A03 = num2;
            this.A01.ADJ();
            this.A0D.set(false);
        }
    }

    public final void A02() throws JSONException {
        A01();
        synchronized (this.A0C) {
            if (this.A08) {
                this.A08 = false;
                try {
                    this.A09.unbindService(this.A0A);
                } catch (IllegalArgumentException unused) {
                    Log.w(AbstractC10410d4.A0O("PresenceAPK(", getClass().getSimpleName(), ")"), StringFormatUtil.formatStrLocaleSafe("unbind unregistered service. This could be caused by unbinding from different context of binding, and/or unbinding twice of the same service.", new Object[0]));
                }
            }
        }
        if (this.A0E != null) {
            IPresenceServiceApi iPresenceServiceApi = (IPresenceServiceApi) this.A00;
            if (iPresenceServiceApi != null) {
                try {
                    ServiceApiManager$ApiStatusListener serviceApiManager$ApiStatusListener = this.A0E;
                    IPresenceServiceApi$Stub$Proxy iPresenceServiceApi$Stub$Proxy = (IPresenceServiceApi$Stub$Proxy) iPresenceServiceApi;
                    Parcel parcelObtain = Parcel.obtain();
                    Parcel parcelObtain2 = Parcel.obtain();
                    try {
                        parcelObtain.writeInterfaceToken(IPresenceServiceApi.A00);
                        parcelObtain.writeStrongInterface(serviceApiManager$ApiStatusListener);
                        if (!iPresenceServiceApi$Stub$Proxy.A00.transact(21, parcelObtain, parcelObtain2, 0)) {
                            throw new RemoteException("Method unsetApiStatusListener is unimplemented.");
                        }
                        parcelObtain2.readException();
                        parcelObtain2.recycle();
                        parcelObtain.recycle();
                    } catch (Throwable th) {
                        parcelObtain2.recycle();
                        parcelObtain.recycle();
                        throw th;
                    }
                } catch (RemoteException e) {
                    AbstractC18810to.A01(C19680vL.class, "unsetApiStatusListener() caught remote exception", e, new Object[0]);
                }
            }
            this.A0E.A00 = null;
        }
    }

    public final synchronized void A03(IInterface iInterface) {
        String str;
        if (iInterface != null) {
            this.A00 = iInterface;
            IPresenceServiceApi iPresenceServiceApi = (IPresenceServiceApi) iInterface;
            if (iPresenceServiceApi != null) {
                ServiceApiManager$ApiStatusListener serviceApiManager$ApiStatusListener = this.A0E;
                if (serviceApiManager$ApiStatusListener == null) {
                    serviceApiManager$ApiStatusListener = new ServiceApiManager$ApiStatusListener();
                    serviceApiManager$ApiStatusListener.A00 = this;
                    this.A0E = serviceApiManager$ApiStatusListener;
                }
                try {
                    IPresenceServiceApi$Stub$Proxy iPresenceServiceApi$Stub$Proxy = (IPresenceServiceApi$Stub$Proxy) iPresenceServiceApi;
                    Parcel parcelObtain = Parcel.obtain();
                    Parcel parcelObtain2 = Parcel.obtain();
                    try {
                        parcelObtain.writeInterfaceToken(IPresenceServiceApi.A00);
                        parcelObtain.writeStrongInterface(serviceApiManager$ApiStatusListener);
                        if (!iPresenceServiceApi$Stub$Proxy.A00.transact(11, parcelObtain, parcelObtain2, 0)) {
                            throw new RemoteException("Method setApiStatusListener is unimplemented.");
                        }
                        parcelObtain2.readException();
                        parcelObtain2.recycle();
                        parcelObtain.recycle();
                    } catch (Throwable th) {
                        parcelObtain2.recycle();
                        parcelObtain.recycle();
                        throw th;
                    }
                } catch (RemoteException e) {
                    e = e;
                    str = "setApiStatusListener() caught remote exception";
                    AbstractC18810to.A01(C19680vL.class, str, e, new Object[0]);
                } catch (NullPointerException e2) {
                    e = e2;
                    str = "setApiStatusListener() service rejected listener as null, likely a binder serialization issue";
                    AbstractC18810to.A01(C19680vL.class, str, e, new Object[0]);
                }
            }
        } else {
            this.A00 = null;
            this.A0E = null;
        }
    }
}
