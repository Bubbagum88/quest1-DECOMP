package com.oculus.aidl;

import android.content.Intent;
import android.os.Binder;
import android.os.Bundle;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.ParcelFileDescriptor;
import android.os.Parcelable;
import android.os.RemoteException;
import com.oculus.aidl.AssetResultCallbackInterface;
import java.util.Map;

/* loaded from: classes.dex */
public interface OVRServiceInterface extends IInterface {
    Bundle assetFileDeleteById(Bundle bundle) throws RemoteException;

    Bundle assetFileDeleteByName(Bundle bundle) throws RemoteException;

    Bundle assetFileDownloadById(Bundle bundle) throws RemoteException;

    Bundle assetFileDownloadByIdWithCb(Bundle bundle, AssetResultCallbackInterface assetResultCallbackInterface) throws RemoteException;

    Bundle assetFileDownloadByName(Bundle bundle) throws RemoteException;

    Bundle assetFileDownloadByNameWithCb(Bundle bundle, AssetResultCallbackInterface assetResultCallbackInterface) throws RemoteException;

    Bundle assetFileDownloadCancelById(Bundle bundle) throws RemoteException;

    Bundle assetFileDownloadCancelByIdWithCb(Bundle bundle, AssetResultCallbackInterface assetResultCallbackInterface) throws RemoteException;

    Bundle assetFileDownloadCancelByName(Bundle bundle) throws RemoteException;

    Bundle assetFileDownloadCancelByNameWithCb(Bundle bundle, AssetResultCallbackInterface assetResultCallbackInterface) throws RemoteException;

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

    Bundle getMicrophoneAvailability(Bundle bundle) throws RemoteException;

    Bundle getPlatformIntegrityAttestationToken(Bundle bundle) throws RemoteException;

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
        public Stub() {
            attachInterface(this, "com.oculus.aidl.OVRServiceInterface");
        }

        public static OVRServiceInterface asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface iInterfaceQueryLocalInterface = iBinder.queryLocalInterface("com.oculus.aidl.OVRServiceInterface");
            if (iInterfaceQueryLocalInterface != null && (iInterfaceQueryLocalInterface instanceof OVRServiceInterface)) {
                return (OVRServiceInterface) iInterfaceQueryLocalInterface;
            }
            return new Proxy(iBinder);
        }

        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            if (i >= 1 && i <= 16777215) {
                parcel.enforceInterface("com.oculus.aidl.OVRServiceInterface");
            }
            if (i == 1598968902) {
                parcel2.writeString("com.oculus.aidl.OVRServiceInterface");
                return true;
            }
            switch (i) {
                case 1:
                    int iIsAppEntitled = isAppEntitled();
                    parcel2.writeNoException();
                    parcel2.writeInt(iIsAppEntitled);
                    return true;
                case 2:
                    Intent iAPCheckoutFlowIntent = getIAPCheckoutFlowIntent(parcel.readString(), (Bundle) _Parcel.readTypedObject(parcel, Bundle.CREATOR));
                    parcel2.writeNoException();
                    _Parcel.writeTypedObject(parcel2, iAPCheckoutFlowIntent, 1);
                    return true;
                case 3:
                    Map mapLoadPublicProfileForUser = loadPublicProfileForUser(parcel.readString());
                    parcel2.writeNoException();
                    parcel2.writeMap(mapLoadPublicProfileForUser);
                    return true;
                case 4:
                    Map mapSavePublicProfileData = savePublicProfileData(parcel.readString(), parcel.readString(), parcel.readString(), parcel.readString());
                    parcel2.writeNoException();
                    parcel2.writeMap(mapSavePublicProfileData);
                    return true;
                case 5:
                    Bundle appScopedAccessToken = getAppScopedAccessToken((Bundle) _Parcel.readTypedObject(parcel, Bundle.CREATOR));
                    parcel2.writeNoException();
                    _Parcel.writeTypedObject(parcel2, appScopedAccessToken, 1);
                    return true;
                case 6:
                    Bundle baseURLEndpoint = getBaseURLEndpoint((Bundle) _Parcel.readTypedObject(parcel, Bundle.CREATOR));
                    parcel2.writeNoException();
                    _Parcel.writeTypedObject(parcel2, baseURLEndpoint, 1);
                    return true;
                case 7:
                    Bundle entitlementCheckBundle = getEntitlementCheckBundle((Bundle) _Parcel.readTypedObject(parcel, Bundle.CREATOR));
                    parcel2.writeNoException();
                    _Parcel.writeTypedObject(parcel2, entitlementCheckBundle, 1);
                    return true;
                case 8:
                    Bundle bundleLogToMarauder = logToMarauder(parcel.readString(), (Bundle) _Parcel.readTypedObject(parcel, Bundle.CREATOR));
                    parcel2.writeNoException();
                    _Parcel.writeTypedObject(parcel2, bundleLogToMarauder, 1);
                    return true;
                case 9:
                    Bundle latestAvailableAppInformation = getLatestAvailableAppInformation((Bundle) _Parcel.readTypedObject(parcel, Bundle.CREATOR));
                    parcel2.writeNoException();
                    _Parcel.writeTypedObject(parcel2, latestAvailableAppInformation, 1);
                    return true;
                case 10:
                    Intent invitableUsersFlowIntent = getInvitableUsersFlowIntent((Bundle) _Parcel.readTypedObject(parcel, Bundle.CREATOR));
                    parcel2.writeNoException();
                    _Parcel.writeTypedObject(parcel2, invitableUsersFlowIntent, 1);
                    return true;
                case 11:
                    Bundle installedVRApplications = getInstalledVRApplications((Bundle) _Parcel.readTypedObject(parcel, Bundle.CREATOR));
                    parcel2.writeNoException();
                    _Parcel.writeTypedObject(parcel2, installedVRApplications, 1);
                    return true;
                case 12:
                    ParcelFileDescriptor systemVoipPassthrough = setSystemVoipPassthrough((Bundle) _Parcel.readTypedObject(parcel, Bundle.CREATOR));
                    parcel2.writeNoException();
                    _Parcel.writeTypedObject(parcel2, systemVoipPassthrough, 1);
                    return true;
                case 13:
                    Bundle systemVoipMicrophoneMuted = setSystemVoipMicrophoneMuted((Bundle) _Parcel.readTypedObject(parcel, Bundle.CREATOR));
                    parcel2.writeNoException();
                    _Parcel.writeTypedObject(parcel2, systemVoipMicrophoneMuted, 1);
                    return true;
                case 14:
                    Bundle systemVoipSuppressed = setSystemVoipSuppressed((Bundle) _Parcel.readTypedObject(parcel, Bundle.CREATOR));
                    parcel2.writeNoException();
                    _Parcel.writeTypedObject(parcel2, systemVoipSuppressed, 1);
                    return true;
                case 15:
                    Bundle systemVoipData = getSystemVoipData((Bundle) _Parcel.readTypedObject(parcel, Bundle.CREATOR));
                    parcel2.writeNoException();
                    _Parcel.writeTypedObject(parcel2, systemVoipData, 1);
                    return true;
                case 16:
                    boolean systemVoipPassthrough2 = getSystemVoipPassthrough((Bundle) _Parcel.readTypedObject(parcel, Bundle.CREATOR));
                    parcel2.writeNoException();
                    parcel2.writeInt(systemVoipPassthrough2 ? 1 : 0);
                    return true;
                case 17:
                    String systemVoipStatus = getSystemVoipStatus((Bundle) _Parcel.readTypedObject(parcel, Bundle.CREATOR));
                    parcel2.writeNoException();
                    parcel2.writeString(systemVoipStatus);
                    return true;
                case 18:
                    String systemVoipMicrophoneMuted2 = getSystemVoipMicrophoneMuted((Bundle) _Parcel.readTypedObject(parcel, Bundle.CREATOR));
                    parcel2.writeNoException();
                    parcel2.writeString(systemVoipMicrophoneMuted2);
                    return true;
                case 19:
                    Bundle bundleStartPartyChat = startPartyChat((Bundle) _Parcel.readTypedObject(parcel, Bundle.CREATOR));
                    parcel2.writeNoException();
                    _Parcel.writeTypedObject(parcel2, bundleStartPartyChat, 1);
                    return true;
                case 20:
                    Bundle bundleStopPartyChat = stopPartyChat((Bundle) _Parcel.readTypedObject(parcel, Bundle.CREATOR));
                    parcel2.writeNoException();
                    _Parcel.writeTypedObject(parcel2, bundleStopPartyChat, 1);
                    return true;
                case 21:
                    Bundle bundlePartyChatSetVolume = partyChatSetVolume((Bundle) _Parcel.readTypedObject(parcel, Bundle.CREATOR));
                    parcel2.writeNoException();
                    _Parcel.writeTypedObject(parcel2, bundlePartyChatSetVolume, 1);
                    return true;
                case 22:
                    Bundle bundlePartyChatGetVolume = partyChatGetVolume((Bundle) _Parcel.readTypedObject(parcel, Bundle.CREATOR));
                    parcel2.writeNoException();
                    _Parcel.writeTypedObject(parcel2, bundlePartyChatGetVolume, 1);
                    return true;
                case 23:
                    Bundle sharedMicrophoneData = getSharedMicrophoneData((Bundle) _Parcel.readTypedObject(parcel, Bundle.CREATOR));
                    parcel2.writeNoException();
                    _Parcel.writeTypedObject(parcel2, sharedMicrophoneData, 1);
                    return true;
                case 24:
                    ParcelFileDescriptor sharedMicrophoneSocketFD = getSharedMicrophoneSocketFD((Bundle) _Parcel.readTypedObject(parcel, Bundle.CREATOR));
                    parcel2.writeNoException();
                    _Parcel.writeTypedObject(parcel2, sharedMicrophoneSocketFD, 1);
                    return true;
                case 25:
                    Bundle bundleSharedMicrophoneStop = sharedMicrophoneStop((Bundle) _Parcel.readTypedObject(parcel, Bundle.CREATOR));
                    parcel2.writeNoException();
                    _Parcel.writeTypedObject(parcel2, bundleSharedMicrophoneStop, 1);
                    return true;
                case 26:
                    sharedMicrophoneDisableNoiseSuppressor((Bundle) _Parcel.readTypedObject(parcel, Bundle.CREATOR));
                    parcel2.writeNoException();
                    return true;
                case 27:
                    sharedMicrophoneEnableNoiseSuppressor((Bundle) _Parcel.readTypedObject(parcel, Bundle.CREATOR));
                    parcel2.writeNoException();
                    return true;
                case 28:
                    Bundle bundleUpdatePlatformContext = updatePlatformContext((Bundle) _Parcel.readTypedObject(parcel, Bundle.CREATOR));
                    parcel2.writeNoException();
                    _Parcel.writeTypedObject(parcel2, bundleUpdatePlatformContext, 1);
                    return true;
                case 29:
                    Bundle bundleAssetFileDownloadById = assetFileDownloadById((Bundle) _Parcel.readTypedObject(parcel, Bundle.CREATOR));
                    parcel2.writeNoException();
                    _Parcel.writeTypedObject(parcel2, bundleAssetFileDownloadById, 1);
                    return true;
                case 30:
                    Bundle bundleAssetFileDownloadByName = assetFileDownloadByName((Bundle) _Parcel.readTypedObject(parcel, Bundle.CREATOR));
                    parcel2.writeNoException();
                    _Parcel.writeTypedObject(parcel2, bundleAssetFileDownloadByName, 1);
                    return true;
                case 31:
                    Bundle bundleAssetFileDownloadCancelById = assetFileDownloadCancelById((Bundle) _Parcel.readTypedObject(parcel, Bundle.CREATOR));
                    parcel2.writeNoException();
                    _Parcel.writeTypedObject(parcel2, bundleAssetFileDownloadCancelById, 1);
                    return true;
                case 32:
                    Bundle bundleAssetFileDownloadCancelByName = assetFileDownloadCancelByName((Bundle) _Parcel.readTypedObject(parcel, Bundle.CREATOR));
                    parcel2.writeNoException();
                    _Parcel.writeTypedObject(parcel2, bundleAssetFileDownloadCancelByName, 1);
                    return true;
                case 33:
                    Bundle bundleAssetFileDeleteById = assetFileDeleteById((Bundle) _Parcel.readTypedObject(parcel, Bundle.CREATOR));
                    parcel2.writeNoException();
                    _Parcel.writeTypedObject(parcel2, bundleAssetFileDeleteById, 1);
                    return true;
                case 34:
                    Bundle bundleAssetFileDeleteByName = assetFileDeleteByName((Bundle) _Parcel.readTypedObject(parcel, Bundle.CREATOR));
                    parcel2.writeNoException();
                    _Parcel.writeTypedObject(parcel2, bundleAssetFileDeleteByName, 1);
                    return true;
                case 35:
                    Bundle bundleAssetFileStatusById = assetFileStatusById((Bundle) _Parcel.readTypedObject(parcel, Bundle.CREATOR));
                    parcel2.writeNoException();
                    _Parcel.writeTypedObject(parcel2, bundleAssetFileStatusById, 1);
                    return true;
                case 36:
                    Bundle bundleAssetFileStatusByName = assetFileStatusByName((Bundle) _Parcel.readTypedObject(parcel, Bundle.CREATOR));
                    parcel2.writeNoException();
                    _Parcel.writeTypedObject(parcel2, bundleAssetFileStatusByName, 1);
                    return true;
                case 37:
                    Bundle bundleAssetFileList = assetFileList();
                    parcel2.writeNoException();
                    _Parcel.writeTypedObject(parcel2, bundleAssetFileList, 1);
                    return true;
                case 38:
                    Bundle bundleLanguagePackGetCurrent = languagePackGetCurrent((Bundle) _Parcel.readTypedObject(parcel, Bundle.CREATOR));
                    parcel2.writeNoException();
                    _Parcel.writeTypedObject(parcel2, bundleLanguagePackGetCurrent, 1);
                    return true;
                case 39:
                    Bundle bundleLanguagePackSetCurrent = languagePackSetCurrent((Bundle) _Parcel.readTypedObject(parcel, Bundle.CREATOR));
                    parcel2.writeNoException();
                    _Parcel.writeTypedObject(parcel2, bundleLanguagePackSetCurrent, 1);
                    return true;
                case 40:
                    Bundle cloudStorage2UserDirectoryPath = getCloudStorage2UserDirectoryPath((Bundle) _Parcel.readTypedObject(parcel, Bundle.CREATOR));
                    parcel2.writeNoException();
                    _Parcel.writeTypedObject(parcel2, cloudStorage2UserDirectoryPath, 1);
                    return true;
                case 41:
                    Bundle bundleLaunchOtherApp = launchOtherApp((Bundle) _Parcel.readTypedObject(parcel, Bundle.CREATOR));
                    parcel2.writeNoException();
                    _Parcel.writeTypedObject(parcel2, bundleLaunchOtherApp, 1);
                    return true;
                case 42:
                    Bundle richPresence = setRichPresence((Bundle) _Parcel.readTypedObject(parcel, Bundle.CREATOR));
                    parcel2.writeNoException();
                    _Parcel.writeTypedObject(parcel2, richPresence, 1);
                    return true;
                case 43:
                    Bundle bundleRegisterProcessToken = registerProcessToken((Bundle) _Parcel.readTypedObject(parcel, Bundle.CREATOR));
                    parcel2.writeNoException();
                    _Parcel.writeTypedObject(parcel2, bundleRegisterProcessToken, 1);
                    return true;
                case 44:
                    Bundle viewerPurchasesDurableCacheJSON = getViewerPurchasesDurableCacheJSON((Bundle) _Parcel.readTypedObject(parcel, Bundle.CREATOR));
                    parcel2.writeNoException();
                    _Parcel.writeTypedObject(parcel2, viewerPurchasesDurableCacheJSON, 1);
                    return true;
                case 45:
                    Bundle currentMapUuid = getCurrentMapUuid((Bundle) _Parcel.readTypedObject(parcel, Bundle.CREATOR));
                    parcel2.writeNoException();
                    _Parcel.writeTypedObject(parcel2, currentMapUuid, 1);
                    return true;
                case 46:
                    Bundle bundleShareMap = shareMap((Bundle) _Parcel.readTypedObject(parcel, Bundle.CREATOR));
                    parcel2.writeNoException();
                    _Parcel.writeTypedObject(parcel2, bundleShareMap, 1);
                    return true;
                case 47:
                    Bundle bundleRequestMap = requestMap((Bundle) _Parcel.readTypedObject(parcel, Bundle.CREATOR));
                    parcel2.writeNoException();
                    _Parcel.writeTypedObject(parcel2, bundleRequestMap, 1);
                    return true;
                case 48:
                    Bundle deviceScopedAccessToken = getDeviceScopedAccessToken((Bundle) _Parcel.readTypedObject(parcel, Bundle.CREATOR));
                    parcel2.writeNoException();
                    _Parcel.writeTypedObject(parcel2, deviceScopedAccessToken, 1);
                    return true;
                case 49:
                    Bundle microphoneAvailability = getMicrophoneAvailability((Bundle) _Parcel.readTypedObject(parcel, Bundle.CREATOR));
                    parcel2.writeNoException();
                    _Parcel.writeTypedObject(parcel2, microphoneAvailability, 1);
                    return true;
                case 50:
                    Bundle bundleAssetFileDownloadByIdWithCb = assetFileDownloadByIdWithCb((Bundle) _Parcel.readTypedObject(parcel, Bundle.CREATOR), AssetResultCallbackInterface.Stub.asInterface(parcel.readStrongBinder()));
                    parcel2.writeNoException();
                    _Parcel.writeTypedObject(parcel2, bundleAssetFileDownloadByIdWithCb, 1);
                    return true;
                case 51:
                    Bundle bundleAssetFileDownloadByNameWithCb = assetFileDownloadByNameWithCb((Bundle) _Parcel.readTypedObject(parcel, Bundle.CREATOR), AssetResultCallbackInterface.Stub.asInterface(parcel.readStrongBinder()));
                    parcel2.writeNoException();
                    _Parcel.writeTypedObject(parcel2, bundleAssetFileDownloadByNameWithCb, 1);
                    return true;
                case 52:
                    Bundle bundleAssetFileDownloadCancelByIdWithCb = assetFileDownloadCancelByIdWithCb((Bundle) _Parcel.readTypedObject(parcel, Bundle.CREATOR), AssetResultCallbackInterface.Stub.asInterface(parcel.readStrongBinder()));
                    parcel2.writeNoException();
                    _Parcel.writeTypedObject(parcel2, bundleAssetFileDownloadCancelByIdWithCb, 1);
                    return true;
                case 53:
                    Bundle bundleAssetFileDownloadCancelByNameWithCb = assetFileDownloadCancelByNameWithCb((Bundle) _Parcel.readTypedObject(parcel, Bundle.CREATOR), AssetResultCallbackInterface.Stub.asInterface(parcel.readStrongBinder()));
                    parcel2.writeNoException();
                    _Parcel.writeTypedObject(parcel2, bundleAssetFileDownloadCancelByNameWithCb, 1);
                    return true;
                case 54:
                    Bundle platformIntegrityAttestationToken = getPlatformIntegrityAttestationToken((Bundle) _Parcel.readTypedObject(parcel, Bundle.CREATOR));
                    parcel2.writeNoException();
                    _Parcel.writeTypedObject(parcel2, platformIntegrityAttestationToken, 1);
                    return true;
                default:
                    return super.onTransact(i, parcel, parcel2, i2);
            }
        }

        private static class Proxy implements OVRServiceInterface {
            private IBinder mRemote;

            Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public int isAppEntitled() throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.aidl.OVRServiceInterface");
                    this.mRemote.transact(1, parcelObtain, parcelObtain2, 0);
                    parcelObtain2.readException();
                    return parcelObtain2.readInt();
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public Intent getIAPCheckoutFlowIntent(String str, Bundle bundle) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.aidl.OVRServiceInterface");
                    parcelObtain.writeString(str);
                    _Parcel.writeTypedObject(parcelObtain, bundle, 0);
                    this.mRemote.transact(2, parcelObtain, parcelObtain2, 0);
                    parcelObtain2.readException();
                    return (Intent) _Parcel.readTypedObject(parcelObtain2, Intent.CREATOR);
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public Map loadPublicProfileForUser(String str) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.aidl.OVRServiceInterface");
                    parcelObtain.writeString(str);
                    this.mRemote.transact(3, parcelObtain, parcelObtain2, 0);
                    parcelObtain2.readException();
                    return parcelObtain2.readHashMap(getClass().getClassLoader());
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public Map savePublicProfileData(String str, String str2, String str3, String str4) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.aidl.OVRServiceInterface");
                    parcelObtain.writeString(str);
                    parcelObtain.writeString(str2);
                    parcelObtain.writeString(str3);
                    parcelObtain.writeString(str4);
                    this.mRemote.transact(4, parcelObtain, parcelObtain2, 0);
                    parcelObtain2.readException();
                    return parcelObtain2.readHashMap(getClass().getClassLoader());
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public Bundle getAppScopedAccessToken(Bundle bundle) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.aidl.OVRServiceInterface");
                    _Parcel.writeTypedObject(parcelObtain, bundle, 0);
                    this.mRemote.transact(5, parcelObtain, parcelObtain2, 0);
                    parcelObtain2.readException();
                    return (Bundle) _Parcel.readTypedObject(parcelObtain2, Bundle.CREATOR);
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public Bundle getBaseURLEndpoint(Bundle bundle) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.aidl.OVRServiceInterface");
                    _Parcel.writeTypedObject(parcelObtain, bundle, 0);
                    this.mRemote.transact(6, parcelObtain, parcelObtain2, 0);
                    parcelObtain2.readException();
                    return (Bundle) _Parcel.readTypedObject(parcelObtain2, Bundle.CREATOR);
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public Bundle getEntitlementCheckBundle(Bundle bundle) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.aidl.OVRServiceInterface");
                    _Parcel.writeTypedObject(parcelObtain, bundle, 0);
                    this.mRemote.transact(7, parcelObtain, parcelObtain2, 0);
                    parcelObtain2.readException();
                    return (Bundle) _Parcel.readTypedObject(parcelObtain2, Bundle.CREATOR);
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public Bundle logToMarauder(String str, Bundle bundle) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.aidl.OVRServiceInterface");
                    parcelObtain.writeString(str);
                    _Parcel.writeTypedObject(parcelObtain, bundle, 0);
                    this.mRemote.transact(8, parcelObtain, parcelObtain2, 0);
                    parcelObtain2.readException();
                    return (Bundle) _Parcel.readTypedObject(parcelObtain2, Bundle.CREATOR);
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public Bundle getLatestAvailableAppInformation(Bundle bundle) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.aidl.OVRServiceInterface");
                    _Parcel.writeTypedObject(parcelObtain, bundle, 0);
                    this.mRemote.transact(9, parcelObtain, parcelObtain2, 0);
                    parcelObtain2.readException();
                    return (Bundle) _Parcel.readTypedObject(parcelObtain2, Bundle.CREATOR);
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public Intent getInvitableUsersFlowIntent(Bundle bundle) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.aidl.OVRServiceInterface");
                    _Parcel.writeTypedObject(parcelObtain, bundle, 0);
                    this.mRemote.transact(10, parcelObtain, parcelObtain2, 0);
                    parcelObtain2.readException();
                    return (Intent) _Parcel.readTypedObject(parcelObtain2, Intent.CREATOR);
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public Bundle getInstalledVRApplications(Bundle bundle) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.aidl.OVRServiceInterface");
                    _Parcel.writeTypedObject(parcelObtain, bundle, 0);
                    this.mRemote.transact(11, parcelObtain, parcelObtain2, 0);
                    parcelObtain2.readException();
                    return (Bundle) _Parcel.readTypedObject(parcelObtain2, Bundle.CREATOR);
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public ParcelFileDescriptor setSystemVoipPassthrough(Bundle bundle) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.aidl.OVRServiceInterface");
                    _Parcel.writeTypedObject(parcelObtain, bundle, 0);
                    this.mRemote.transact(12, parcelObtain, parcelObtain2, 0);
                    parcelObtain2.readException();
                    return (ParcelFileDescriptor) _Parcel.readTypedObject(parcelObtain2, ParcelFileDescriptor.CREATOR);
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public Bundle setSystemVoipMicrophoneMuted(Bundle bundle) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.aidl.OVRServiceInterface");
                    _Parcel.writeTypedObject(parcelObtain, bundle, 0);
                    this.mRemote.transact(13, parcelObtain, parcelObtain2, 0);
                    parcelObtain2.readException();
                    return (Bundle) _Parcel.readTypedObject(parcelObtain2, Bundle.CREATOR);
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public Bundle setSystemVoipSuppressed(Bundle bundle) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.aidl.OVRServiceInterface");
                    _Parcel.writeTypedObject(parcelObtain, bundle, 0);
                    this.mRemote.transact(14, parcelObtain, parcelObtain2, 0);
                    parcelObtain2.readException();
                    return (Bundle) _Parcel.readTypedObject(parcelObtain2, Bundle.CREATOR);
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public Bundle getSystemVoipData(Bundle bundle) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.aidl.OVRServiceInterface");
                    _Parcel.writeTypedObject(parcelObtain, bundle, 0);
                    this.mRemote.transact(15, parcelObtain, parcelObtain2, 0);
                    parcelObtain2.readException();
                    return (Bundle) _Parcel.readTypedObject(parcelObtain2, Bundle.CREATOR);
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public boolean getSystemVoipPassthrough(Bundle bundle) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.aidl.OVRServiceInterface");
                    _Parcel.writeTypedObject(parcelObtain, bundle, 0);
                    this.mRemote.transact(16, parcelObtain, parcelObtain2, 0);
                    parcelObtain2.readException();
                    return parcelObtain2.readInt() != 0;
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public String getSystemVoipStatus(Bundle bundle) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.aidl.OVRServiceInterface");
                    _Parcel.writeTypedObject(parcelObtain, bundle, 0);
                    this.mRemote.transact(17, parcelObtain, parcelObtain2, 0);
                    parcelObtain2.readException();
                    return parcelObtain2.readString();
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public String getSystemVoipMicrophoneMuted(Bundle bundle) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.aidl.OVRServiceInterface");
                    _Parcel.writeTypedObject(parcelObtain, bundle, 0);
                    this.mRemote.transact(18, parcelObtain, parcelObtain2, 0);
                    parcelObtain2.readException();
                    return parcelObtain2.readString();
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public Bundle startPartyChat(Bundle bundle) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.aidl.OVRServiceInterface");
                    _Parcel.writeTypedObject(parcelObtain, bundle, 0);
                    this.mRemote.transact(19, parcelObtain, parcelObtain2, 0);
                    parcelObtain2.readException();
                    return (Bundle) _Parcel.readTypedObject(parcelObtain2, Bundle.CREATOR);
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public Bundle stopPartyChat(Bundle bundle) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.aidl.OVRServiceInterface");
                    _Parcel.writeTypedObject(parcelObtain, bundle, 0);
                    this.mRemote.transact(20, parcelObtain, parcelObtain2, 0);
                    parcelObtain2.readException();
                    return (Bundle) _Parcel.readTypedObject(parcelObtain2, Bundle.CREATOR);
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public Bundle partyChatSetVolume(Bundle bundle) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.aidl.OVRServiceInterface");
                    _Parcel.writeTypedObject(parcelObtain, bundle, 0);
                    this.mRemote.transact(21, parcelObtain, parcelObtain2, 0);
                    parcelObtain2.readException();
                    return (Bundle) _Parcel.readTypedObject(parcelObtain2, Bundle.CREATOR);
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public Bundle partyChatGetVolume(Bundle bundle) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.aidl.OVRServiceInterface");
                    _Parcel.writeTypedObject(parcelObtain, bundle, 0);
                    this.mRemote.transact(22, parcelObtain, parcelObtain2, 0);
                    parcelObtain2.readException();
                    return (Bundle) _Parcel.readTypedObject(parcelObtain2, Bundle.CREATOR);
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public Bundle getSharedMicrophoneData(Bundle bundle) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.aidl.OVRServiceInterface");
                    _Parcel.writeTypedObject(parcelObtain, bundle, 0);
                    this.mRemote.transact(23, parcelObtain, parcelObtain2, 0);
                    parcelObtain2.readException();
                    return (Bundle) _Parcel.readTypedObject(parcelObtain2, Bundle.CREATOR);
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public ParcelFileDescriptor getSharedMicrophoneSocketFD(Bundle bundle) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.aidl.OVRServiceInterface");
                    _Parcel.writeTypedObject(parcelObtain, bundle, 0);
                    this.mRemote.transact(24, parcelObtain, parcelObtain2, 0);
                    parcelObtain2.readException();
                    return (ParcelFileDescriptor) _Parcel.readTypedObject(parcelObtain2, ParcelFileDescriptor.CREATOR);
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public Bundle sharedMicrophoneStop(Bundle bundle) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.aidl.OVRServiceInterface");
                    _Parcel.writeTypedObject(parcelObtain, bundle, 0);
                    this.mRemote.transact(25, parcelObtain, parcelObtain2, 0);
                    parcelObtain2.readException();
                    return (Bundle) _Parcel.readTypedObject(parcelObtain2, Bundle.CREATOR);
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public void sharedMicrophoneDisableNoiseSuppressor(Bundle bundle) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.aidl.OVRServiceInterface");
                    _Parcel.writeTypedObject(parcelObtain, bundle, 0);
                    this.mRemote.transact(26, parcelObtain, parcelObtain2, 0);
                    parcelObtain2.readException();
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public void sharedMicrophoneEnableNoiseSuppressor(Bundle bundle) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.aidl.OVRServiceInterface");
                    _Parcel.writeTypedObject(parcelObtain, bundle, 0);
                    this.mRemote.transact(27, parcelObtain, parcelObtain2, 0);
                    parcelObtain2.readException();
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public Bundle updatePlatformContext(Bundle bundle) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.aidl.OVRServiceInterface");
                    _Parcel.writeTypedObject(parcelObtain, bundle, 0);
                    this.mRemote.transact(28, parcelObtain, parcelObtain2, 0);
                    parcelObtain2.readException();
                    return (Bundle) _Parcel.readTypedObject(parcelObtain2, Bundle.CREATOR);
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public Bundle assetFileDownloadById(Bundle bundle) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.aidl.OVRServiceInterface");
                    _Parcel.writeTypedObject(parcelObtain, bundle, 0);
                    this.mRemote.transact(29, parcelObtain, parcelObtain2, 0);
                    parcelObtain2.readException();
                    return (Bundle) _Parcel.readTypedObject(parcelObtain2, Bundle.CREATOR);
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public Bundle assetFileDownloadByName(Bundle bundle) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.aidl.OVRServiceInterface");
                    _Parcel.writeTypedObject(parcelObtain, bundle, 0);
                    this.mRemote.transact(30, parcelObtain, parcelObtain2, 0);
                    parcelObtain2.readException();
                    return (Bundle) _Parcel.readTypedObject(parcelObtain2, Bundle.CREATOR);
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public Bundle assetFileDownloadCancelById(Bundle bundle) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.aidl.OVRServiceInterface");
                    _Parcel.writeTypedObject(parcelObtain, bundle, 0);
                    this.mRemote.transact(31, parcelObtain, parcelObtain2, 0);
                    parcelObtain2.readException();
                    return (Bundle) _Parcel.readTypedObject(parcelObtain2, Bundle.CREATOR);
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public Bundle assetFileDownloadCancelByName(Bundle bundle) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.aidl.OVRServiceInterface");
                    _Parcel.writeTypedObject(parcelObtain, bundle, 0);
                    this.mRemote.transact(32, parcelObtain, parcelObtain2, 0);
                    parcelObtain2.readException();
                    return (Bundle) _Parcel.readTypedObject(parcelObtain2, Bundle.CREATOR);
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public Bundle assetFileDeleteById(Bundle bundle) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.aidl.OVRServiceInterface");
                    _Parcel.writeTypedObject(parcelObtain, bundle, 0);
                    this.mRemote.transact(33, parcelObtain, parcelObtain2, 0);
                    parcelObtain2.readException();
                    return (Bundle) _Parcel.readTypedObject(parcelObtain2, Bundle.CREATOR);
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public Bundle assetFileDeleteByName(Bundle bundle) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.aidl.OVRServiceInterface");
                    _Parcel.writeTypedObject(parcelObtain, bundle, 0);
                    this.mRemote.transact(34, parcelObtain, parcelObtain2, 0);
                    parcelObtain2.readException();
                    return (Bundle) _Parcel.readTypedObject(parcelObtain2, Bundle.CREATOR);
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public Bundle assetFileStatusById(Bundle bundle) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.aidl.OVRServiceInterface");
                    _Parcel.writeTypedObject(parcelObtain, bundle, 0);
                    this.mRemote.transact(35, parcelObtain, parcelObtain2, 0);
                    parcelObtain2.readException();
                    return (Bundle) _Parcel.readTypedObject(parcelObtain2, Bundle.CREATOR);
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public Bundle assetFileStatusByName(Bundle bundle) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.aidl.OVRServiceInterface");
                    _Parcel.writeTypedObject(parcelObtain, bundle, 0);
                    this.mRemote.transact(36, parcelObtain, parcelObtain2, 0);
                    parcelObtain2.readException();
                    return (Bundle) _Parcel.readTypedObject(parcelObtain2, Bundle.CREATOR);
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public Bundle assetFileList() throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.aidl.OVRServiceInterface");
                    this.mRemote.transact(37, parcelObtain, parcelObtain2, 0);
                    parcelObtain2.readException();
                    return (Bundle) _Parcel.readTypedObject(parcelObtain2, Bundle.CREATOR);
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public Bundle languagePackGetCurrent(Bundle bundle) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.aidl.OVRServiceInterface");
                    _Parcel.writeTypedObject(parcelObtain, bundle, 0);
                    this.mRemote.transact(38, parcelObtain, parcelObtain2, 0);
                    parcelObtain2.readException();
                    return (Bundle) _Parcel.readTypedObject(parcelObtain2, Bundle.CREATOR);
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public Bundle languagePackSetCurrent(Bundle bundle) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.aidl.OVRServiceInterface");
                    _Parcel.writeTypedObject(parcelObtain, bundle, 0);
                    this.mRemote.transact(39, parcelObtain, parcelObtain2, 0);
                    parcelObtain2.readException();
                    return (Bundle) _Parcel.readTypedObject(parcelObtain2, Bundle.CREATOR);
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public Bundle getCloudStorage2UserDirectoryPath(Bundle bundle) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.aidl.OVRServiceInterface");
                    _Parcel.writeTypedObject(parcelObtain, bundle, 0);
                    this.mRemote.transact(40, parcelObtain, parcelObtain2, 0);
                    parcelObtain2.readException();
                    return (Bundle) _Parcel.readTypedObject(parcelObtain2, Bundle.CREATOR);
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public Bundle launchOtherApp(Bundle bundle) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.aidl.OVRServiceInterface");
                    _Parcel.writeTypedObject(parcelObtain, bundle, 0);
                    this.mRemote.transact(41, parcelObtain, parcelObtain2, 0);
                    parcelObtain2.readException();
                    return (Bundle) _Parcel.readTypedObject(parcelObtain2, Bundle.CREATOR);
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public Bundle setRichPresence(Bundle bundle) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.aidl.OVRServiceInterface");
                    _Parcel.writeTypedObject(parcelObtain, bundle, 0);
                    this.mRemote.transact(42, parcelObtain, parcelObtain2, 0);
                    parcelObtain2.readException();
                    return (Bundle) _Parcel.readTypedObject(parcelObtain2, Bundle.CREATOR);
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public Bundle registerProcessToken(Bundle bundle) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.aidl.OVRServiceInterface");
                    _Parcel.writeTypedObject(parcelObtain, bundle, 0);
                    this.mRemote.transact(43, parcelObtain, parcelObtain2, 0);
                    parcelObtain2.readException();
                    return (Bundle) _Parcel.readTypedObject(parcelObtain2, Bundle.CREATOR);
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public Bundle getViewerPurchasesDurableCacheJSON(Bundle bundle) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.aidl.OVRServiceInterface");
                    _Parcel.writeTypedObject(parcelObtain, bundle, 0);
                    this.mRemote.transact(44, parcelObtain, parcelObtain2, 0);
                    parcelObtain2.readException();
                    return (Bundle) _Parcel.readTypedObject(parcelObtain2, Bundle.CREATOR);
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public Bundle getCurrentMapUuid(Bundle bundle) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.aidl.OVRServiceInterface");
                    _Parcel.writeTypedObject(parcelObtain, bundle, 0);
                    this.mRemote.transact(45, parcelObtain, parcelObtain2, 0);
                    parcelObtain2.readException();
                    return (Bundle) _Parcel.readTypedObject(parcelObtain2, Bundle.CREATOR);
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public Bundle shareMap(Bundle bundle) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.aidl.OVRServiceInterface");
                    _Parcel.writeTypedObject(parcelObtain, bundle, 0);
                    this.mRemote.transact(46, parcelObtain, parcelObtain2, 0);
                    parcelObtain2.readException();
                    return (Bundle) _Parcel.readTypedObject(parcelObtain2, Bundle.CREATOR);
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public Bundle requestMap(Bundle bundle) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.aidl.OVRServiceInterface");
                    _Parcel.writeTypedObject(parcelObtain, bundle, 0);
                    this.mRemote.transact(47, parcelObtain, parcelObtain2, 0);
                    parcelObtain2.readException();
                    return (Bundle) _Parcel.readTypedObject(parcelObtain2, Bundle.CREATOR);
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public Bundle getDeviceScopedAccessToken(Bundle bundle) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.aidl.OVRServiceInterface");
                    _Parcel.writeTypedObject(parcelObtain, bundle, 0);
                    this.mRemote.transact(48, parcelObtain, parcelObtain2, 0);
                    parcelObtain2.readException();
                    return (Bundle) _Parcel.readTypedObject(parcelObtain2, Bundle.CREATOR);
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public Bundle getMicrophoneAvailability(Bundle bundle) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.aidl.OVRServiceInterface");
                    _Parcel.writeTypedObject(parcelObtain, bundle, 0);
                    this.mRemote.transact(49, parcelObtain, parcelObtain2, 0);
                    parcelObtain2.readException();
                    return (Bundle) _Parcel.readTypedObject(parcelObtain2, Bundle.CREATOR);
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public Bundle assetFileDownloadByIdWithCb(Bundle bundle, AssetResultCallbackInterface assetResultCallbackInterface) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.aidl.OVRServiceInterface");
                    _Parcel.writeTypedObject(parcelObtain, bundle, 0);
                    parcelObtain.writeStrongInterface(assetResultCallbackInterface);
                    this.mRemote.transact(50, parcelObtain, parcelObtain2, 0);
                    parcelObtain2.readException();
                    return (Bundle) _Parcel.readTypedObject(parcelObtain2, Bundle.CREATOR);
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public Bundle assetFileDownloadByNameWithCb(Bundle bundle, AssetResultCallbackInterface assetResultCallbackInterface) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.aidl.OVRServiceInterface");
                    _Parcel.writeTypedObject(parcelObtain, bundle, 0);
                    parcelObtain.writeStrongInterface(assetResultCallbackInterface);
                    this.mRemote.transact(51, parcelObtain, parcelObtain2, 0);
                    parcelObtain2.readException();
                    return (Bundle) _Parcel.readTypedObject(parcelObtain2, Bundle.CREATOR);
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public Bundle assetFileDownloadCancelByIdWithCb(Bundle bundle, AssetResultCallbackInterface assetResultCallbackInterface) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.aidl.OVRServiceInterface");
                    _Parcel.writeTypedObject(parcelObtain, bundle, 0);
                    parcelObtain.writeStrongInterface(assetResultCallbackInterface);
                    this.mRemote.transact(52, parcelObtain, parcelObtain2, 0);
                    parcelObtain2.readException();
                    return (Bundle) _Parcel.readTypedObject(parcelObtain2, Bundle.CREATOR);
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public Bundle assetFileDownloadCancelByNameWithCb(Bundle bundle, AssetResultCallbackInterface assetResultCallbackInterface) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.aidl.OVRServiceInterface");
                    _Parcel.writeTypedObject(parcelObtain, bundle, 0);
                    parcelObtain.writeStrongInterface(assetResultCallbackInterface);
                    this.mRemote.transact(53, parcelObtain, parcelObtain2, 0);
                    parcelObtain2.readException();
                    return (Bundle) _Parcel.readTypedObject(parcelObtain2, Bundle.CREATOR);
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public Bundle getPlatformIntegrityAttestationToken(Bundle bundle) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.aidl.OVRServiceInterface");
                    _Parcel.writeTypedObject(parcelObtain, bundle, 0);
                    this.mRemote.transact(54, parcelObtain, parcelObtain2, 0);
                    parcelObtain2.readException();
                    return (Bundle) _Parcel.readTypedObject(parcelObtain2, Bundle.CREATOR);
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }
        }
    }

    public static class _Parcel {
        /* JADX INFO: Access modifiers changed from: private */
        public static <T> T readTypedObject(Parcel parcel, Parcelable.Creator<T> creator) {
            if (parcel.readInt() != 0) {
                return creator.createFromParcel(parcel);
            }
            return null;
        }

        /* JADX INFO: Access modifiers changed from: private */
        public static <T extends Parcelable> void writeTypedObject(Parcel parcel, T t, int i) {
            if (t != null) {
                parcel.writeInt(1);
                t.writeToParcel(parcel, i);
            } else {
                parcel.writeInt(0);
            }
        }
    }
}
