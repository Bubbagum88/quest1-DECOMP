package X;

import android.content.ComponentName;
import android.content.ServiceConnection;
import android.os.IBinder;
import android.os.IInterface;
import android.os.RemoteException;
import com.oculus.userserver.managerservice.aidl.IOculusUserManagerStable;
import com.oculus.userserver.managerservice.aidl.IOculusUserManagerStable$Stub$Proxy;
import java.util.NoSuchElementException;
import java.util.concurrent.CountDownLatch;

/* renamed from: X.0yh, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class ServiceConnectionC21290yh implements ServiceConnection {
    public boolean A00;
    public IBinder.DeathRecipient A01;
    public IBinder A02;
    public volatile IOculusUserManagerStable A05;
    public final /* synthetic */ C21280yg A06;
    public final CountDownLatch A04 = new CountDownLatch(1);
    public final Object A03 = AnonymousClass000.A0b();

    public ServiceConnectionC21290yh(C21280yg c21280yg) {
        this.A06 = c21280yg;
    }

    public static void A00(ServiceConnectionC21290yh serviceConnectionC21290yh) {
        IBinder iBinder = serviceConnectionC21290yh.A02;
        IBinder.DeathRecipient deathRecipient = serviceConnectionC21290yh.A01;
        if (iBinder == null || deathRecipient == null) {
            return;
        }
        try {
            iBinder.unlinkToDeath(deathRecipient, 0);
        } catch (NoSuchElementException unused) {
        }
        serviceConnectionC21290yh.A02 = null;
        serviceConnectionC21290yh.A01 = null;
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r1v3, types: [com.oculus.userserver.managerservice.aidl.IOculusUserManagerStable] */
    @Override // android.content.ServiceConnection
    public final void onServiceConnected(ComponentName componentName, IBinder iBinder) {
        IOculusUserManagerStable$Stub$Proxy iOculusUserManagerStable$Stub$Proxy;
        try {
            IBinder.DeathRecipient deathRecipient = new IBinder.DeathRecipient() { // from class: X.0ym
                @Override // android.os.IBinder.DeathRecipient
                public final void binderDied() {
                    C18D.A00("OculusUserManager", "Remote service died");
                }
            };
            synchronized (this.A03) {
                if (!this.A00) {
                    A00(this);
                    if (iBinder == null) {
                        iOculusUserManagerStable$Stub$Proxy = null;
                    } else {
                        IInterface iInterfaceQueryLocalInterface = iBinder.queryLocalInterface(IOculusUserManagerStable.A00);
                        if (iInterfaceQueryLocalInterface == null || !(iInterfaceQueryLocalInterface instanceof IOculusUserManagerStable)) {
                            IOculusUserManagerStable$Stub$Proxy iOculusUserManagerStable$Stub$Proxy2 = new IOculusUserManagerStable$Stub$Proxy();
                            iOculusUserManagerStable$Stub$Proxy2.A00 = iBinder;
                            iOculusUserManagerStable$Stub$Proxy = iOculusUserManagerStable$Stub$Proxy2;
                        } else {
                            iOculusUserManagerStable$Stub$Proxy = (IOculusUserManagerStable) iInterfaceQueryLocalInterface;
                        }
                    }
                    this.A05 = iOculusUserManagerStable$Stub$Proxy;
                    this.A04.countDown();
                    iBinder.linkToDeath(deathRecipient, 0);
                    this.A02 = iBinder;
                    this.A01 = deathRecipient;
                }
            }
        } catch (RemoteException e) {
            C18D.A03("OculusUserManager", "Remote service died", e);
        }
    }

    @Override // android.content.ServiceConnection
    public final void onServiceDisconnected(ComponentName componentName) {
        this.A05 = null;
        synchronized (this.A03) {
            A00(this);
        }
    }
}
