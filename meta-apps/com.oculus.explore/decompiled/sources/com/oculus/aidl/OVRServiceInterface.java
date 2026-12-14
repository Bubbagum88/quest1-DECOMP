package com.oculus.aidl;

import android.content.Intent;
import android.os.Binder;
import android.os.Bundle;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.ParcelFileDescriptor;
import android.os.RemoteException;
import java.util.Map;

/* loaded from: classes.dex */
public interface OVRServiceInterface extends IInterface {
    public static final String DESCRIPTOR = "com.oculus.aidl.OVRServiceInterface";

    public static class Default implements OVRServiceInterface {
        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }

        @Override // com.oculus.aidl.OVRServiceInterface
        public Bundle assetFileDeleteById(Bundle bundle) throws RemoteException {
            return null;
        }

        @Override // com.oculus.aidl.OVRServiceInterface
        public Bundle assetFileDeleteByName(Bundle bundle) throws RemoteException {
            return null;
        }

        @Override // com.oculus.aidl.OVRServiceInterface
        public Bundle assetFileDownloadById(Bundle bundle) throws RemoteException {
            return null;
        }

        @Override // com.oculus.aidl.OVRServiceInterface
        public Bundle assetFileDownloadByName(Bundle bundle) throws RemoteException {
            return null;
        }

        @Override // com.oculus.aidl.OVRServiceInterface
        public Bundle assetFileDownloadCancelById(Bundle bundle) throws RemoteException {
            return null;
        }

        @Override // com.oculus.aidl.OVRServiceInterface
        public Bundle assetFileDownloadCancelByName(Bundle bundle) throws RemoteException {
            return null;
        }

        @Override // com.oculus.aidl.OVRServiceInterface
        public Bundle assetFileList() throws RemoteException {
            return null;
        }

        @Override // com.oculus.aidl.OVRServiceInterface
        public Bundle assetFileStatusById(Bundle bundle) throws RemoteException {
            return null;
        }

        @Override // com.oculus.aidl.OVRServiceInterface
        public Bundle assetFileStatusByName(Bundle bundle) throws RemoteException {
            return null;
        }

        @Override // com.oculus.aidl.OVRServiceInterface
        public Bundle getAppScopedAccessToken(Bundle bundle) throws RemoteException {
            return null;
        }

        @Override // com.oculus.aidl.OVRServiceInterface
        public Bundle getBaseURLEndpoint(Bundle bundle) throws RemoteException {
            return null;
        }

        @Override // com.oculus.aidl.OVRServiceInterface
        public Bundle getCloudStorage2UserDirectoryPath(Bundle bundle) throws RemoteException {
            return null;
        }

        @Override // com.oculus.aidl.OVRServiceInterface
        public Bundle getCurrentMapUuid(Bundle bundle) throws RemoteException {
            return null;
        }

        @Override // com.oculus.aidl.OVRServiceInterface
        public Bundle getDeviceScopedAccessToken(Bundle bundle) throws RemoteException {
            return null;
        }

        @Override // com.oculus.aidl.OVRServiceInterface
        public Bundle getEntitlementCheckBundle(Bundle bundle) throws RemoteException {
            return null;
        }

        @Override // com.oculus.aidl.OVRServiceInterface
        public Intent getIAPCheckoutFlowIntent(String str, Bundle bundle) throws RemoteException {
            return null;
        }

        @Override // com.oculus.aidl.OVRServiceInterface
        public Bundle getInstalledVRApplications(Bundle bundle) throws RemoteException {
            return null;
        }

        @Override // com.oculus.aidl.OVRServiceInterface
        public Intent getInvitableUsersFlowIntent(Bundle bundle) throws RemoteException {
            return null;
        }

        @Override // com.oculus.aidl.OVRServiceInterface
        public Bundle getLatestAvailableAppInformation(Bundle bundle) throws RemoteException {
            return null;
        }

        @Override // com.oculus.aidl.OVRServiceInterface
        public Bundle getSharedMicrophoneData(Bundle bundle) throws RemoteException {
            return null;
        }

        @Override // com.oculus.aidl.OVRServiceInterface
        public ParcelFileDescriptor getSharedMicrophoneSocketFD(Bundle bundle) throws RemoteException {
            return null;
        }

        @Override // com.oculus.aidl.OVRServiceInterface
        public Bundle getSystemVoipData(Bundle bundle) throws RemoteException {
            return null;
        }

        @Override // com.oculus.aidl.OVRServiceInterface
        public String getSystemVoipMicrophoneMuted(Bundle bundle) throws RemoteException {
            return null;
        }

        @Override // com.oculus.aidl.OVRServiceInterface
        public boolean getSystemVoipPassthrough(Bundle bundle) throws RemoteException {
            return false;
        }

        @Override // com.oculus.aidl.OVRServiceInterface
        public String getSystemVoipStatus(Bundle bundle) throws RemoteException {
            return null;
        }

        @Override // com.oculus.aidl.OVRServiceInterface
        public Bundle getViewerPurchasesDurableCacheJSON(Bundle bundle) throws RemoteException {
            return null;
        }

        @Override // com.oculus.aidl.OVRServiceInterface
        public int isAppEntitled() throws RemoteException {
            return 0;
        }

        @Override // com.oculus.aidl.OVRServiceInterface
        public Bundle languagePackGetCurrent(Bundle bundle) throws RemoteException {
            return null;
        }

        @Override // com.oculus.aidl.OVRServiceInterface
        public Bundle languagePackSetCurrent(Bundle bundle) throws RemoteException {
            return null;
        }

        @Override // com.oculus.aidl.OVRServiceInterface
        public Bundle launchOtherApp(Bundle bundle) throws RemoteException {
            return null;
        }

        @Override // com.oculus.aidl.OVRServiceInterface
        public Map loadPublicProfileForUser(String str) throws RemoteException {
            return null;
        }

        @Override // com.oculus.aidl.OVRServiceInterface
        public Bundle logToMarauder(String str, Bundle bundle) throws RemoteException {
            return null;
        }

        @Override // com.oculus.aidl.OVRServiceInterface
        public Bundle partyChatGetVolume(Bundle bundle) throws RemoteException {
            return null;
        }

        @Override // com.oculus.aidl.OVRServiceInterface
        public Bundle partyChatSetVolume(Bundle bundle) throws RemoteException {
            return null;
        }

        @Override // com.oculus.aidl.OVRServiceInterface
        public Bundle registerProcessToken(Bundle bundle) throws RemoteException {
            return null;
        }

        @Override // com.oculus.aidl.OVRServiceInterface
        public Bundle requestMap(Bundle bundle) throws RemoteException {
            return null;
        }

        @Override // com.oculus.aidl.OVRServiceInterface
        public Map savePublicProfileData(String str, String str2, String str3, String str4) throws RemoteException {
            return null;
        }

        @Override // com.oculus.aidl.OVRServiceInterface
        public Bundle setRichPresence(Bundle bundle) throws RemoteException {
            return null;
        }

        @Override // com.oculus.aidl.OVRServiceInterface
        public Bundle setSystemVoipMicrophoneMuted(Bundle bundle) throws RemoteException {
            return null;
        }

        @Override // com.oculus.aidl.OVRServiceInterface
        public ParcelFileDescriptor setSystemVoipPassthrough(Bundle bundle) throws RemoteException {
            return null;
        }

        @Override // com.oculus.aidl.OVRServiceInterface
        public Bundle setSystemVoipSuppressed(Bundle bundle) throws RemoteException {
            return null;
        }

        @Override // com.oculus.aidl.OVRServiceInterface
        public Bundle shareMap(Bundle bundle) throws RemoteException {
            return null;
        }

        @Override // com.oculus.aidl.OVRServiceInterface
        public void sharedMicrophoneDisableNoiseSuppressor(Bundle bundle) throws RemoteException {
        }

        @Override // com.oculus.aidl.OVRServiceInterface
        public void sharedMicrophoneEnableNoiseSuppressor(Bundle bundle) throws RemoteException {
        }

        @Override // com.oculus.aidl.OVRServiceInterface
        public Bundle sharedMicrophoneStop(Bundle bundle) throws RemoteException {
            return null;
        }

        @Override // com.oculus.aidl.OVRServiceInterface
        public Bundle startPartyChat(Bundle bundle) throws RemoteException {
            return null;
        }

        @Override // com.oculus.aidl.OVRServiceInterface
        public Bundle stopPartyChat(Bundle bundle) throws RemoteException {
            return null;
        }

        @Override // com.oculus.aidl.OVRServiceInterface
        public Bundle updatePlatformContext(Bundle bundle) throws RemoteException {
            return null;
        }
    }

    Bundle assetFileDeleteById(Bundle bundle) throws RemoteException;

    Bundle assetFileDeleteByName(Bundle bundle) throws RemoteException;

    Bundle assetFileDownloadById(Bundle bundle) throws RemoteException;

    Bundle assetFileDownloadByName(Bundle bundle) throws RemoteException;

    Bundle assetFileDownloadCancelById(Bundle bundle) throws RemoteException;

    Bundle assetFileDownloadCancelByName(Bundle bundle) throws RemoteException;

    Bundle assetFileList() throws RemoteException;

    Bundle assetFileStatusById(Bundle bundle) throws RemoteException;

    Bundle assetFileStatusByName(Bundle bundle) throws RemoteException;

    Bundle getAppScopedAccessToken(Bundle bundle) throws RemoteException;

    Bundle getBaseURLEndpoint(Bundle bundle) throws RemoteException;

    Bundle getCloudStorage2UserDirectoryPath(Bundle bundle) throws RemoteException;

    Bundle getCurrentMapUuid(Bundle bundle) throws RemoteException;

    Bundle getDeviceScopedAccessToken(Bundle bundle) throws RemoteException;

    Bundle getEntitlementCheckBundle(Bundle bundle) throws RemoteException;

    Intent getIAPCheckoutFlowIntent(String str, Bundle bundle) throws RemoteException;

    Bundle getInstalledVRApplications(Bundle bundle) throws RemoteException;

    Intent getInvitableUsersFlowIntent(Bundle bundle) throws RemoteException;

    Bundle getLatestAvailableAppInformation(Bundle bundle) throws RemoteException;

    Bundle getSharedMicrophoneData(Bundle bundle) throws RemoteException;

    ParcelFileDescriptor getSharedMicrophoneSocketFD(Bundle bundle) throws RemoteException;

    Bundle getSystemVoipData(Bundle bundle) throws RemoteException;

    String getSystemVoipMicrophoneMuted(Bundle bundle) throws RemoteException;

    boolean getSystemVoipPassthrough(Bundle bundle) throws RemoteException;

    String getSystemVoipStatus(Bundle bundle) throws RemoteException;

    Bundle getViewerPurchasesDurableCacheJSON(Bundle bundle) throws RemoteException;

    int isAppEntitled() throws RemoteException;

    Bundle languagePackGetCurrent(Bundle bundle) throws RemoteException;

    Bundle languagePackSetCurrent(Bundle bundle) throws RemoteException;

    Bundle launchOtherApp(Bundle bundle) throws RemoteException;

    Map loadPublicProfileForUser(String str) throws RemoteException;

    Bundle logToMarauder(String str, Bundle bundle) throws RemoteException;

    Bundle partyChatGetVolume(Bundle bundle) throws RemoteException;

    Bundle partyChatSetVolume(Bundle bundle) throws RemoteException;

    Bundle registerProcessToken(Bundle bundle) throws RemoteException;

    Bundle requestMap(Bundle bundle) throws RemoteException;

    Map savePublicProfileData(String str, String str2, String str3, String str4) throws RemoteException;

    Bundle setRichPresence(Bundle bundle) throws RemoteException;

    Bundle setSystemVoipMicrophoneMuted(Bundle bundle) throws RemoteException;

    ParcelFileDescriptor setSystemVoipPassthrough(Bundle bundle) throws RemoteException;

    Bundle setSystemVoipSuppressed(Bundle bundle) throws RemoteException;

    Bundle shareMap(Bundle bundle) throws RemoteException;

    void sharedMicrophoneDisableNoiseSuppressor(Bundle bundle) throws RemoteException;

    void sharedMicrophoneEnableNoiseSuppressor(Bundle bundle) throws RemoteException;

    Bundle sharedMicrophoneStop(Bundle bundle) throws RemoteException;

    Bundle startPartyChat(Bundle bundle) throws RemoteException;

    Bundle stopPartyChat(Bundle bundle) throws RemoteException;

    Bundle updatePlatformContext(Bundle bundle) throws RemoteException;

    public static abstract class Stub extends Binder implements OVRServiceInterface {
        static final int TRANSACTION_assetFileDeleteById = 33;
        static final int TRANSACTION_assetFileDeleteByName = 34;
        static final int TRANSACTION_assetFileDownloadById = 29;
        static final int TRANSACTION_assetFileDownloadByName = 30;
        static final int TRANSACTION_assetFileDownloadCancelById = 31;
        static final int TRANSACTION_assetFileDownloadCancelByName = 32;
        static final int TRANSACTION_assetFileList = 37;
        static final int TRANSACTION_assetFileStatusById = 35;
        static final int TRANSACTION_assetFileStatusByName = 36;
        static final int TRANSACTION_getAppScopedAccessToken = 5;
        static final int TRANSACTION_getBaseURLEndpoint = 6;
        static final int TRANSACTION_getCloudStorage2UserDirectoryPath = 40;
        static final int TRANSACTION_getCurrentMapUuid = 45;
        static final int TRANSACTION_getDeviceScopedAccessToken = 48;
        static final int TRANSACTION_getEntitlementCheckBundle = 7;
        static final int TRANSACTION_getIAPCheckoutFlowIntent = 2;
        static final int TRANSACTION_getInstalledVRApplications = 11;
        static final int TRANSACTION_getInvitableUsersFlowIntent = 10;
        static final int TRANSACTION_getLatestAvailableAppInformation = 9;
        static final int TRANSACTION_getSharedMicrophoneData = 23;
        static final int TRANSACTION_getSharedMicrophoneSocketFD = 24;
        static final int TRANSACTION_getSystemVoipData = 15;
        static final int TRANSACTION_getSystemVoipMicrophoneMuted = 18;
        static final int TRANSACTION_getSystemVoipPassthrough = 16;
        static final int TRANSACTION_getSystemVoipStatus = 17;
        static final int TRANSACTION_getViewerPurchasesDurableCacheJSON = 44;
        static final int TRANSACTION_isAppEntitled = 1;
        static final int TRANSACTION_languagePackGetCurrent = 38;
        static final int TRANSACTION_languagePackSetCurrent = 39;
        static final int TRANSACTION_launchOtherApp = 41;
        static final int TRANSACTION_loadPublicProfileForUser = 3;
        static final int TRANSACTION_logToMarauder = 8;
        static final int TRANSACTION_partyChatGetVolume = 22;
        static final int TRANSACTION_partyChatSetVolume = 21;
        static final int TRANSACTION_registerProcessToken = 43;
        static final int TRANSACTION_requestMap = 47;
        static final int TRANSACTION_savePublicProfileData = 4;
        static final int TRANSACTION_setRichPresence = 42;
        static final int TRANSACTION_setSystemVoipMicrophoneMuted = 13;
        static final int TRANSACTION_setSystemVoipPassthrough = 12;
        static final int TRANSACTION_setSystemVoipSuppressed = 14;
        static final int TRANSACTION_shareMap = 46;
        static final int TRANSACTION_sharedMicrophoneDisableNoiseSuppressor = 26;
        static final int TRANSACTION_sharedMicrophoneEnableNoiseSuppressor = 27;
        static final int TRANSACTION_sharedMicrophoneStop = 25;
        static final int TRANSACTION_startPartyChat = 19;
        static final int TRANSACTION_stopPartyChat = 20;
        static final int TRANSACTION_updatePlatformContext = 28;

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return this;
        }

        public Stub() {
            attachInterface(this, OVRServiceInterface.DESCRIPTOR);
        }

        public static OVRServiceInterface asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(OVRServiceInterface.DESCRIPTOR);
            if (queryLocalInterface != null && (queryLocalInterface instanceof OVRServiceInterface)) {
                return (OVRServiceInterface) queryLocalInterface;
            }
            return new Proxy(iBinder);
        }

        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            if (i == 1598968902) {
                parcel2.writeString(OVRServiceInterface.DESCRIPTOR);
                return true;
            }
            switch (i) {
                case 1:
                    parcel.enforceInterface(OVRServiceInterface.DESCRIPTOR);
                    int isAppEntitled = isAppEntitled();
                    parcel2.writeNoException();
                    parcel2.writeInt(isAppEntitled);
                    return true;
                case 2:
                    parcel.enforceInterface(OVRServiceInterface.DESCRIPTOR);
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
                    parcel.enforceInterface(OVRServiceInterface.DESCRIPTOR);
                    Map loadPublicProfileForUser = loadPublicProfileForUser(parcel.readString());
                    parcel2.writeNoException();
                    parcel2.writeMap(loadPublicProfileForUser);
                    return true;
                case 4:
                    parcel.enforceInterface(OVRServiceInterface.DESCRIPTOR);
                    Map savePublicProfileData = savePublicProfileData(parcel.readString(), parcel.readString(), parcel.readString(), parcel.readString());
                    parcel2.writeNoException();
                    parcel2.writeMap(savePublicProfileData);
                    return true;
                case 5:
                    parcel.enforceInterface(OVRServiceInterface.DESCRIPTOR);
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
                    parcel.enforceInterface(OVRServiceInterface.DESCRIPTOR);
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
                    parcel.enforceInterface(OVRServiceInterface.DESCRIPTOR);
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
                    parcel.enforceInterface(OVRServiceInterface.DESCRIPTOR);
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
                    parcel.enforceInterface(OVRServiceInterface.DESCRIPTOR);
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
                    parcel.enforceInterface(OVRServiceInterface.DESCRIPTOR);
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
                    parcel.enforceInterface(OVRServiceInterface.DESCRIPTOR);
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
                    parcel.enforceInterface(OVRServiceInterface.DESCRIPTOR);
                    ParcelFileDescriptor systemVoipPassthrough = setSystemVoipPassthrough(parcel.readInt() != 0 ? (Bundle) Bundle.CREATOR.createFromParcel(parcel) : null);
                    parcel2.writeNoException();
                    if (systemVoipPassthrough != null) {
                        parcel2.writeInt(1);
                        systemVoipPassthrough.writeToParcel(parcel2, 1);
                    } else {
                        parcel2.writeInt(0);
                    }
                    return true;
                case TRANSACTION_setSystemVoipMicrophoneMuted /* 13 */:
                    parcel.enforceInterface(OVRServiceInterface.DESCRIPTOR);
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
                    parcel.enforceInterface(OVRServiceInterface.DESCRIPTOR);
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
                    parcel.enforceInterface(OVRServiceInterface.DESCRIPTOR);
                    Bundle systemVoipData = getSystemVoipData(parcel.readInt() != 0 ? (Bundle) Bundle.CREATOR.createFromParcel(parcel) : null);
                    parcel2.writeNoException();
                    if (systemVoipData != null) {
                        parcel2.writeInt(1);
                        systemVoipData.writeToParcel(parcel2, 1);
                    } else {
                        parcel2.writeInt(0);
                    }
                    return true;
                case TRANSACTION_getSystemVoipPassthrough /* 16 */:
                    parcel.enforceInterface(OVRServiceInterface.DESCRIPTOR);
                    boolean systemVoipPassthrough2 = getSystemVoipPassthrough(parcel.readInt() != 0 ? (Bundle) Bundle.CREATOR.createFromParcel(parcel) : null);
                    parcel2.writeNoException();
                    parcel2.writeInt(systemVoipPassthrough2 ? 1 : 0);
                    return true;
                case TRANSACTION_getSystemVoipStatus /* 17 */:
                    parcel.enforceInterface(OVRServiceInterface.DESCRIPTOR);
                    String systemVoipStatus = getSystemVoipStatus(parcel.readInt() != 0 ? (Bundle) Bundle.CREATOR.createFromParcel(parcel) : null);
                    parcel2.writeNoException();
                    parcel2.writeString(systemVoipStatus);
                    return true;
                case TRANSACTION_getSystemVoipMicrophoneMuted /* 18 */:
                    parcel.enforceInterface(OVRServiceInterface.DESCRIPTOR);
                    String systemVoipMicrophoneMuted2 = getSystemVoipMicrophoneMuted(parcel.readInt() != 0 ? (Bundle) Bundle.CREATOR.createFromParcel(parcel) : null);
                    parcel2.writeNoException();
                    parcel2.writeString(systemVoipMicrophoneMuted2);
                    return true;
                case TRANSACTION_startPartyChat /* 19 */:
                    parcel.enforceInterface(OVRServiceInterface.DESCRIPTOR);
                    Bundle startPartyChat = startPartyChat(parcel.readInt() != 0 ? (Bundle) Bundle.CREATOR.createFromParcel(parcel) : null);
                    parcel2.writeNoException();
                    if (startPartyChat != null) {
                        parcel2.writeInt(1);
                        startPartyChat.writeToParcel(parcel2, 1);
                    } else {
                        parcel2.writeInt(0);
                    }
                    return true;
                case TRANSACTION_stopPartyChat /* 20 */:
                    parcel.enforceInterface(OVRServiceInterface.DESCRIPTOR);
                    Bundle stopPartyChat = stopPartyChat(parcel.readInt() != 0 ? (Bundle) Bundle.CREATOR.createFromParcel(parcel) : null);
                    parcel2.writeNoException();
                    if (stopPartyChat != null) {
                        parcel2.writeInt(1);
                        stopPartyChat.writeToParcel(parcel2, 1);
                    } else {
                        parcel2.writeInt(0);
                    }
                    return true;
                case TRANSACTION_partyChatSetVolume /* 21 */:
                    parcel.enforceInterface(OVRServiceInterface.DESCRIPTOR);
                    Bundle partyChatSetVolume = partyChatSetVolume(parcel.readInt() != 0 ? (Bundle) Bundle.CREATOR.createFromParcel(parcel) : null);
                    parcel2.writeNoException();
                    if (partyChatSetVolume != null) {
                        parcel2.writeInt(1);
                        partyChatSetVolume.writeToParcel(parcel2, 1);
                    } else {
                        parcel2.writeInt(0);
                    }
                    return true;
                case TRANSACTION_partyChatGetVolume /* 22 */:
                    parcel.enforceInterface(OVRServiceInterface.DESCRIPTOR);
                    Bundle partyChatGetVolume = partyChatGetVolume(parcel.readInt() != 0 ? (Bundle) Bundle.CREATOR.createFromParcel(parcel) : null);
                    parcel2.writeNoException();
                    if (partyChatGetVolume != null) {
                        parcel2.writeInt(1);
                        partyChatGetVolume.writeToParcel(parcel2, 1);
                    } else {
                        parcel2.writeInt(0);
                    }
                    return true;
                case TRANSACTION_getSharedMicrophoneData /* 23 */:
                    parcel.enforceInterface(OVRServiceInterface.DESCRIPTOR);
                    Bundle sharedMicrophoneData = getSharedMicrophoneData(parcel.readInt() != 0 ? (Bundle) Bundle.CREATOR.createFromParcel(parcel) : null);
                    parcel2.writeNoException();
                    if (sharedMicrophoneData != null) {
                        parcel2.writeInt(1);
                        sharedMicrophoneData.writeToParcel(parcel2, 1);
                    } else {
                        parcel2.writeInt(0);
                    }
                    return true;
                case TRANSACTION_getSharedMicrophoneSocketFD /* 24 */:
                    parcel.enforceInterface(OVRServiceInterface.DESCRIPTOR);
                    ParcelFileDescriptor sharedMicrophoneSocketFD = getSharedMicrophoneSocketFD(parcel.readInt() != 0 ? (Bundle) Bundle.CREATOR.createFromParcel(parcel) : null);
                    parcel2.writeNoException();
                    if (sharedMicrophoneSocketFD != null) {
                        parcel2.writeInt(1);
                        sharedMicrophoneSocketFD.writeToParcel(parcel2, 1);
                    } else {
                        parcel2.writeInt(0);
                    }
                    return true;
                case TRANSACTION_sharedMicrophoneStop /* 25 */:
                    parcel.enforceInterface(OVRServiceInterface.DESCRIPTOR);
                    Bundle sharedMicrophoneStop = sharedMicrophoneStop(parcel.readInt() != 0 ? (Bundle) Bundle.CREATOR.createFromParcel(parcel) : null);
                    parcel2.writeNoException();
                    if (sharedMicrophoneStop != null) {
                        parcel2.writeInt(1);
                        sharedMicrophoneStop.writeToParcel(parcel2, 1);
                    } else {
                        parcel2.writeInt(0);
                    }
                    return true;
                case TRANSACTION_sharedMicrophoneDisableNoiseSuppressor /* 26 */:
                    parcel.enforceInterface(OVRServiceInterface.DESCRIPTOR);
                    sharedMicrophoneDisableNoiseSuppressor(parcel.readInt() != 0 ? (Bundle) Bundle.CREATOR.createFromParcel(parcel) : null);
                    parcel2.writeNoException();
                    return true;
                case TRANSACTION_sharedMicrophoneEnableNoiseSuppressor /* 27 */:
                    parcel.enforceInterface(OVRServiceInterface.DESCRIPTOR);
                    sharedMicrophoneEnableNoiseSuppressor(parcel.readInt() != 0 ? (Bundle) Bundle.CREATOR.createFromParcel(parcel) : null);
                    parcel2.writeNoException();
                    return true;
                case TRANSACTION_updatePlatformContext /* 28 */:
                    parcel.enforceInterface(OVRServiceInterface.DESCRIPTOR);
                    Bundle updatePlatformContext = updatePlatformContext(parcel.readInt() != 0 ? (Bundle) Bundle.CREATOR.createFromParcel(parcel) : null);
                    parcel2.writeNoException();
                    if (updatePlatformContext != null) {
                        parcel2.writeInt(1);
                        updatePlatformContext.writeToParcel(parcel2, 1);
                    } else {
                        parcel2.writeInt(0);
                    }
                    return true;
                case TRANSACTION_assetFileDownloadById /* 29 */:
                    parcel.enforceInterface(OVRServiceInterface.DESCRIPTOR);
                    Bundle assetFileDownloadById = assetFileDownloadById(parcel.readInt() != 0 ? (Bundle) Bundle.CREATOR.createFromParcel(parcel) : null);
                    parcel2.writeNoException();
                    if (assetFileDownloadById != null) {
                        parcel2.writeInt(1);
                        assetFileDownloadById.writeToParcel(parcel2, 1);
                    } else {
                        parcel2.writeInt(0);
                    }
                    return true;
                case TRANSACTION_assetFileDownloadByName /* 30 */:
                    parcel.enforceInterface(OVRServiceInterface.DESCRIPTOR);
                    Bundle assetFileDownloadByName = assetFileDownloadByName(parcel.readInt() != 0 ? (Bundle) Bundle.CREATOR.createFromParcel(parcel) : null);
                    parcel2.writeNoException();
                    if (assetFileDownloadByName != null) {
                        parcel2.writeInt(1);
                        assetFileDownloadByName.writeToParcel(parcel2, 1);
                    } else {
                        parcel2.writeInt(0);
                    }
                    return true;
                case TRANSACTION_assetFileDownloadCancelById /* 31 */:
                    parcel.enforceInterface(OVRServiceInterface.DESCRIPTOR);
                    Bundle assetFileDownloadCancelById = assetFileDownloadCancelById(parcel.readInt() != 0 ? (Bundle) Bundle.CREATOR.createFromParcel(parcel) : null);
                    parcel2.writeNoException();
                    if (assetFileDownloadCancelById != null) {
                        parcel2.writeInt(1);
                        assetFileDownloadCancelById.writeToParcel(parcel2, 1);
                    } else {
                        parcel2.writeInt(0);
                    }
                    return true;
                case TRANSACTION_assetFileDownloadCancelByName /* 32 */:
                    parcel.enforceInterface(OVRServiceInterface.DESCRIPTOR);
                    Bundle assetFileDownloadCancelByName = assetFileDownloadCancelByName(parcel.readInt() != 0 ? (Bundle) Bundle.CREATOR.createFromParcel(parcel) : null);
                    parcel2.writeNoException();
                    if (assetFileDownloadCancelByName != null) {
                        parcel2.writeInt(1);
                        assetFileDownloadCancelByName.writeToParcel(parcel2, 1);
                    } else {
                        parcel2.writeInt(0);
                    }
                    return true;
                case TRANSACTION_assetFileDeleteById /* 33 */:
                    parcel.enforceInterface(OVRServiceInterface.DESCRIPTOR);
                    Bundle assetFileDeleteById = assetFileDeleteById(parcel.readInt() != 0 ? (Bundle) Bundle.CREATOR.createFromParcel(parcel) : null);
                    parcel2.writeNoException();
                    if (assetFileDeleteById != null) {
                        parcel2.writeInt(1);
                        assetFileDeleteById.writeToParcel(parcel2, 1);
                    } else {
                        parcel2.writeInt(0);
                    }
                    return true;
                case TRANSACTION_assetFileDeleteByName /* 34 */:
                    parcel.enforceInterface(OVRServiceInterface.DESCRIPTOR);
                    Bundle assetFileDeleteByName = assetFileDeleteByName(parcel.readInt() != 0 ? (Bundle) Bundle.CREATOR.createFromParcel(parcel) : null);
                    parcel2.writeNoException();
                    if (assetFileDeleteByName != null) {
                        parcel2.writeInt(1);
                        assetFileDeleteByName.writeToParcel(parcel2, 1);
                    } else {
                        parcel2.writeInt(0);
                    }
                    return true;
                case TRANSACTION_assetFileStatusById /* 35 */:
                    parcel.enforceInterface(OVRServiceInterface.DESCRIPTOR);
                    Bundle assetFileStatusById = assetFileStatusById(parcel.readInt() != 0 ? (Bundle) Bundle.CREATOR.createFromParcel(parcel) : null);
                    parcel2.writeNoException();
                    if (assetFileStatusById != null) {
                        parcel2.writeInt(1);
                        assetFileStatusById.writeToParcel(parcel2, 1);
                    } else {
                        parcel2.writeInt(0);
                    }
                    return true;
                case TRANSACTION_assetFileStatusByName /* 36 */:
                    parcel.enforceInterface(OVRServiceInterface.DESCRIPTOR);
                    Bundle assetFileStatusByName = assetFileStatusByName(parcel.readInt() != 0 ? (Bundle) Bundle.CREATOR.createFromParcel(parcel) : null);
                    parcel2.writeNoException();
                    if (assetFileStatusByName != null) {
                        parcel2.writeInt(1);
                        assetFileStatusByName.writeToParcel(parcel2, 1);
                    } else {
                        parcel2.writeInt(0);
                    }
                    return true;
                case TRANSACTION_assetFileList /* 37 */:
                    parcel.enforceInterface(OVRServiceInterface.DESCRIPTOR);
                    Bundle assetFileList = assetFileList();
                    parcel2.writeNoException();
                    if (assetFileList != null) {
                        parcel2.writeInt(1);
                        assetFileList.writeToParcel(parcel2, 1);
                    } else {
                        parcel2.writeInt(0);
                    }
                    return true;
                case TRANSACTION_languagePackGetCurrent /* 38 */:
                    parcel.enforceInterface(OVRServiceInterface.DESCRIPTOR);
                    Bundle languagePackGetCurrent = languagePackGetCurrent(parcel.readInt() != 0 ? (Bundle) Bundle.CREATOR.createFromParcel(parcel) : null);
                    parcel2.writeNoException();
                    if (languagePackGetCurrent != null) {
                        parcel2.writeInt(1);
                        languagePackGetCurrent.writeToParcel(parcel2, 1);
                    } else {
                        parcel2.writeInt(0);
                    }
                    return true;
                case TRANSACTION_languagePackSetCurrent /* 39 */:
                    parcel.enforceInterface(OVRServiceInterface.DESCRIPTOR);
                    Bundle languagePackSetCurrent = languagePackSetCurrent(parcel.readInt() != 0 ? (Bundle) Bundle.CREATOR.createFromParcel(parcel) : null);
                    parcel2.writeNoException();
                    if (languagePackSetCurrent != null) {
                        parcel2.writeInt(1);
                        languagePackSetCurrent.writeToParcel(parcel2, 1);
                    } else {
                        parcel2.writeInt(0);
                    }
                    return true;
                case TRANSACTION_getCloudStorage2UserDirectoryPath /* 40 */:
                    parcel.enforceInterface(OVRServiceInterface.DESCRIPTOR);
                    Bundle cloudStorage2UserDirectoryPath = getCloudStorage2UserDirectoryPath(parcel.readInt() != 0 ? (Bundle) Bundle.CREATOR.createFromParcel(parcel) : null);
                    parcel2.writeNoException();
                    if (cloudStorage2UserDirectoryPath != null) {
                        parcel2.writeInt(1);
                        cloudStorage2UserDirectoryPath.writeToParcel(parcel2, 1);
                    } else {
                        parcel2.writeInt(0);
                    }
                    return true;
                case TRANSACTION_launchOtherApp /* 41 */:
                    parcel.enforceInterface(OVRServiceInterface.DESCRIPTOR);
                    Bundle launchOtherApp = launchOtherApp(parcel.readInt() != 0 ? (Bundle) Bundle.CREATOR.createFromParcel(parcel) : null);
                    parcel2.writeNoException();
                    if (launchOtherApp != null) {
                        parcel2.writeInt(1);
                        launchOtherApp.writeToParcel(parcel2, 1);
                    } else {
                        parcel2.writeInt(0);
                    }
                    return true;
                case TRANSACTION_setRichPresence /* 42 */:
                    parcel.enforceInterface(OVRServiceInterface.DESCRIPTOR);
                    Bundle richPresence = setRichPresence(parcel.readInt() != 0 ? (Bundle) Bundle.CREATOR.createFromParcel(parcel) : null);
                    parcel2.writeNoException();
                    if (richPresence != null) {
                        parcel2.writeInt(1);
                        richPresence.writeToParcel(parcel2, 1);
                    } else {
                        parcel2.writeInt(0);
                    }
                    return true;
                case TRANSACTION_registerProcessToken /* 43 */:
                    parcel.enforceInterface(OVRServiceInterface.DESCRIPTOR);
                    Bundle registerProcessToken = registerProcessToken(parcel.readInt() != 0 ? (Bundle) Bundle.CREATOR.createFromParcel(parcel) : null);
                    parcel2.writeNoException();
                    if (registerProcessToken != null) {
                        parcel2.writeInt(1);
                        registerProcessToken.writeToParcel(parcel2, 1);
                    } else {
                        parcel2.writeInt(0);
                    }
                    return true;
                case TRANSACTION_getViewerPurchasesDurableCacheJSON /* 44 */:
                    parcel.enforceInterface(OVRServiceInterface.DESCRIPTOR);
                    Bundle viewerPurchasesDurableCacheJSON = getViewerPurchasesDurableCacheJSON(parcel.readInt() != 0 ? (Bundle) Bundle.CREATOR.createFromParcel(parcel) : null);
                    parcel2.writeNoException();
                    if (viewerPurchasesDurableCacheJSON != null) {
                        parcel2.writeInt(1);
                        viewerPurchasesDurableCacheJSON.writeToParcel(parcel2, 1);
                    } else {
                        parcel2.writeInt(0);
                    }
                    return true;
                case TRANSACTION_getCurrentMapUuid /* 45 */:
                    parcel.enforceInterface(OVRServiceInterface.DESCRIPTOR);
                    Bundle currentMapUuid = getCurrentMapUuid(parcel.readInt() != 0 ? (Bundle) Bundle.CREATOR.createFromParcel(parcel) : null);
                    parcel2.writeNoException();
                    if (currentMapUuid != null) {
                        parcel2.writeInt(1);
                        currentMapUuid.writeToParcel(parcel2, 1);
                    } else {
                        parcel2.writeInt(0);
                    }
                    return true;
                case TRANSACTION_shareMap /* 46 */:
                    parcel.enforceInterface(OVRServiceInterface.DESCRIPTOR);
                    Bundle shareMap = shareMap(parcel.readInt() != 0 ? (Bundle) Bundle.CREATOR.createFromParcel(parcel) : null);
                    parcel2.writeNoException();
                    if (shareMap != null) {
                        parcel2.writeInt(1);
                        shareMap.writeToParcel(parcel2, 1);
                    } else {
                        parcel2.writeInt(0);
                    }
                    return true;
                case TRANSACTION_requestMap /* 47 */:
                    parcel.enforceInterface(OVRServiceInterface.DESCRIPTOR);
                    Bundle requestMap = requestMap(parcel.readInt() != 0 ? (Bundle) Bundle.CREATOR.createFromParcel(parcel) : null);
                    parcel2.writeNoException();
                    if (requestMap != null) {
                        parcel2.writeInt(1);
                        requestMap.writeToParcel(parcel2, 1);
                    } else {
                        parcel2.writeInt(0);
                    }
                    return true;
                case TRANSACTION_getDeviceScopedAccessToken /* 48 */:
                    parcel.enforceInterface(OVRServiceInterface.DESCRIPTOR);
                    Bundle deviceScopedAccessToken = getDeviceScopedAccessToken(parcel.readInt() != 0 ? (Bundle) Bundle.CREATOR.createFromParcel(parcel) : null);
                    parcel2.writeNoException();
                    if (deviceScopedAccessToken != null) {
                        parcel2.writeInt(1);
                        deviceScopedAccessToken.writeToParcel(parcel2, 1);
                    } else {
                        parcel2.writeInt(0);
                    }
                    return true;
                default:
                    return super.onTransact(i, parcel, parcel2, i2);
            }
        }

        static class Proxy implements OVRServiceInterface {
            public static OVRServiceInterface sDefaultImpl;
            private IBinder mRemote;

            public String getInterfaceDescriptor() {
                return OVRServiceInterface.DESCRIPTOR;
            }

            Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public int isAppEntitled() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(OVRServiceInterface.DESCRIPTOR);
                    if (!this.mRemote.transact(1, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().isAppEntitled();
                    }
                    obtain2.readException();
                    return obtain2.readInt();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public Intent getIAPCheckoutFlowIntent(String str, Bundle bundle) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(OVRServiceInterface.DESCRIPTOR);
                    obtain.writeString(str);
                    if (bundle != null) {
                        obtain.writeInt(1);
                        bundle.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    if (!this.mRemote.transact(2, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getIAPCheckoutFlowIntent(str, bundle);
                    }
                    obtain2.readException();
                    return obtain2.readInt() != 0 ? (Intent) Intent.CREATOR.createFromParcel(obtain2) : null;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public Map loadPublicProfileForUser(String str) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(OVRServiceInterface.DESCRIPTOR);
                    obtain.writeString(str);
                    if (!this.mRemote.transact(3, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().loadPublicProfileForUser(str);
                    }
                    obtain2.readException();
                    return obtain2.readHashMap(getClass().getClassLoader());
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public Map savePublicProfileData(String str, String str2, String str3, String str4) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(OVRServiceInterface.DESCRIPTOR);
                    obtain.writeString(str);
                    obtain.writeString(str2);
                    obtain.writeString(str3);
                    obtain.writeString(str4);
                    if (!this.mRemote.transact(4, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().savePublicProfileData(str, str2, str3, str4);
                    }
                    obtain2.readException();
                    return obtain2.readHashMap(getClass().getClassLoader());
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public Bundle getAppScopedAccessToken(Bundle bundle) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(OVRServiceInterface.DESCRIPTOR);
                    if (bundle != null) {
                        obtain.writeInt(1);
                        bundle.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    if (!this.mRemote.transact(5, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getAppScopedAccessToken(bundle);
                    }
                    obtain2.readException();
                    return obtain2.readInt() != 0 ? (Bundle) Bundle.CREATOR.createFromParcel(obtain2) : null;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public Bundle getBaseURLEndpoint(Bundle bundle) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(OVRServiceInterface.DESCRIPTOR);
                    if (bundle != null) {
                        obtain.writeInt(1);
                        bundle.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    if (!this.mRemote.transact(6, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getBaseURLEndpoint(bundle);
                    }
                    obtain2.readException();
                    return obtain2.readInt() != 0 ? (Bundle) Bundle.CREATOR.createFromParcel(obtain2) : null;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public Bundle getEntitlementCheckBundle(Bundle bundle) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(OVRServiceInterface.DESCRIPTOR);
                    if (bundle != null) {
                        obtain.writeInt(1);
                        bundle.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    if (!this.mRemote.transact(7, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getEntitlementCheckBundle(bundle);
                    }
                    obtain2.readException();
                    return obtain2.readInt() != 0 ? (Bundle) Bundle.CREATOR.createFromParcel(obtain2) : null;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public Bundle logToMarauder(String str, Bundle bundle) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(OVRServiceInterface.DESCRIPTOR);
                    obtain.writeString(str);
                    if (bundle != null) {
                        obtain.writeInt(1);
                        bundle.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    if (!this.mRemote.transact(8, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().logToMarauder(str, bundle);
                    }
                    obtain2.readException();
                    return obtain2.readInt() != 0 ? (Bundle) Bundle.CREATOR.createFromParcel(obtain2) : null;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public Bundle getLatestAvailableAppInformation(Bundle bundle) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(OVRServiceInterface.DESCRIPTOR);
                    if (bundle != null) {
                        obtain.writeInt(1);
                        bundle.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    if (!this.mRemote.transact(9, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getLatestAvailableAppInformation(bundle);
                    }
                    obtain2.readException();
                    return obtain2.readInt() != 0 ? (Bundle) Bundle.CREATOR.createFromParcel(obtain2) : null;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public Intent getInvitableUsersFlowIntent(Bundle bundle) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(OVRServiceInterface.DESCRIPTOR);
                    if (bundle != null) {
                        obtain.writeInt(1);
                        bundle.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    if (!this.mRemote.transact(10, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getInvitableUsersFlowIntent(bundle);
                    }
                    obtain2.readException();
                    return obtain2.readInt() != 0 ? (Intent) Intent.CREATOR.createFromParcel(obtain2) : null;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public Bundle getInstalledVRApplications(Bundle bundle) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(OVRServiceInterface.DESCRIPTOR);
                    if (bundle != null) {
                        obtain.writeInt(1);
                        bundle.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    if (!this.mRemote.transact(Stub.TRANSACTION_getInstalledVRApplications, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getInstalledVRApplications(bundle);
                    }
                    obtain2.readException();
                    return obtain2.readInt() != 0 ? (Bundle) Bundle.CREATOR.createFromParcel(obtain2) : null;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public ParcelFileDescriptor setSystemVoipPassthrough(Bundle bundle) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(OVRServiceInterface.DESCRIPTOR);
                    if (bundle != null) {
                        obtain.writeInt(1);
                        bundle.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    if (!this.mRemote.transact(Stub.TRANSACTION_setSystemVoipPassthrough, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().setSystemVoipPassthrough(bundle);
                    }
                    obtain2.readException();
                    return obtain2.readInt() != 0 ? (ParcelFileDescriptor) ParcelFileDescriptor.CREATOR.createFromParcel(obtain2) : null;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public Bundle setSystemVoipMicrophoneMuted(Bundle bundle) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(OVRServiceInterface.DESCRIPTOR);
                    if (bundle != null) {
                        obtain.writeInt(1);
                        bundle.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    if (!this.mRemote.transact(Stub.TRANSACTION_setSystemVoipMicrophoneMuted, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().setSystemVoipMicrophoneMuted(bundle);
                    }
                    obtain2.readException();
                    return obtain2.readInt() != 0 ? (Bundle) Bundle.CREATOR.createFromParcel(obtain2) : null;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public Bundle setSystemVoipSuppressed(Bundle bundle) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(OVRServiceInterface.DESCRIPTOR);
                    if (bundle != null) {
                        obtain.writeInt(1);
                        bundle.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    if (!this.mRemote.transact(Stub.TRANSACTION_setSystemVoipSuppressed, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().setSystemVoipSuppressed(bundle);
                    }
                    obtain2.readException();
                    return obtain2.readInt() != 0 ? (Bundle) Bundle.CREATOR.createFromParcel(obtain2) : null;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public Bundle getSystemVoipData(Bundle bundle) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(OVRServiceInterface.DESCRIPTOR);
                    if (bundle != null) {
                        obtain.writeInt(1);
                        bundle.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    if (!this.mRemote.transact(Stub.TRANSACTION_getSystemVoipData, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getSystemVoipData(bundle);
                    }
                    obtain2.readException();
                    return obtain2.readInt() != 0 ? (Bundle) Bundle.CREATOR.createFromParcel(obtain2) : null;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public boolean getSystemVoipPassthrough(Bundle bundle) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(OVRServiceInterface.DESCRIPTOR);
                    if (bundle != null) {
                        obtain.writeInt(1);
                        bundle.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    if (!this.mRemote.transact(Stub.TRANSACTION_getSystemVoipPassthrough, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getSystemVoipPassthrough(bundle);
                    }
                    obtain2.readException();
                    return obtain2.readInt() != 0;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public String getSystemVoipStatus(Bundle bundle) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(OVRServiceInterface.DESCRIPTOR);
                    if (bundle != null) {
                        obtain.writeInt(1);
                        bundle.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    if (!this.mRemote.transact(Stub.TRANSACTION_getSystemVoipStatus, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getSystemVoipStatus(bundle);
                    }
                    obtain2.readException();
                    return obtain2.readString();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public String getSystemVoipMicrophoneMuted(Bundle bundle) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(OVRServiceInterface.DESCRIPTOR);
                    if (bundle != null) {
                        obtain.writeInt(1);
                        bundle.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    if (!this.mRemote.transact(Stub.TRANSACTION_getSystemVoipMicrophoneMuted, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getSystemVoipMicrophoneMuted(bundle);
                    }
                    obtain2.readException();
                    return obtain2.readString();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public Bundle startPartyChat(Bundle bundle) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(OVRServiceInterface.DESCRIPTOR);
                    if (bundle != null) {
                        obtain.writeInt(1);
                        bundle.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    if (!this.mRemote.transact(Stub.TRANSACTION_startPartyChat, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().startPartyChat(bundle);
                    }
                    obtain2.readException();
                    return obtain2.readInt() != 0 ? (Bundle) Bundle.CREATOR.createFromParcel(obtain2) : null;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public Bundle stopPartyChat(Bundle bundle) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(OVRServiceInterface.DESCRIPTOR);
                    if (bundle != null) {
                        obtain.writeInt(1);
                        bundle.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    if (!this.mRemote.transact(Stub.TRANSACTION_stopPartyChat, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().stopPartyChat(bundle);
                    }
                    obtain2.readException();
                    return obtain2.readInt() != 0 ? (Bundle) Bundle.CREATOR.createFromParcel(obtain2) : null;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public Bundle partyChatSetVolume(Bundle bundle) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(OVRServiceInterface.DESCRIPTOR);
                    if (bundle != null) {
                        obtain.writeInt(1);
                        bundle.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    if (!this.mRemote.transact(Stub.TRANSACTION_partyChatSetVolume, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().partyChatSetVolume(bundle);
                    }
                    obtain2.readException();
                    return obtain2.readInt() != 0 ? (Bundle) Bundle.CREATOR.createFromParcel(obtain2) : null;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public Bundle partyChatGetVolume(Bundle bundle) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(OVRServiceInterface.DESCRIPTOR);
                    if (bundle != null) {
                        obtain.writeInt(1);
                        bundle.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    if (!this.mRemote.transact(Stub.TRANSACTION_partyChatGetVolume, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().partyChatGetVolume(bundle);
                    }
                    obtain2.readException();
                    return obtain2.readInt() != 0 ? (Bundle) Bundle.CREATOR.createFromParcel(obtain2) : null;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public Bundle getSharedMicrophoneData(Bundle bundle) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(OVRServiceInterface.DESCRIPTOR);
                    if (bundle != null) {
                        obtain.writeInt(1);
                        bundle.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    if (!this.mRemote.transact(Stub.TRANSACTION_getSharedMicrophoneData, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getSharedMicrophoneData(bundle);
                    }
                    obtain2.readException();
                    return obtain2.readInt() != 0 ? (Bundle) Bundle.CREATOR.createFromParcel(obtain2) : null;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public ParcelFileDescriptor getSharedMicrophoneSocketFD(Bundle bundle) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(OVRServiceInterface.DESCRIPTOR);
                    if (bundle != null) {
                        obtain.writeInt(1);
                        bundle.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    if (!this.mRemote.transact(Stub.TRANSACTION_getSharedMicrophoneSocketFD, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getSharedMicrophoneSocketFD(bundle);
                    }
                    obtain2.readException();
                    return obtain2.readInt() != 0 ? (ParcelFileDescriptor) ParcelFileDescriptor.CREATOR.createFromParcel(obtain2) : null;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public Bundle sharedMicrophoneStop(Bundle bundle) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(OVRServiceInterface.DESCRIPTOR);
                    if (bundle != null) {
                        obtain.writeInt(1);
                        bundle.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    if (!this.mRemote.transact(Stub.TRANSACTION_sharedMicrophoneStop, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().sharedMicrophoneStop(bundle);
                    }
                    obtain2.readException();
                    return obtain2.readInt() != 0 ? (Bundle) Bundle.CREATOR.createFromParcel(obtain2) : null;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public void sharedMicrophoneDisableNoiseSuppressor(Bundle bundle) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(OVRServiceInterface.DESCRIPTOR);
                    if (bundle != null) {
                        obtain.writeInt(1);
                        bundle.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    if (!this.mRemote.transact(Stub.TRANSACTION_sharedMicrophoneDisableNoiseSuppressor, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().sharedMicrophoneDisableNoiseSuppressor(bundle);
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public void sharedMicrophoneEnableNoiseSuppressor(Bundle bundle) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(OVRServiceInterface.DESCRIPTOR);
                    if (bundle != null) {
                        obtain.writeInt(1);
                        bundle.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    if (!this.mRemote.transact(Stub.TRANSACTION_sharedMicrophoneEnableNoiseSuppressor, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().sharedMicrophoneEnableNoiseSuppressor(bundle);
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public Bundle updatePlatformContext(Bundle bundle) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(OVRServiceInterface.DESCRIPTOR);
                    if (bundle != null) {
                        obtain.writeInt(1);
                        bundle.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    if (!this.mRemote.transact(Stub.TRANSACTION_updatePlatformContext, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().updatePlatformContext(bundle);
                    }
                    obtain2.readException();
                    return obtain2.readInt() != 0 ? (Bundle) Bundle.CREATOR.createFromParcel(obtain2) : null;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public Bundle assetFileDownloadById(Bundle bundle) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(OVRServiceInterface.DESCRIPTOR);
                    if (bundle != null) {
                        obtain.writeInt(1);
                        bundle.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    if (!this.mRemote.transact(Stub.TRANSACTION_assetFileDownloadById, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().assetFileDownloadById(bundle);
                    }
                    obtain2.readException();
                    return obtain2.readInt() != 0 ? (Bundle) Bundle.CREATOR.createFromParcel(obtain2) : null;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public Bundle assetFileDownloadByName(Bundle bundle) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(OVRServiceInterface.DESCRIPTOR);
                    if (bundle != null) {
                        obtain.writeInt(1);
                        bundle.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    if (!this.mRemote.transact(Stub.TRANSACTION_assetFileDownloadByName, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().assetFileDownloadByName(bundle);
                    }
                    obtain2.readException();
                    return obtain2.readInt() != 0 ? (Bundle) Bundle.CREATOR.createFromParcel(obtain2) : null;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public Bundle assetFileDownloadCancelById(Bundle bundle) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(OVRServiceInterface.DESCRIPTOR);
                    if (bundle != null) {
                        obtain.writeInt(1);
                        bundle.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    if (!this.mRemote.transact(Stub.TRANSACTION_assetFileDownloadCancelById, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().assetFileDownloadCancelById(bundle);
                    }
                    obtain2.readException();
                    return obtain2.readInt() != 0 ? (Bundle) Bundle.CREATOR.createFromParcel(obtain2) : null;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public Bundle assetFileDownloadCancelByName(Bundle bundle) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(OVRServiceInterface.DESCRIPTOR);
                    if (bundle != null) {
                        obtain.writeInt(1);
                        bundle.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    if (!this.mRemote.transact(Stub.TRANSACTION_assetFileDownloadCancelByName, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().assetFileDownloadCancelByName(bundle);
                    }
                    obtain2.readException();
                    return obtain2.readInt() != 0 ? (Bundle) Bundle.CREATOR.createFromParcel(obtain2) : null;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public Bundle assetFileDeleteById(Bundle bundle) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(OVRServiceInterface.DESCRIPTOR);
                    if (bundle != null) {
                        obtain.writeInt(1);
                        bundle.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    if (!this.mRemote.transact(Stub.TRANSACTION_assetFileDeleteById, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().assetFileDeleteById(bundle);
                    }
                    obtain2.readException();
                    return obtain2.readInt() != 0 ? (Bundle) Bundle.CREATOR.createFromParcel(obtain2) : null;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public Bundle assetFileDeleteByName(Bundle bundle) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(OVRServiceInterface.DESCRIPTOR);
                    if (bundle != null) {
                        obtain.writeInt(1);
                        bundle.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    if (!this.mRemote.transact(Stub.TRANSACTION_assetFileDeleteByName, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().assetFileDeleteByName(bundle);
                    }
                    obtain2.readException();
                    return obtain2.readInt() != 0 ? (Bundle) Bundle.CREATOR.createFromParcel(obtain2) : null;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public Bundle assetFileStatusById(Bundle bundle) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(OVRServiceInterface.DESCRIPTOR);
                    if (bundle != null) {
                        obtain.writeInt(1);
                        bundle.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    if (!this.mRemote.transact(Stub.TRANSACTION_assetFileStatusById, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().assetFileStatusById(bundle);
                    }
                    obtain2.readException();
                    return obtain2.readInt() != 0 ? (Bundle) Bundle.CREATOR.createFromParcel(obtain2) : null;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public Bundle assetFileStatusByName(Bundle bundle) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(OVRServiceInterface.DESCRIPTOR);
                    if (bundle != null) {
                        obtain.writeInt(1);
                        bundle.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    if (!this.mRemote.transact(Stub.TRANSACTION_assetFileStatusByName, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().assetFileStatusByName(bundle);
                    }
                    obtain2.readException();
                    return obtain2.readInt() != 0 ? (Bundle) Bundle.CREATOR.createFromParcel(obtain2) : null;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public Bundle assetFileList() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(OVRServiceInterface.DESCRIPTOR);
                    if (!this.mRemote.transact(Stub.TRANSACTION_assetFileList, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().assetFileList();
                    }
                    obtain2.readException();
                    return obtain2.readInt() != 0 ? (Bundle) Bundle.CREATOR.createFromParcel(obtain2) : null;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public Bundle languagePackGetCurrent(Bundle bundle) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(OVRServiceInterface.DESCRIPTOR);
                    if (bundle != null) {
                        obtain.writeInt(1);
                        bundle.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    if (!this.mRemote.transact(Stub.TRANSACTION_languagePackGetCurrent, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().languagePackGetCurrent(bundle);
                    }
                    obtain2.readException();
                    return obtain2.readInt() != 0 ? (Bundle) Bundle.CREATOR.createFromParcel(obtain2) : null;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public Bundle languagePackSetCurrent(Bundle bundle) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(OVRServiceInterface.DESCRIPTOR);
                    if (bundle != null) {
                        obtain.writeInt(1);
                        bundle.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    if (!this.mRemote.transact(Stub.TRANSACTION_languagePackSetCurrent, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().languagePackSetCurrent(bundle);
                    }
                    obtain2.readException();
                    return obtain2.readInt() != 0 ? (Bundle) Bundle.CREATOR.createFromParcel(obtain2) : null;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public Bundle getCloudStorage2UserDirectoryPath(Bundle bundle) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(OVRServiceInterface.DESCRIPTOR);
                    if (bundle != null) {
                        obtain.writeInt(1);
                        bundle.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    if (!this.mRemote.transact(Stub.TRANSACTION_getCloudStorage2UserDirectoryPath, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getCloudStorage2UserDirectoryPath(bundle);
                    }
                    obtain2.readException();
                    return obtain2.readInt() != 0 ? (Bundle) Bundle.CREATOR.createFromParcel(obtain2) : null;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public Bundle launchOtherApp(Bundle bundle) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(OVRServiceInterface.DESCRIPTOR);
                    if (bundle != null) {
                        obtain.writeInt(1);
                        bundle.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    if (!this.mRemote.transact(Stub.TRANSACTION_launchOtherApp, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().launchOtherApp(bundle);
                    }
                    obtain2.readException();
                    return obtain2.readInt() != 0 ? (Bundle) Bundle.CREATOR.createFromParcel(obtain2) : null;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public Bundle setRichPresence(Bundle bundle) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(OVRServiceInterface.DESCRIPTOR);
                    if (bundle != null) {
                        obtain.writeInt(1);
                        bundle.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    if (!this.mRemote.transact(Stub.TRANSACTION_setRichPresence, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().setRichPresence(bundle);
                    }
                    obtain2.readException();
                    return obtain2.readInt() != 0 ? (Bundle) Bundle.CREATOR.createFromParcel(obtain2) : null;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public Bundle registerProcessToken(Bundle bundle) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(OVRServiceInterface.DESCRIPTOR);
                    if (bundle != null) {
                        obtain.writeInt(1);
                        bundle.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    if (!this.mRemote.transact(Stub.TRANSACTION_registerProcessToken, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().registerProcessToken(bundle);
                    }
                    obtain2.readException();
                    return obtain2.readInt() != 0 ? (Bundle) Bundle.CREATOR.createFromParcel(obtain2) : null;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public Bundle getViewerPurchasesDurableCacheJSON(Bundle bundle) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(OVRServiceInterface.DESCRIPTOR);
                    if (bundle != null) {
                        obtain.writeInt(1);
                        bundle.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    if (!this.mRemote.transact(Stub.TRANSACTION_getViewerPurchasesDurableCacheJSON, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getViewerPurchasesDurableCacheJSON(bundle);
                    }
                    obtain2.readException();
                    return obtain2.readInt() != 0 ? (Bundle) Bundle.CREATOR.createFromParcel(obtain2) : null;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public Bundle getCurrentMapUuid(Bundle bundle) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(OVRServiceInterface.DESCRIPTOR);
                    if (bundle != null) {
                        obtain.writeInt(1);
                        bundle.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    if (!this.mRemote.transact(Stub.TRANSACTION_getCurrentMapUuid, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getCurrentMapUuid(bundle);
                    }
                    obtain2.readException();
                    return obtain2.readInt() != 0 ? (Bundle) Bundle.CREATOR.createFromParcel(obtain2) : null;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public Bundle shareMap(Bundle bundle) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(OVRServiceInterface.DESCRIPTOR);
                    if (bundle != null) {
                        obtain.writeInt(1);
                        bundle.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    if (!this.mRemote.transact(Stub.TRANSACTION_shareMap, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().shareMap(bundle);
                    }
                    obtain2.readException();
                    return obtain2.readInt() != 0 ? (Bundle) Bundle.CREATOR.createFromParcel(obtain2) : null;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public Bundle requestMap(Bundle bundle) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(OVRServiceInterface.DESCRIPTOR);
                    if (bundle != null) {
                        obtain.writeInt(1);
                        bundle.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    if (!this.mRemote.transact(Stub.TRANSACTION_requestMap, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().requestMap(bundle);
                    }
                    obtain2.readException();
                    return obtain2.readInt() != 0 ? (Bundle) Bundle.CREATOR.createFromParcel(obtain2) : null;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public Bundle getDeviceScopedAccessToken(Bundle bundle) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(OVRServiceInterface.DESCRIPTOR);
                    if (bundle != null) {
                        obtain.writeInt(1);
                        bundle.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    if (!this.mRemote.transact(Stub.TRANSACTION_getDeviceScopedAccessToken, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getDeviceScopedAccessToken(bundle);
                    }
                    obtain2.readException();
                    return obtain2.readInt() != 0 ? (Bundle) Bundle.CREATOR.createFromParcel(obtain2) : null;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }
        }

        public static boolean setDefaultImpl(OVRServiceInterface oVRServiceInterface) {
            if (Proxy.sDefaultImpl != null) {
                throw new IllegalStateException("setDefaultImpl() called twice");
            }
            if (oVRServiceInterface == null) {
                return false;
            }
            Proxy.sDefaultImpl = oVRServiceInterface;
            return true;
        }

        public static OVRServiceInterface getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }
    }
}
