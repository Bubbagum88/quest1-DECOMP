package X;

import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.os.Looper;
import android.os.Parcel;
import android.os.RemoteException;
import com.oculus.userserver.managerservice.SecondaryUserFlowInfo;
import com.oculus.userserver.managerservice.aidl.IOculusUserManagerStable;
import com.oculus.userserver.managerservice.aidl.IOculusUserManagerStable$Stub$Proxy;
import com.oculus.userserver.managerservice.aidl.OculusUserParcelable;
import java.util.HashMap;

/* renamed from: X.0yg, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C21280yg implements AutoCloseable {
    public final Context A00;
    public final ServiceConnectionC21290yh A01;
    public final HashMap A02;

    public C21280yg(Context context) {
        ServiceConnectionC21290yh serviceConnectionC21290yh = new ServiceConnectionC21290yh(this);
        this.A01 = serviceConnectionC21290yh;
        this.A02 = AnonymousClass000.A0w();
        this.A00 = context;
        if (!AnonymousClass002.A1U(serviceConnectionC21290yh.A05)) {
            throw AnonymousClass000.A0Y("Service is already connected.");
        }
        if (!(serviceConnectionC21290yh.A04.getCount() == 1)) {
            throw AnonymousClass000.A0Y("Does not support reconnecting to service.");
        }
        C21280yg c21280yg = serviceConnectionC21290yh.A06;
        ComponentName componentName = new ComponentName("com.oculus.userserver2", "com.oculus.userserver.managerservice.OculusUserManagerServiceStable");
        Intent intent = new Intent();
        intent.setComponent(componentName);
        if (!c21280yg.A00.bindService(intent, c21280yg.A01, 1)) {
            throw AnonymousClass000.A0d("Could not connect to OculusUserManagerService");
        }
    }

    private IOculusUserManagerStable A00() throws InterruptedException, RemoteException {
        ServiceConnectionC21290yh serviceConnectionC21290yh = this.A01;
        if (!(!Looper.getMainLooper().isCurrentThread())) {
            throw AnonymousClass000.A0Y("Must be on non ui thread!");
        }
        try {
            serviceConnectionC21290yh.A04.await();
            IOculusUserManagerStable iOculusUserManagerStable = serviceConnectionC21290yh.A05;
            if (iOculusUserManagerStable != null) {
                return iOculusUserManagerStable;
            }
        } catch (InterruptedException e) {
            C18D.A03("OculusUserManager", "Exception during connecting to service", e);
            AnonymousClass000.A14();
        }
        C18D.A00("OculusUserManager", "Failed to connect to OUMS Stable.");
        throw new RemoteException("Failed to connect to OUMS Stable.");
    }

    public final int A01() {
        IOculusUserManagerStable$Stub$Proxy iOculusUserManagerStable$Stub$Proxy = (IOculusUserManagerStable$Stub$Proxy) A00();
        Parcel parcelObtain = Parcel.obtain();
        Parcel parcelObtain2 = Parcel.obtain();
        try {
            parcelObtain.writeInterfaceToken(IOculusUserManagerStable.A00);
            if (!AnonymousClass001.A1U(iOculusUserManagerStable$Stub$Proxy.A00, parcelObtain, parcelObtain2, 23)) {
                throw new RemoteException("Method getNewUserFlowId is unimplemented.");
            }
            parcelObtain2.readException();
            return parcelObtain2.readInt();
        } finally {
            parcelObtain2.recycle();
            parcelObtain.recycle();
        }
    }

    public final C19400ut A02() {
        IOculusUserManagerStable$Stub$Proxy iOculusUserManagerStable$Stub$Proxy = (IOculusUserManagerStable$Stub$Proxy) A00();
        Parcel parcelObtain = Parcel.obtain();
        Parcel parcelObtain2 = Parcel.obtain();
        try {
            parcelObtain.writeInterfaceToken(IOculusUserManagerStable.A00);
            if (!AnonymousClass001.A1U(iOculusUserManagerStable$Stub$Proxy.A00, parcelObtain, parcelObtain2, 12)) {
                throw new RemoteException("Method getSelf is unimplemented.");
            }
            parcelObtain2.readException();
            OculusUserParcelable oculusUserParcelable = (OculusUserParcelable) parcelObtain2.readTypedObject(OculusUserParcelable.CREATOR);
            parcelObtain2.recycle();
            parcelObtain.recycle();
            int i = oculusUserParcelable.A01;
            String str = oculusUserParcelable.A07;
            String str2 = oculusUserParcelable.A06;
            String str3 = oculusUserParcelable.A05;
            long j = oculusUserParcelable.A02;
            boolean z = oculusUserParcelable.A0A;
            return new C19400ut(str, str2, str3, oculusUserParcelable.A04, oculusUserParcelable.A03, i, oculusUserParcelable.A00, j, z, oculusUserParcelable.A09, oculusUserParcelable.A08);
        } catch (Throwable th) {
            parcelObtain2.recycle();
            parcelObtain.recycle();
            throw th;
        }
    }

    public final SecondaryUserFlowInfo A03() {
        IOculusUserManagerStable$Stub$Proxy iOculusUserManagerStable$Stub$Proxy = (IOculusUserManagerStable$Stub$Proxy) A00();
        Parcel parcelObtain = Parcel.obtain();
        Parcel parcelObtain2 = Parcel.obtain();
        try {
            parcelObtain.writeInterfaceToken(IOculusUserManagerStable.A00);
            if (!AnonymousClass001.A1U(iOculusUserManagerStable$Stub$Proxy.A00, parcelObtain, parcelObtain2, 38)) {
                throw new RemoteException("Method getSecondaryUserFlowInfo is unimplemented.");
            }
            parcelObtain2.readException();
            com.oculus.userserver.managerservice.aidl.SecondaryUserFlowInfo secondaryUserFlowInfo = (com.oculus.userserver.managerservice.aidl.SecondaryUserFlowInfo) parcelObtain2.readTypedObject(com.oculus.userserver.managerservice.aidl.SecondaryUserFlowInfo.CREATOR);
            parcelObtain2.recycle();
            parcelObtain.recycle();
            SecondaryUserFlowInfo secondaryUserFlowInfo2 = new SecondaryUserFlowInfo();
            secondaryUserFlowInfo2.A00 = secondaryUserFlowInfo.A00;
            secondaryUserFlowInfo2.A01 = secondaryUserFlowInfo.A01;
            return secondaryUserFlowInfo2;
        } catch (Throwable th) {
            parcelObtain2.recycle();
            parcelObtain.recycle();
            throw th;
        }
    }

    public final String A04() {
        IOculusUserManagerStable$Stub$Proxy iOculusUserManagerStable$Stub$Proxy = (IOculusUserManagerStable$Stub$Proxy) A00();
        Parcel parcelObtain = Parcel.obtain();
        Parcel parcelObtain2 = Parcel.obtain();
        try {
            parcelObtain.writeInterfaceToken(IOculusUserManagerStable.A00);
            if (!AnonymousClass001.A1U(iOculusUserManagerStable$Stub$Proxy.A00, parcelObtain, parcelObtain2, 13)) {
                throw new RemoteException("Method getAccountId is unimplemented.");
            }
            parcelObtain2.readException();
            return parcelObtain2.readString();
        } finally {
            parcelObtain2.recycle();
            parcelObtain.recycle();
        }
    }

    public final String A05() {
        IOculusUserManagerStable$Stub$Proxy iOculusUserManagerStable$Stub$Proxy = (IOculusUserManagerStable$Stub$Proxy) A00();
        Parcel parcelObtain = Parcel.obtain();
        Parcel parcelObtain2 = Parcel.obtain();
        try {
            parcelObtain.writeInterfaceToken(IOculusUserManagerStable.A00);
            if (!AnonymousClass001.A1U(iOculusUserManagerStable$Stub$Proxy.A00, parcelObtain, parcelObtain2, 14)) {
                throw new RemoteException("Method getSyncId is unimplemented.");
            }
            parcelObtain2.readException();
            return parcelObtain2.readString();
        } finally {
            parcelObtain2.recycle();
            parcelObtain.recycle();
        }
    }

    public final String A06() {
        IOculusUserManagerStable$Stub$Proxy iOculusUserManagerStable$Stub$Proxy = (IOculusUserManagerStable$Stub$Proxy) A00();
        Parcel parcelObtain = Parcel.obtain();
        Parcel parcelObtain2 = Parcel.obtain();
        try {
            parcelObtain.writeInterfaceToken(IOculusUserManagerStable.A00);
            if (!AnonymousClass001.A1U(iOculusUserManagerStable$Stub$Proxy.A00, parcelObtain, parcelObtain2, 28)) {
                throw new RemoteException("Method getUserCode is unimplemented.");
            }
            parcelObtain2.readException();
            return parcelObtain2.readString();
        } finally {
            parcelObtain2.recycle();
            parcelObtain.recycle();
        }
    }

    public final void A07() {
        IOculusUserManagerStable$Stub$Proxy iOculusUserManagerStable$Stub$Proxy = (IOculusUserManagerStable$Stub$Proxy) A00();
        Parcel parcelObtain = Parcel.obtain();
        Parcel parcelObtain2 = Parcel.obtain();
        try {
            parcelObtain.writeInterfaceToken(IOculusUserManagerStable.A00);
            if (!AnonymousClass001.A1U(iOculusUserManagerStable$Stub$Proxy.A00, parcelObtain, parcelObtain2, 7)) {
                throw new RemoteException("Method removeSelf is unimplemented.");
            }
            parcelObtain2.readException();
        } finally {
            parcelObtain2.recycle();
            parcelObtain.recycle();
        }
    }

    public final void A08() {
        IOculusUserManagerStable$Stub$Proxy iOculusUserManagerStable$Stub$Proxy = (IOculusUserManagerStable$Stub$Proxy) A00();
        Parcel parcelObtain = Parcel.obtain();
        Parcel parcelObtain2 = Parcel.obtain();
        try {
            parcelObtain.writeInterfaceToken(IOculusUserManagerStable.A00);
            if (!AnonymousClass001.A1U(iOculusUserManagerStable$Stub$Proxy.A00, parcelObtain, parcelObtain2, 9)) {
                throw new RemoteException("Method showUserSwitcher is unimplemented.");
            }
            parcelObtain2.readException();
        } finally {
            parcelObtain2.recycle();
            parcelObtain.recycle();
        }
    }

    public final void A09(String str) {
        IOculusUserManagerStable$Stub$Proxy iOculusUserManagerStable$Stub$Proxy = (IOculusUserManagerStable$Stub$Proxy) A00();
        Parcel parcelObtain = Parcel.obtain();
        Parcel parcelObtain2 = Parcel.obtain();
        try {
            parcelObtain.writeInterfaceToken(IOculusUserManagerStable.A00);
            parcelObtain.writeString(str);
            if (!AnonymousClass001.A1U(iOculusUserManagerStable$Stub$Proxy.A00, parcelObtain, parcelObtain2, 18)) {
                throw new RemoteException("Method createInvite is unimplemented.");
            }
            parcelObtain2.readException();
        } finally {
            parcelObtain2.recycle();
            parcelObtain.recycle();
        }
    }

    public final boolean A0A(String str, String str2) {
        return A00().AC7(str, str2);
    }

    @Override // java.lang.AutoCloseable
    public final void close() {
        ServiceConnectionC21290yh serviceConnectionC21290yh = this.A01;
        synchronized (serviceConnectionC21290yh.A03) {
            serviceConnectionC21290yh.A00 = true;
            serviceConnectionC21290yh.A04.countDown();
            ServiceConnectionC21290yh.A00(serviceConnectionC21290yh);
        }
        serviceConnectionC21290yh.A05 = null;
        try {
            this.A00.unbindService(serviceConnectionC21290yh);
        } catch (Exception e) {
            C18D.A03("OculusUserManager", "Error unbinding from service", e);
        }
    }
}
