package com.oculus.platform.aidl;

import android.content.Intent;
import android.os.Binder;
import android.os.Bundle;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;
import java.util.Map;

/* loaded from: classes.dex */
public interface OVRServiceInterface extends IInterface {
    Bundle getAppScopedAccessToken(Bundle bundle) throws RemoteException;

    Bundle getBaseURLEndpoint(Bundle bundle) throws RemoteException;

    Bundle getEntitlementCheckBundle(Bundle bundle) throws RemoteException;

    Intent getIAPCheckoutFlowIntent(String str, Bundle bundle) throws RemoteException;

    Bundle getInstalledVRApplications(Bundle bundle) throws RemoteException;

    Intent getInvitableUsersFlowIntent(Bundle bundle) throws RemoteException;

    Bundle getLatestAvailableAppInformation(Bundle bundle) throws RemoteException;

    Bundle getSharedMicrophoneData(Bundle bundle) throws RemoteException;

    Bundle getSystemVoipData(Bundle bundle) throws RemoteException;

    int isAppEntitled() throws RemoteException;

    Map loadPublicProfileForUser(String str) throws RemoteException;

    Bundle logToMarauder(String str, Bundle bundle) throws RemoteException;

    Map savePublicProfileData(String str, String str2, String str3, String str4) throws RemoteException;

    Bundle setSystemVoipMicrophoneMuted(Bundle bundle) throws RemoteException;

    Bundle setSystemVoipPassthrough(Bundle bundle) throws RemoteException;

    Bundle setSystemVoipSuppressed(Bundle bundle) throws RemoteException;

    Bundle sharedMicrophoneStop(Bundle bundle) throws RemoteException;

    Bundle startPartyChat(Bundle bundle) throws RemoteException;

    Bundle stopPartyChat(Bundle bundle) throws RemoteException;

    Bundle updatePlatformContext(Bundle bundle) throws RemoteException;

    public static abstract class Stub extends Binder implements OVRServiceInterface {
        private static final String DESCRIPTOR = "com.oculus.aidl.OVRServiceInterface";
        static final int TRANSACTION_getAppScopedAccessToken = 5;
        static final int TRANSACTION_getBaseURLEndpoint = 6;
        static final int TRANSACTION_getEntitlementCheckBundle = 7;
        static final int TRANSACTION_getIAPCheckoutFlowIntent = 2;
        static final int TRANSACTION_getInstalledVRApplications = 11;
        static final int TRANSACTION_getInvitableUsersFlowIntent = 10;
        static final int TRANSACTION_getLatestAvailableAppInformation = 9;
        static final int TRANSACTION_getSharedMicrophoneData = 18;
        static final int TRANSACTION_getSystemVoipData = 15;
        static final int TRANSACTION_isAppEntitled = 1;
        static final int TRANSACTION_loadPublicProfileForUser = 3;
        static final int TRANSACTION_logToMarauder = 8;
        static final int TRANSACTION_savePublicProfileData = 4;
        static final int TRANSACTION_setSystemVoipMicrophoneMuted = 13;
        static final int TRANSACTION_setSystemVoipPassthrough = 12;
        static final int TRANSACTION_setSystemVoipSuppressed = 14;
        static final int TRANSACTION_sharedMicrophoneStop = 19;
        static final int TRANSACTION_startPartyChat = 16;
        static final int TRANSACTION_stopPartyChat = 17;
        static final int TRANSACTION_updatePlatformContext = 20;

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return this;
        }

        public Stub() {
            attachInterface(this, "com.oculus.aidl.OVRServiceInterface");
        }

        public static OVRServiceInterface asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface("com.oculus.aidl.OVRServiceInterface");
            if (queryLocalInterface != null && (queryLocalInterface instanceof OVRServiceInterface)) {
                return (OVRServiceInterface) queryLocalInterface;
            }
            return new Proxy(iBinder);
        }

        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            if (i == 1598968902) {
                parcel2.writeString("com.oculus.aidl.OVRServiceInterface");
                return true;
            }
            switch (i) {
                case 1:
                    parcel.enforceInterface("com.oculus.aidl.OVRServiceInterface");
                    int isAppEntitled = isAppEntitled();
                    parcel2.writeNoException();
                    parcel2.writeInt(isAppEntitled);
                    return true;
                case 2:
                    parcel.enforceInterface("com.oculus.aidl.OVRServiceInterface");
                    Intent iAPCheckoutFlowIntent = getIAPCheckoutFlowIntent(parcel.readString(), parcel.readInt() != 0 ? (Bundle) Bundle.CREATOR.createFromParcel(parcel) : null);
                    parcel2.writeNoException();
                    if (iAPCheckoutFlowIntent != null) {
                        parcel2.writeInt(1);
                        iAPCheckoutFlowIntent.writeToParcel(parcel2, 1);
                    } else {
                        parcel2.writeInt(0);
                    }
                    return true;
                case 3:
                    parcel.enforceInterface("com.oculus.aidl.OVRServiceInterface");
                    Map loadPublicProfileForUser = loadPublicProfileForUser(parcel.readString());
                    parcel2.writeNoException();
                    parcel2.writeMap(loadPublicProfileForUser);
                    return true;
                case 4:
                    parcel.enforceInterface("com.oculus.aidl.OVRServiceInterface");
                    Map savePublicProfileData = savePublicProfileData(parcel.readString(), parcel.readString(), parcel.readString(), parcel.readString());
                    parcel2.writeNoException();
                    parcel2.writeMap(savePublicProfileData);
                    return true;
                case 5:
                    parcel.enforceInterface("com.oculus.aidl.OVRServiceInterface");
                    Bundle appScopedAccessToken = getAppScopedAccessToken(parcel.readInt() != 0 ? (Bundle) Bundle.CREATOR.createFromParcel(parcel) : null);
                    parcel2.writeNoException();
                    if (appScopedAccessToken != null) {
                        parcel2.writeInt(1);
                        appScopedAccessToken.writeToParcel(parcel2, 1);
                    } else {
                        parcel2.writeInt(0);
                    }
                    return true;
                case 6:
                    parcel.enforceInterface("com.oculus.aidl.OVRServiceInterface");
                    Bundle baseURLEndpoint = getBaseURLEndpoint(parcel.readInt() != 0 ? (Bundle) Bundle.CREATOR.createFromParcel(parcel) : null);
                    parcel2.writeNoException();
                    if (baseURLEndpoint != null) {
                        parcel2.writeInt(1);
                        baseURLEndpoint.writeToParcel(parcel2, 1);
                    } else {
                        parcel2.writeInt(0);
                    }
                    return true;
                case 7:
                    parcel.enforceInterface("com.oculus.aidl.OVRServiceInterface");
                    Bundle entitlementCheckBundle = getEntitlementCheckBundle(parcel.readInt() != 0 ? (Bundle) Bundle.CREATOR.createFromParcel(parcel) : null);
                    parcel2.writeNoException();
                    if (entitlementCheckBundle != null) {
                        parcel2.writeInt(1);
                        entitlementCheckBundle.writeToParcel(parcel2, 1);
                    } else {
                        parcel2.writeInt(0);
                    }
                    return true;
                case 8:
                    parcel.enforceInterface("com.oculus.aidl.OVRServiceInterface");
                    Bundle logToMarauder = logToMarauder(parcel.readString(), parcel.readInt() != 0 ? (Bundle) Bundle.CREATOR.createFromParcel(parcel) : null);
                    parcel2.writeNoException();
                    if (logToMarauder != null) {
                        parcel2.writeInt(1);
                        logToMarauder.writeToParcel(parcel2, 1);
                    } else {
                        parcel2.writeInt(0);
                    }
                    return true;
                case 9:
                    parcel.enforceInterface("com.oculus.aidl.OVRServiceInterface");
                    Bundle latestAvailableAppInformation = getLatestAvailableAppInformation(parcel.readInt() != 0 ? (Bundle) Bundle.CREATOR.createFromParcel(parcel) : null);
                    parcel2.writeNoException();
                    if (latestAvailableAppInformation != null) {
                        parcel2.writeInt(1);
                        latestAvailableAppInformation.writeToParcel(parcel2, 1);
                    } else {
                        parcel2.writeInt(0);
                    }
                    return true;
                case 10:
                    parcel.enforceInterface("com.oculus.aidl.OVRServiceInterface");
                    Intent invitableUsersFlowIntent = getInvitableUsersFlowIntent(parcel.readInt() != 0 ? (Bundle) Bundle.CREATOR.createFromParcel(parcel) : null);
                    parcel2.writeNoException();
                    if (invitableUsersFlowIntent != null) {
                        parcel2.writeInt(1);
                        invitableUsersFlowIntent.writeToParcel(parcel2, 1);
                    } else {
                        parcel2.writeInt(0);
                    }
                    return true;
                case TRANSACTION_getInstalledVRApplications /* 11 */:
                    parcel.enforceInterface("com.oculus.aidl.OVRServiceInterface");
                    Bundle installedVRApplications = getInstalledVRApplications(parcel.readInt() != 0 ? (Bundle) Bundle.CREATOR.createFromParcel(parcel) : null);
                    parcel2.writeNoException();
                    if (installedVRApplications != null) {
                        parcel2.writeInt(1);
                        installedVRApplications.writeToParcel(parcel2, 1);
                    } else {
                        parcel2.writeInt(0);
                    }
                    return true;
                case TRANSACTION_setSystemVoipPassthrough /* 12 */:
                    parcel.enforceInterface("com.oculus.aidl.OVRServiceInterface");
                    Bundle systemVoipPassthrough = setSystemVoipPassthrough(parcel.readInt() != 0 ? (Bundle) Bundle.CREATOR.createFromParcel(parcel) : null);
                    parcel2.writeNoException();
                    if (systemVoipPassthrough != null) {
                        parcel2.writeInt(1);
                        systemVoipPassthrough.writeToParcel(parcel2, 1);
                    } else {
                        parcel2.writeInt(0);
                    }
                    return true;
                case TRANSACTION_setSystemVoipMicrophoneMuted /* 13 */:
                    parcel.enforceInterface("com.oculus.aidl.OVRServiceInterface");
                    Bundle systemVoipMicrophoneMuted = setSystemVoipMicrophoneMuted(parcel.readInt() != 0 ? (Bundle) Bundle.CREATOR.createFromParcel(parcel) : null);
                    parcel2.writeNoException();
                    if (systemVoipMicrophoneMuted != null) {
                        parcel2.writeInt(1);
                        systemVoipMicrophoneMuted.writeToParcel(parcel2, 1);
                    } else {
                        parcel2.writeInt(0);
                    }
                    return true;
                case TRANSACTION_setSystemVoipSuppressed /* 14 */:
                    parcel.enforceInterface("com.oculus.aidl.OVRServiceInterface");
                    Bundle systemVoipSuppressed = setSystemVoipSuppressed(parcel.readInt() != 0 ? (Bundle) Bundle.CREATOR.createFromParcel(parcel) : null);
                    parcel2.writeNoException();
                    if (systemVoipSuppressed != null) {
                        parcel2.writeInt(1);
                        systemVoipSuppressed.writeToParcel(parcel2, 1);
                    } else {
                        parcel2.writeInt(0);
                    }
                    return true;
                case TRANSACTION_getSystemVoipData /* 15 */:
                    parcel.enforceInterface("com.oculus.aidl.OVRServiceInterface");
                    Bundle systemVoipData = getSystemVoipData(parcel.readInt() != 0 ? (Bundle) Bundle.CREATOR.createFromParcel(parcel) : null);
                    parcel2.writeNoException();
                    if (systemVoipData != null) {
                        parcel2.writeInt(1);
                        systemVoipData.writeToParcel(parcel2, 1);
                    } else {
                        parcel2.writeInt(0);
                    }
                    return true;
                case TRANSACTION_startPartyChat /* 16 */:
                    parcel.enforceInterface("com.oculus.aidl.OVRServiceInterface");
                    Bundle startPartyChat = startPartyChat(parcel.readInt() != 0 ? (Bundle) Bundle.CREATOR.createFromParcel(parcel) : null);
                    parcel2.writeNoException();
                    if (startPartyChat != null) {
                        parcel2.writeInt(1);
                        startPartyChat.writeToParcel(parcel2, 1);
                    } else {
                        parcel2.writeInt(0);
                    }
                    return true;
                case TRANSACTION_stopPartyChat /* 17 */:
                    parcel.enforceInterface("com.oculus.aidl.OVRServiceInterface");
                    Bundle stopPartyChat = stopPartyChat(parcel.readInt() != 0 ? (Bundle) Bundle.CREATOR.createFromParcel(parcel) : null);
                    parcel2.writeNoException();
                    if (stopPartyChat != null) {
                        parcel2.writeInt(1);
                        stopPartyChat.writeToParcel(parcel2, 1);
                    } else {
                        parcel2.writeInt(0);
                    }
                    return true;
                case TRANSACTION_getSharedMicrophoneData /* 18 */:
                    parcel.enforceInterface("com.oculus.aidl.OVRServiceInterface");
                    Bundle sharedMicrophoneData = getSharedMicrophoneData(parcel.readInt() != 0 ? (Bundle) Bundle.CREATOR.createFromParcel(parcel) : null);
                    parcel2.writeNoException();
                    if (sharedMicrophoneData != null) {
                        parcel2.writeInt(1);
                        sharedMicrophoneData.writeToParcel(parcel2, 1);
                    } else {
                        parcel2.writeInt(0);
                    }
                    return true;
                case TRANSACTION_sharedMicrophoneStop /* 19 */:
                    parcel.enforceInterface("com.oculus.aidl.OVRServiceInterface");
                    Bundle sharedMicrophoneStop = sharedMicrophoneStop(parcel.readInt() != 0 ? (Bundle) Bundle.CREATOR.createFromParcel(parcel) : null);
                    parcel2.writeNoException();
                    if (sharedMicrophoneStop != null) {
                        parcel2.writeInt(1);
                        sharedMicrophoneStop.writeToParcel(parcel2, 1);
                    } else {
                        parcel2.writeInt(0);
                    }
                    return true;
                case TRANSACTION_updatePlatformContext /* 20 */:
                    parcel.enforceInterface("com.oculus.aidl.OVRServiceInterface");
                    Bundle updatePlatformContext = updatePlatformContext(parcel.readInt() != 0 ? (Bundle) Bundle.CREATOR.createFromParcel(parcel) : null);
                    parcel2.writeNoException();
                    if (updatePlatformContext != null) {
                        parcel2.writeInt(1);
                        updatePlatformContext.writeToParcel(parcel2, 1);
                    } else {
                        parcel2.writeInt(0);
                    }
                    return true;
                default:
                    return super.onTransact(i, parcel, parcel2, i2);
            }
        }

        static class Proxy implements OVRServiceInterface {
            private IBinder mRemote;

            public String getInterfaceDescriptor() {
                return "com.oculus.aidl.OVRServiceInterface";
            }

            Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            @Override // com.oculus.platform.aidl.OVRServiceInterface
            public int isAppEntitled() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.oculus.aidl.OVRServiceInterface");
                    this.mRemote.transact(1, obtain, obtain2, 0);
                    obtain2.readException();
                    return obtain2.readInt();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.platform.aidl.OVRServiceInterface
            public Intent getIAPCheckoutFlowIntent(String str, Bundle bundle) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.oculus.aidl.OVRServiceInterface");
                    obtain.writeString(str);
                    if (bundle != null) {
                        obtain.writeInt(1);
                        bundle.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    this.mRemote.transact(2, obtain, obtain2, 0);
                    obtain2.readException();
                    return obtain2.readInt() != 0 ? (Intent) Intent.CREATOR.createFromParcel(obtain2) : null;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.platform.aidl.OVRServiceInterface
            public Map loadPublicProfileForUser(String str) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.oculus.aidl.OVRServiceInterface");
                    obtain.writeString(str);
                    this.mRemote.transact(3, obtain, obtain2, 0);
                    obtain2.readException();
                    return obtain2.readHashMap(getClass().getClassLoader());
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.platform.aidl.OVRServiceInterface
            public Map savePublicProfileData(String str, String str2, String str3, String str4) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.oculus.aidl.OVRServiceInterface");
                    obtain.writeString(str);
                    obtain.writeString(str2);
                    obtain.writeString(str3);
                    obtain.writeString(str4);
                    this.mRemote.transact(4, obtain, obtain2, 0);
                    obtain2.readException();
                    return obtain2.readHashMap(getClass().getClassLoader());
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.platform.aidl.OVRServiceInterface
            public Bundle getAppScopedAccessToken(Bundle bundle) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.oculus.aidl.OVRServiceInterface");
                    if (bundle != null) {
                        obtain.writeInt(1);
                        bundle.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    this.mRemote.transact(5, obtain, obtain2, 0);
                    obtain2.readException();
                    return obtain2.readInt() != 0 ? (Bundle) Bundle.CREATOR.createFromParcel(obtain2) : null;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.platform.aidl.OVRServiceInterface
            public Bundle getBaseURLEndpoint(Bundle bundle) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.oculus.aidl.OVRServiceInterface");
                    if (bundle != null) {
                        obtain.writeInt(1);
                        bundle.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    this.mRemote.transact(6, obtain, obtain2, 0);
                    obtain2.readException();
                    return obtain2.readInt() != 0 ? (Bundle) Bundle.CREATOR.createFromParcel(obtain2) : null;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.platform.aidl.OVRServiceInterface
            public Bundle getEntitlementCheckBundle(Bundle bundle) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.oculus.aidl.OVRServiceInterface");
                    if (bundle != null) {
                        obtain.writeInt(1);
                        bundle.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    this.mRemote.transact(7, obtain, obtain2, 0);
                    obtain2.readException();
                    return obtain2.readInt() != 0 ? (Bundle) Bundle.CREATOR.createFromParcel(obtain2) : null;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.platform.aidl.OVRServiceInterface
            public Bundle logToMarauder(String str, Bundle bundle) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.oculus.aidl.OVRServiceInterface");
                    obtain.writeString(str);
                    if (bundle != null) {
                        obtain.writeInt(1);
                        bundle.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    this.mRemote.transact(8, obtain, obtain2, 0);
                    obtain2.readException();
                    return obtain2.readInt() != 0 ? (Bundle) Bundle.CREATOR.createFromParcel(obtain2) : null;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.platform.aidl.OVRServiceInterface
            public Bundle getLatestAvailableAppInformation(Bundle bundle) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.oculus.aidl.OVRServiceInterface");
                    if (bundle != null) {
                        obtain.writeInt(1);
                        bundle.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    this.mRemote.transact(9, obtain, obtain2, 0);
                    obtain2.readException();
                    return obtain2.readInt() != 0 ? (Bundle) Bundle.CREATOR.createFromParcel(obtain2) : null;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.platform.aidl.OVRServiceInterface
            public Intent getInvitableUsersFlowIntent(Bundle bundle) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.oculus.aidl.OVRServiceInterface");
                    if (bundle != null) {
                        obtain.writeInt(1);
                        bundle.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    this.mRemote.transact(10, obtain, obtain2, 0);
                    obtain2.readException();
                    return obtain2.readInt() != 0 ? (Intent) Intent.CREATOR.createFromParcel(obtain2) : null;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.platform.aidl.OVRServiceInterface
            public Bundle getInstalledVRApplications(Bundle bundle) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.oculus.aidl.OVRServiceInterface");
                    if (bundle != null) {
                        obtain.writeInt(1);
                        bundle.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    this.mRemote.transact(Stub.TRANSACTION_getInstalledVRApplications, obtain, obtain2, 0);
                    obtain2.readException();
                    return obtain2.readInt() != 0 ? (Bundle) Bundle.CREATOR.createFromParcel(obtain2) : null;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.platform.aidl.OVRServiceInterface
            public Bundle setSystemVoipPassthrough(Bundle bundle) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.oculus.aidl.OVRServiceInterface");
                    if (bundle != null) {
                        obtain.writeInt(1);
                        bundle.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    this.mRemote.transact(Stub.TRANSACTION_setSystemVoipPassthrough, obtain, obtain2, 0);
                    obtain2.readException();
                    return obtain2.readInt() != 0 ? (Bundle) Bundle.CREATOR.createFromParcel(obtain2) : null;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.platform.aidl.OVRServiceInterface
            public Bundle setSystemVoipMicrophoneMuted(Bundle bundle) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.oculus.aidl.OVRServiceInterface");
                    if (bundle != null) {
                        obtain.writeInt(1);
                        bundle.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    this.mRemote.transact(Stub.TRANSACTION_setSystemVoipMicrophoneMuted, obtain, obtain2, 0);
                    obtain2.readException();
                    return obtain2.readInt() != 0 ? (Bundle) Bundle.CREATOR.createFromParcel(obtain2) : null;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.platform.aidl.OVRServiceInterface
            public Bundle setSystemVoipSuppressed(Bundle bundle) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.oculus.aidl.OVRServiceInterface");
                    if (bundle != null) {
                        obtain.writeInt(1);
                        bundle.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    this.mRemote.transact(Stub.TRANSACTION_setSystemVoipSuppressed, obtain, obtain2, 0);
                    obtain2.readException();
                    return obtain2.readInt() != 0 ? (Bundle) Bundle.CREATOR.createFromParcel(obtain2) : null;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.platform.aidl.OVRServiceInterface
            public Bundle getSystemVoipData(Bundle bundle) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.oculus.aidl.OVRServiceInterface");
                    if (bundle != null) {
                        obtain.writeInt(1);
                        bundle.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    this.mRemote.transact(Stub.TRANSACTION_getSystemVoipData, obtain, obtain2, 0);
                    obtain2.readException();
                    return obtain2.readInt() != 0 ? (Bundle) Bundle.CREATOR.createFromParcel(obtain2) : null;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.platform.aidl.OVRServiceInterface
            public Bundle startPartyChat(Bundle bundle) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.oculus.aidl.OVRServiceInterface");
                    if (bundle != null) {
                        obtain.writeInt(1);
                        bundle.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    this.mRemote.transact(Stub.TRANSACTION_startPartyChat, obtain, obtain2, 0);
                    obtain2.readException();
                    return obtain2.readInt() != 0 ? (Bundle) Bundle.CREATOR.createFromParcel(obtain2) : null;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.platform.aidl.OVRServiceInterface
            public Bundle stopPartyChat(Bundle bundle) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.oculus.aidl.OVRServiceInterface");
                    if (bundle != null) {
                        obtain.writeInt(1);
                        bundle.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    this.mRemote.transact(Stub.TRANSACTION_stopPartyChat, obtain, obtain2, 0);
                    obtain2.readException();
                    return obtain2.readInt() != 0 ? (Bundle) Bundle.CREATOR.createFromParcel(obtain2) : null;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.platform.aidl.OVRServiceInterface
            public Bundle getSharedMicrophoneData(Bundle bundle) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.oculus.aidl.OVRServiceInterface");
                    if (bundle != null) {
                        obtain.writeInt(1);
                        bundle.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    this.mRemote.transact(Stub.TRANSACTION_getSharedMicrophoneData, obtain, obtain2, 0);
                    obtain2.readException();
                    return obtain2.readInt() != 0 ? (Bundle) Bundle.CREATOR.createFromParcel(obtain2) : null;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.platform.aidl.OVRServiceInterface
            public Bundle sharedMicrophoneStop(Bundle bundle) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.oculus.aidl.OVRServiceInterface");
                    if (bundle != null) {
                        obtain.writeInt(1);
                        bundle.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    this.mRemote.transact(Stub.TRANSACTION_sharedMicrophoneStop, obtain, obtain2, 0);
                    obtain2.readException();
                    return obtain2.readInt() != 0 ? (Bundle) Bundle.CREATOR.createFromParcel(obtain2) : null;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.platform.aidl.OVRServiceInterface
            public Bundle updatePlatformContext(Bundle bundle) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.oculus.aidl.OVRServiceInterface");
                    if (bundle != null) {
                        obtain.writeInt(1);
                        bundle.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    this.mRemote.transact(Stub.TRANSACTION_updatePlatformContext, obtain, obtain2, 0);
                    obtain2.readException();
                    return obtain2.readInt() != 0 ? (Bundle) Bundle.CREATOR.createFromParcel(obtain2) : null;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }
        }
    }
}
