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
import kotlin.C08520qb;
import kotlin.C08530qc;

/* loaded from: classes2.dex */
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
        public Bundle assetFileDownloadByIdWithCb(Bundle bundle, AssetResultCallbackInterface assetResultCallbackInterface) throws RemoteException {
            return null;
        }

        @Override // com.oculus.aidl.OVRServiceInterface
        public Bundle assetFileDownloadByName(Bundle bundle) throws RemoteException {
            return null;
        }

        @Override // com.oculus.aidl.OVRServiceInterface
        public Bundle assetFileDownloadByNameWithCb(Bundle bundle, AssetResultCallbackInterface assetResultCallbackInterface) throws RemoteException {
            return null;
        }

        @Override // com.oculus.aidl.OVRServiceInterface
        public Bundle assetFileDownloadCancelById(Bundle bundle) throws RemoteException {
            return null;
        }

        @Override // com.oculus.aidl.OVRServiceInterface
        public Bundle assetFileDownloadCancelByIdWithCb(Bundle bundle, AssetResultCallbackInterface assetResultCallbackInterface) throws RemoteException {
            return null;
        }

        @Override // com.oculus.aidl.OVRServiceInterface
        public Bundle assetFileDownloadCancelByName(Bundle bundle) throws RemoteException {
            return null;
        }

        @Override // com.oculus.aidl.OVRServiceInterface
        public Bundle assetFileDownloadCancelByNameWithCb(Bundle bundle, AssetResultCallbackInterface assetResultCallbackInterface) throws RemoteException {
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
        public Bundle getMicrophoneAvailability(Bundle bundle) throws RemoteException {
            return null;
        }

        @Override // com.oculus.aidl.OVRServiceInterface
        public Bundle getPlatformIntegrityAttestationToken(Bundle bundle) throws RemoteException {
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

    public static abstract class Stub extends Binder implements OVRServiceInterface {
        public static final int TRANSACTION_assetFileDeleteById = 33;
        public static final int TRANSACTION_assetFileDeleteByName = 34;
        public static final int TRANSACTION_assetFileDownloadById = 29;
        public static final int TRANSACTION_assetFileDownloadByIdWithCb = 50;
        public static final int TRANSACTION_assetFileDownloadByName = 30;
        public static final int TRANSACTION_assetFileDownloadByNameWithCb = 51;
        public static final int TRANSACTION_assetFileDownloadCancelById = 31;
        public static final int TRANSACTION_assetFileDownloadCancelByIdWithCb = 52;
        public static final int TRANSACTION_assetFileDownloadCancelByName = 32;
        public static final int TRANSACTION_assetFileDownloadCancelByNameWithCb = 53;
        public static final int TRANSACTION_assetFileList = 37;
        public static final int TRANSACTION_assetFileStatusById = 35;
        public static final int TRANSACTION_assetFileStatusByName = 36;
        public static final int TRANSACTION_getAppScopedAccessToken = 5;
        public static final int TRANSACTION_getBaseURLEndpoint = 6;
        public static final int TRANSACTION_getCloudStorage2UserDirectoryPath = 40;
        public static final int TRANSACTION_getCurrentMapUuid = 45;
        public static final int TRANSACTION_getDeviceScopedAccessToken = 48;
        public static final int TRANSACTION_getEntitlementCheckBundle = 7;
        public static final int TRANSACTION_getIAPCheckoutFlowIntent = 2;
        public static final int TRANSACTION_getInstalledVRApplications = 11;
        public static final int TRANSACTION_getInvitableUsersFlowIntent = 10;
        public static final int TRANSACTION_getLatestAvailableAppInformation = 9;
        public static final int TRANSACTION_getMicrophoneAvailability = 49;
        public static final int TRANSACTION_getPlatformIntegrityAttestationToken = 54;
        public static final int TRANSACTION_getSharedMicrophoneData = 23;
        public static final int TRANSACTION_getSharedMicrophoneSocketFD = 24;
        public static final int TRANSACTION_getSystemVoipData = 15;
        public static final int TRANSACTION_getSystemVoipMicrophoneMuted = 18;
        public static final int TRANSACTION_getSystemVoipPassthrough = 16;
        public static final int TRANSACTION_getSystemVoipStatus = 17;
        public static final int TRANSACTION_getViewerPurchasesDurableCacheJSON = 44;
        public static final int TRANSACTION_isAppEntitled = 1;
        public static final int TRANSACTION_languagePackGetCurrent = 38;
        public static final int TRANSACTION_languagePackSetCurrent = 39;
        public static final int TRANSACTION_launchOtherApp = 41;
        public static final int TRANSACTION_loadPublicProfileForUser = 3;
        public static final int TRANSACTION_logToMarauder = 8;
        public static final int TRANSACTION_partyChatGetVolume = 22;
        public static final int TRANSACTION_partyChatSetVolume = 21;
        public static final int TRANSACTION_registerProcessToken = 43;
        public static final int TRANSACTION_requestMap = 47;
        public static final int TRANSACTION_savePublicProfileData = 4;
        public static final int TRANSACTION_setRichPresence = 42;
        public static final int TRANSACTION_setSystemVoipMicrophoneMuted = 13;
        public static final int TRANSACTION_setSystemVoipPassthrough = 12;
        public static final int TRANSACTION_setSystemVoipSuppressed = 14;
        public static final int TRANSACTION_shareMap = 46;
        public static final int TRANSACTION_sharedMicrophoneDisableNoiseSuppressor = 26;
        public static final int TRANSACTION_sharedMicrophoneEnableNoiseSuppressor = 27;
        public static final int TRANSACTION_sharedMicrophoneStop = 25;
        public static final int TRANSACTION_startPartyChat = 19;
        public static final int TRANSACTION_stopPartyChat = 20;
        public static final int TRANSACTION_updatePlatformContext = 28;

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return this;
        }

        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            if (i >= 1) {
                if (i <= 16777215) {
                    parcel.enforceInterface(OVRServiceInterface.DESCRIPTOR);
                    switch (i) {
                        case 1:
                            int iIsAppEntitled = isAppEntitled();
                            parcel2.writeNoException();
                            parcel2.writeInt(iIsAppEntitled);
                            return true;
                        case 2:
                            Intent iAPCheckoutFlowIntent = getIAPCheckoutFlowIntent(parcel.readString(), C08520qb.A0I(parcel));
                            parcel2.writeNoException();
                            C08520qb.A11(parcel2, iAPCheckoutFlowIntent, 1);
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
                            Bundle appScopedAccessToken = getAppScopedAccessToken(C08520qb.A0I(parcel));
                            parcel2.writeNoException();
                            C08520qb.A11(parcel2, appScopedAccessToken, 1);
                            return true;
                        case 6:
                            Bundle baseURLEndpoint = getBaseURLEndpoint(C08520qb.A0I(parcel));
                            parcel2.writeNoException();
                            C08520qb.A11(parcel2, baseURLEndpoint, 1);
                            return true;
                        case 7:
                            Bundle entitlementCheckBundle = getEntitlementCheckBundle(C08520qb.A0I(parcel));
                            parcel2.writeNoException();
                            C08520qb.A11(parcel2, entitlementCheckBundle, 1);
                            return true;
                        case 8:
                            Bundle bundleLogToMarauder = logToMarauder(parcel.readString(), C08520qb.A0I(parcel));
                            parcel2.writeNoException();
                            C08520qb.A11(parcel2, bundleLogToMarauder, 1);
                            return true;
                        case 9:
                            Bundle latestAvailableAppInformation = getLatestAvailableAppInformation(C08520qb.A0I(parcel));
                            parcel2.writeNoException();
                            C08520qb.A11(parcel2, latestAvailableAppInformation, 1);
                            return true;
                        case 10:
                            Intent invitableUsersFlowIntent = getInvitableUsersFlowIntent(C08520qb.A0I(parcel));
                            parcel2.writeNoException();
                            C08520qb.A11(parcel2, invitableUsersFlowIntent, 1);
                            return true;
                        case 11:
                            Bundle installedVRApplications = getInstalledVRApplications(C08520qb.A0I(parcel));
                            parcel2.writeNoException();
                            C08520qb.A11(parcel2, installedVRApplications, 1);
                            return true;
                        case 12:
                            ParcelFileDescriptor systemVoipPassthrough = setSystemVoipPassthrough(C08520qb.A0I(parcel));
                            parcel2.writeNoException();
                            C08520qb.A11(parcel2, systemVoipPassthrough, 1);
                            return true;
                        case 13:
                            Bundle systemVoipMicrophoneMuted = setSystemVoipMicrophoneMuted(C08520qb.A0I(parcel));
                            parcel2.writeNoException();
                            C08520qb.A11(parcel2, systemVoipMicrophoneMuted, 1);
                            return true;
                        case 14:
                            Bundle systemVoipSuppressed = setSystemVoipSuppressed(C08520qb.A0I(parcel));
                            parcel2.writeNoException();
                            C08520qb.A11(parcel2, systemVoipSuppressed, 1);
                            return true;
                        case 15:
                            Bundle systemVoipData = getSystemVoipData(C08520qb.A0I(parcel));
                            parcel2.writeNoException();
                            C08520qb.A11(parcel2, systemVoipData, 1);
                            return true;
                        case 16:
                            boolean systemVoipPassthrough2 = getSystemVoipPassthrough(C08520qb.A0I(parcel));
                            parcel2.writeNoException();
                            parcel2.writeInt(systemVoipPassthrough2 ? 1 : 0);
                            return true;
                        case 17:
                            String systemVoipStatus = getSystemVoipStatus(C08520qb.A0I(parcel));
                            parcel2.writeNoException();
                            parcel2.writeString(systemVoipStatus);
                            return true;
                        case 18:
                            String systemVoipMicrophoneMuted2 = getSystemVoipMicrophoneMuted(C08520qb.A0I(parcel));
                            parcel2.writeNoException();
                            parcel2.writeString(systemVoipMicrophoneMuted2);
                            return true;
                        case 19:
                            Bundle bundleStartPartyChat = startPartyChat(C08520qb.A0I(parcel));
                            parcel2.writeNoException();
                            C08520qb.A11(parcel2, bundleStartPartyChat, 1);
                            return true;
                        case 20:
                            Bundle bundleStopPartyChat = stopPartyChat(C08520qb.A0I(parcel));
                            parcel2.writeNoException();
                            C08520qb.A11(parcel2, bundleStopPartyChat, 1);
                            return true;
                        case 21:
                            Bundle bundlePartyChatSetVolume = partyChatSetVolume(C08520qb.A0I(parcel));
                            parcel2.writeNoException();
                            C08520qb.A11(parcel2, bundlePartyChatSetVolume, 1);
                            return true;
                        case 22:
                            Bundle bundlePartyChatGetVolume = partyChatGetVolume(C08520qb.A0I(parcel));
                            parcel2.writeNoException();
                            C08520qb.A11(parcel2, bundlePartyChatGetVolume, 1);
                            return true;
                        case 23:
                            Bundle sharedMicrophoneData = getSharedMicrophoneData(C08520qb.A0I(parcel));
                            parcel2.writeNoException();
                            C08520qb.A11(parcel2, sharedMicrophoneData, 1);
                            return true;
                        case 24:
                            ParcelFileDescriptor sharedMicrophoneSocketFD = getSharedMicrophoneSocketFD(C08520qb.A0I(parcel));
                            parcel2.writeNoException();
                            C08520qb.A11(parcel2, sharedMicrophoneSocketFD, 1);
                            return true;
                        case 25:
                            Bundle bundleSharedMicrophoneStop = sharedMicrophoneStop(C08520qb.A0I(parcel));
                            parcel2.writeNoException();
                            C08520qb.A11(parcel2, bundleSharedMicrophoneStop, 1);
                            return true;
                        case 26:
                            sharedMicrophoneDisableNoiseSuppressor(C08520qb.A0I(parcel));
                            parcel2.writeNoException();
                            return true;
                        case 27:
                            sharedMicrophoneEnableNoiseSuppressor(C08520qb.A0I(parcel));
                            parcel2.writeNoException();
                            return true;
                        case 28:
                            Bundle bundleUpdatePlatformContext = updatePlatformContext(C08520qb.A0I(parcel));
                            parcel2.writeNoException();
                            C08520qb.A11(parcel2, bundleUpdatePlatformContext, 1);
                            return true;
                        case 29:
                            Bundle bundleAssetFileDownloadById = assetFileDownloadById(C08520qb.A0I(parcel));
                            parcel2.writeNoException();
                            C08520qb.A11(parcel2, bundleAssetFileDownloadById, 1);
                            return true;
                        case 30:
                            Bundle bundleAssetFileDownloadByName = assetFileDownloadByName(C08520qb.A0I(parcel));
                            parcel2.writeNoException();
                            C08520qb.A11(parcel2, bundleAssetFileDownloadByName, 1);
                            return true;
                        case 31:
                            Bundle bundleAssetFileDownloadCancelById = assetFileDownloadCancelById(C08520qb.A0I(parcel));
                            parcel2.writeNoException();
                            C08520qb.A11(parcel2, bundleAssetFileDownloadCancelById, 1);
                            return true;
                        case 32:
                            Bundle bundleAssetFileDownloadCancelByName = assetFileDownloadCancelByName(C08520qb.A0I(parcel));
                            parcel2.writeNoException();
                            C08520qb.A11(parcel2, bundleAssetFileDownloadCancelByName, 1);
                            return true;
                        case 33:
                            Bundle bundleAssetFileDeleteById = assetFileDeleteById(C08520qb.A0I(parcel));
                            parcel2.writeNoException();
                            C08520qb.A11(parcel2, bundleAssetFileDeleteById, 1);
                            return true;
                        case TRANSACTION_assetFileDeleteByName /* 34 */:
                            Bundle bundleAssetFileDeleteByName = assetFileDeleteByName(C08520qb.A0I(parcel));
                            parcel2.writeNoException();
                            C08520qb.A11(parcel2, bundleAssetFileDeleteByName, 1);
                            return true;
                        case TRANSACTION_assetFileStatusById /* 35 */:
                            Bundle bundleAssetFileStatusById = assetFileStatusById(C08520qb.A0I(parcel));
                            parcel2.writeNoException();
                            C08520qb.A11(parcel2, bundleAssetFileStatusById, 1);
                            return true;
                        case 36:
                            Bundle bundleAssetFileStatusByName = assetFileStatusByName(C08520qb.A0I(parcel));
                            parcel2.writeNoException();
                            C08520qb.A11(parcel2, bundleAssetFileStatusByName, 1);
                            return true;
                        case 37:
                            Bundle bundleAssetFileList = assetFileList();
                            parcel2.writeNoException();
                            C08520qb.A11(parcel2, bundleAssetFileList, 1);
                            return true;
                        case TRANSACTION_languagePackGetCurrent /* 38 */:
                            Bundle bundleLanguagePackGetCurrent = languagePackGetCurrent(C08520qb.A0I(parcel));
                            parcel2.writeNoException();
                            C08520qb.A11(parcel2, bundleLanguagePackGetCurrent, 1);
                            return true;
                        case TRANSACTION_languagePackSetCurrent /* 39 */:
                            Bundle bundleLanguagePackSetCurrent = languagePackSetCurrent(C08520qb.A0I(parcel));
                            parcel2.writeNoException();
                            C08520qb.A11(parcel2, bundleLanguagePackSetCurrent, 1);
                            return true;
                        case TRANSACTION_getCloudStorage2UserDirectoryPath /* 40 */:
                            Bundle cloudStorage2UserDirectoryPath = getCloudStorage2UserDirectoryPath(C08520qb.A0I(parcel));
                            parcel2.writeNoException();
                            C08520qb.A11(parcel2, cloudStorage2UserDirectoryPath, 1);
                            return true;
                        case TRANSACTION_launchOtherApp /* 41 */:
                            Bundle bundleLaunchOtherApp = launchOtherApp(C08520qb.A0I(parcel));
                            parcel2.writeNoException();
                            C08520qb.A11(parcel2, bundleLaunchOtherApp, 1);
                            return true;
                        case TRANSACTION_setRichPresence /* 42 */:
                            Bundle richPresence = setRichPresence(C08520qb.A0I(parcel));
                            parcel2.writeNoException();
                            C08520qb.A11(parcel2, richPresence, 1);
                            return true;
                        case TRANSACTION_registerProcessToken /* 43 */:
                            Bundle bundleRegisterProcessToken = registerProcessToken(C08520qb.A0I(parcel));
                            parcel2.writeNoException();
                            C08520qb.A11(parcel2, bundleRegisterProcessToken, 1);
                            return true;
                        case TRANSACTION_getViewerPurchasesDurableCacheJSON /* 44 */:
                            Bundle viewerPurchasesDurableCacheJSON = getViewerPurchasesDurableCacheJSON(C08520qb.A0I(parcel));
                            parcel2.writeNoException();
                            C08520qb.A11(parcel2, viewerPurchasesDurableCacheJSON, 1);
                            return true;
                        case TRANSACTION_getCurrentMapUuid /* 45 */:
                            Bundle currentMapUuid = getCurrentMapUuid(C08520qb.A0I(parcel));
                            parcel2.writeNoException();
                            C08520qb.A11(parcel2, currentMapUuid, 1);
                            return true;
                        case TRANSACTION_shareMap /* 46 */:
                            Bundle bundleShareMap = shareMap(C08520qb.A0I(parcel));
                            parcel2.writeNoException();
                            C08520qb.A11(parcel2, bundleShareMap, 1);
                            return true;
                        case TRANSACTION_requestMap /* 47 */:
                            Bundle bundleRequestMap = requestMap(C08520qb.A0I(parcel));
                            parcel2.writeNoException();
                            C08520qb.A11(parcel2, bundleRequestMap, 1);
                            return true;
                        case TRANSACTION_getDeviceScopedAccessToken /* 48 */:
                            Bundle deviceScopedAccessToken = getDeviceScopedAccessToken(C08520qb.A0I(parcel));
                            parcel2.writeNoException();
                            C08520qb.A11(parcel2, deviceScopedAccessToken, 1);
                            return true;
                        case TRANSACTION_getMicrophoneAvailability /* 49 */:
                            Bundle microphoneAvailability = getMicrophoneAvailability(C08520qb.A0I(parcel));
                            parcel2.writeNoException();
                            C08520qb.A11(parcel2, microphoneAvailability, 1);
                            return true;
                        case 50:
                            Bundle bundleAssetFileDownloadByIdWithCb = assetFileDownloadByIdWithCb(C08520qb.A0I(parcel), AssetResultCallbackInterface.Stub.asInterface(parcel.readStrongBinder()));
                            parcel2.writeNoException();
                            C08520qb.A11(parcel2, bundleAssetFileDownloadByIdWithCb, 1);
                            return true;
                        case TRANSACTION_assetFileDownloadByNameWithCb /* 51 */:
                            Bundle bundleAssetFileDownloadByNameWithCb = assetFileDownloadByNameWithCb(C08520qb.A0I(parcel), AssetResultCallbackInterface.Stub.asInterface(parcel.readStrongBinder()));
                            parcel2.writeNoException();
                            C08520qb.A11(parcel2, bundleAssetFileDownloadByNameWithCb, 1);
                            return true;
                        case TRANSACTION_assetFileDownloadCancelByIdWithCb /* 52 */:
                            Bundle bundleAssetFileDownloadCancelByIdWithCb = assetFileDownloadCancelByIdWithCb(C08520qb.A0I(parcel), AssetResultCallbackInterface.Stub.asInterface(parcel.readStrongBinder()));
                            parcel2.writeNoException();
                            C08520qb.A11(parcel2, bundleAssetFileDownloadCancelByIdWithCb, 1);
                            return true;
                        case TRANSACTION_assetFileDownloadCancelByNameWithCb /* 53 */:
                            Bundle bundleAssetFileDownloadCancelByNameWithCb = assetFileDownloadCancelByNameWithCb(C08520qb.A0I(parcel), AssetResultCallbackInterface.Stub.asInterface(parcel.readStrongBinder()));
                            parcel2.writeNoException();
                            C08520qb.A11(parcel2, bundleAssetFileDownloadCancelByNameWithCb, 1);
                            return true;
                        case TRANSACTION_getPlatformIntegrityAttestationToken /* 54 */:
                            Bundle platformIntegrityAttestationToken = getPlatformIntegrityAttestationToken(C08520qb.A0I(parcel));
                            parcel2.writeNoException();
                            C08520qb.A11(parcel2, platformIntegrityAttestationToken, 1);
                            return true;
                    }
                }
                if (i == 1598968902) {
                    parcel2.writeString(OVRServiceInterface.DESCRIPTOR);
                    return true;
                }
            }
            return super.onTransact(i, parcel, parcel2, i2);
        }

        public static class Proxy implements OVRServiceInterface {
            public IBinder mRemote;

            public String getInterfaceDescriptor() {
                return OVRServiceInterface.DESCRIPTOR;
            }

            public Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public Bundle assetFileDeleteById(Bundle bundle) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    C08520qb.A1b(parcelObtain, bundle);
                    return C08520qb.A0H(this.mRemote, parcelObtain, parcelObtain2, 33);
                } catch (Throwable th) {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                    throw th;
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public Bundle assetFileDeleteByName(Bundle bundle) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    C08520qb.A1b(parcelObtain, bundle);
                    return C08520qb.A0H(this.mRemote, parcelObtain, parcelObtain2, 34);
                } catch (Throwable th) {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                    throw th;
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public Bundle assetFileDownloadById(Bundle bundle) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    C08520qb.A1b(parcelObtain, bundle);
                    return C08520qb.A0H(this.mRemote, parcelObtain, parcelObtain2, 29);
                } catch (Throwable th) {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                    throw th;
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public Bundle assetFileDownloadByIdWithCb(Bundle bundle, AssetResultCallbackInterface assetResultCallbackInterface) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    C08520qb.A1b(parcelObtain, bundle);
                    parcelObtain.writeStrongInterface(assetResultCallbackInterface);
                    return C08520qb.A0H(this.mRemote, parcelObtain, parcelObtain2, 50);
                } catch (Throwable th) {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                    throw th;
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public Bundle assetFileDownloadByName(Bundle bundle) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    C08520qb.A1b(parcelObtain, bundle);
                    return C08520qb.A0H(this.mRemote, parcelObtain, parcelObtain2, 30);
                } catch (Throwable th) {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                    throw th;
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public Bundle assetFileDownloadByNameWithCb(Bundle bundle, AssetResultCallbackInterface assetResultCallbackInterface) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    C08520qb.A1b(parcelObtain, bundle);
                    parcelObtain.writeStrongInterface(assetResultCallbackInterface);
                    return C08520qb.A0H(this.mRemote, parcelObtain, parcelObtain2, 51);
                } catch (Throwable th) {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                    throw th;
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public Bundle assetFileDownloadCancelById(Bundle bundle) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    C08520qb.A1b(parcelObtain, bundle);
                    return C08520qb.A0H(this.mRemote, parcelObtain, parcelObtain2, 31);
                } catch (Throwable th) {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                    throw th;
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public Bundle assetFileDownloadCancelByIdWithCb(Bundle bundle, AssetResultCallbackInterface assetResultCallbackInterface) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    C08520qb.A1b(parcelObtain, bundle);
                    parcelObtain.writeStrongInterface(assetResultCallbackInterface);
                    return C08520qb.A0H(this.mRemote, parcelObtain, parcelObtain2, 52);
                } catch (Throwable th) {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                    throw th;
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public Bundle assetFileDownloadCancelByName(Bundle bundle) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    C08520qb.A1b(parcelObtain, bundle);
                    return C08520qb.A0H(this.mRemote, parcelObtain, parcelObtain2, 32);
                } catch (Throwable th) {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                    throw th;
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public Bundle assetFileDownloadCancelByNameWithCb(Bundle bundle, AssetResultCallbackInterface assetResultCallbackInterface) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    C08520qb.A1b(parcelObtain, bundle);
                    parcelObtain.writeStrongInterface(assetResultCallbackInterface);
                    return C08520qb.A0H(this.mRemote, parcelObtain, parcelObtain2, 53);
                } catch (Throwable th) {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                    throw th;
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public Bundle assetFileList() throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(OVRServiceInterface.DESCRIPTOR);
                    return C08520qb.A0H(this.mRemote, parcelObtain, parcelObtain2, 37);
                } catch (Throwable th) {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                    throw th;
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public Bundle assetFileStatusById(Bundle bundle) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    C08520qb.A1b(parcelObtain, bundle);
                    return C08520qb.A0H(this.mRemote, parcelObtain, parcelObtain2, 35);
                } catch (Throwable th) {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                    throw th;
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public Bundle assetFileStatusByName(Bundle bundle) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    C08520qb.A1b(parcelObtain, bundle);
                    return C08520qb.A0H(this.mRemote, parcelObtain, parcelObtain2, 36);
                } catch (Throwable th) {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                    throw th;
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public Bundle getAppScopedAccessToken(Bundle bundle) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    C08520qb.A1b(parcelObtain, bundle);
                    return C08520qb.A0H(this.mRemote, parcelObtain, parcelObtain2, 5);
                } catch (Throwable th) {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                    throw th;
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public Bundle getBaseURLEndpoint(Bundle bundle) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    C08520qb.A1b(parcelObtain, bundle);
                    return C08520qb.A0H(this.mRemote, parcelObtain, parcelObtain2, 6);
                } catch (Throwable th) {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                    throw th;
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public Bundle getCloudStorage2UserDirectoryPath(Bundle bundle) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    C08520qb.A1b(parcelObtain, bundle);
                    return C08520qb.A0H(this.mRemote, parcelObtain, parcelObtain2, 40);
                } catch (Throwable th) {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                    throw th;
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public Bundle getCurrentMapUuid(Bundle bundle) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    C08520qb.A1b(parcelObtain, bundle);
                    return C08520qb.A0H(this.mRemote, parcelObtain, parcelObtain2, 45);
                } catch (Throwable th) {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                    throw th;
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public Bundle getDeviceScopedAccessToken(Bundle bundle) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    C08520qb.A1b(parcelObtain, bundle);
                    return C08520qb.A0H(this.mRemote, parcelObtain, parcelObtain2, 48);
                } catch (Throwable th) {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                    throw th;
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public Bundle getEntitlementCheckBundle(Bundle bundle) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    C08520qb.A1b(parcelObtain, bundle);
                    return C08520qb.A0H(this.mRemote, parcelObtain, parcelObtain2, 7);
                } catch (Throwable th) {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                    throw th;
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public Intent getIAPCheckoutFlowIntent(String str, Bundle bundle) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(OVRServiceInterface.DESCRIPTOR);
                    parcelObtain.writeString(str);
                    C08520qb.A11(parcelObtain, bundle, 0);
                    this.mRemote.transact(2, parcelObtain, parcelObtain2, 0);
                    parcelObtain2.readException();
                    return (Intent) C08520qb.A0h(parcelObtain2, Intent.CREATOR);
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
                    C08520qb.A1b(parcelObtain, bundle);
                    return C08520qb.A0H(this.mRemote, parcelObtain, parcelObtain2, 11);
                } catch (Throwable th) {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                    throw th;
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public Intent getInvitableUsersFlowIntent(Bundle bundle) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    this.mRemote.transact(10, parcelObtain, parcelObtain2, C08520qb.A1b(parcelObtain, bundle) ? 1 : 0);
                    parcelObtain2.readException();
                    return (Intent) C08520qb.A0h(parcelObtain2, Intent.CREATOR);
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
                    C08520qb.A1b(parcelObtain, bundle);
                    return C08520qb.A0H(this.mRemote, parcelObtain, parcelObtain2, 9);
                } catch (Throwable th) {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                    throw th;
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public Bundle getMicrophoneAvailability(Bundle bundle) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    C08520qb.A1b(parcelObtain, bundle);
                    return C08520qb.A0H(this.mRemote, parcelObtain, parcelObtain2, 49);
                } catch (Throwable th) {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                    throw th;
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public Bundle getPlatformIntegrityAttestationToken(Bundle bundle) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    C08520qb.A1b(parcelObtain, bundle);
                    return C08520qb.A0H(this.mRemote, parcelObtain, parcelObtain2, 54);
                } catch (Throwable th) {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                    throw th;
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public Bundle getSharedMicrophoneData(Bundle bundle) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    C08520qb.A1b(parcelObtain, bundle);
                    return C08520qb.A0H(this.mRemote, parcelObtain, parcelObtain2, 23);
                } catch (Throwable th) {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                    throw th;
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public ParcelFileDescriptor getSharedMicrophoneSocketFD(Bundle bundle) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    this.mRemote.transact(24, parcelObtain, parcelObtain2, C08520qb.A1b(parcelObtain, bundle) ? 1 : 0);
                    parcelObtain2.readException();
                    return (ParcelFileDescriptor) C08520qb.A0h(parcelObtain2, ParcelFileDescriptor.CREATOR);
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
                    C08520qb.A1b(parcelObtain, bundle);
                    return C08520qb.A0H(this.mRemote, parcelObtain, parcelObtain2, 15);
                } catch (Throwable th) {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                    throw th;
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public String getSystemVoipMicrophoneMuted(Bundle bundle) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    this.mRemote.transact(18, parcelObtain, parcelObtain2, C08520qb.A1b(parcelObtain, bundle) ? 1 : 0);
                    parcelObtain2.readException();
                    return parcelObtain2.readString();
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
                    boolean zA1b = C08520qb.A1b(parcelObtain, bundle);
                    if (C08520qb.A04(this.mRemote, parcelObtain, parcelObtain2, 16) != 0) {
                        zA1b = true;
                    }
                    return zA1b;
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
                    this.mRemote.transact(17, parcelObtain, parcelObtain2, C08520qb.A1b(parcelObtain, bundle) ? 1 : 0);
                    parcelObtain2.readException();
                    return parcelObtain2.readString();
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
                    C08520qb.A1b(parcelObtain, bundle);
                    return C08520qb.A0H(this.mRemote, parcelObtain, parcelObtain2, 44);
                } catch (Throwable th) {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                    throw th;
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public int isAppEntitled() throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(OVRServiceInterface.DESCRIPTOR);
                    C08520qb.A0z(this.mRemote, parcelObtain, parcelObtain2, 1);
                    return parcelObtain2.readInt();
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
                    C08520qb.A1b(parcelObtain, bundle);
                    return C08520qb.A0H(this.mRemote, parcelObtain, parcelObtain2, 38);
                } catch (Throwable th) {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                    throw th;
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public Bundle languagePackSetCurrent(Bundle bundle) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    C08520qb.A1b(parcelObtain, bundle);
                    return C08520qb.A0H(this.mRemote, parcelObtain, parcelObtain2, 39);
                } catch (Throwable th) {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                    throw th;
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public Bundle launchOtherApp(Bundle bundle) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    C08520qb.A1b(parcelObtain, bundle);
                    return C08520qb.A0H(this.mRemote, parcelObtain, parcelObtain2, 41);
                } catch (Throwable th) {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                    throw th;
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public Map loadPublicProfileForUser(String str) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(OVRServiceInterface.DESCRIPTOR);
                    parcelObtain.writeString(str);
                    C08520qb.A0z(this.mRemote, parcelObtain, parcelObtain2, 3);
                    return parcelObtain2.readHashMap(getClass().getClassLoader());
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
                    parcelObtain.writeInterfaceToken(OVRServiceInterface.DESCRIPTOR);
                    parcelObtain.writeString(str);
                    C08520qb.A11(parcelObtain, bundle, 0);
                    return C08520qb.A0H(this.mRemote, parcelObtain, parcelObtain2, 8);
                } catch (Throwable th) {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                    throw th;
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public Bundle partyChatGetVolume(Bundle bundle) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    C08520qb.A1b(parcelObtain, bundle);
                    return C08520qb.A0H(this.mRemote, parcelObtain, parcelObtain2, 22);
                } catch (Throwable th) {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                    throw th;
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public Bundle partyChatSetVolume(Bundle bundle) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    C08520qb.A1b(parcelObtain, bundle);
                    return C08520qb.A0H(this.mRemote, parcelObtain, parcelObtain2, 21);
                } catch (Throwable th) {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                    throw th;
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public Bundle registerProcessToken(Bundle bundle) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    C08520qb.A1b(parcelObtain, bundle);
                    return C08520qb.A0H(this.mRemote, parcelObtain, parcelObtain2, 43);
                } catch (Throwable th) {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                    throw th;
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public Bundle requestMap(Bundle bundle) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    C08520qb.A1b(parcelObtain, bundle);
                    return C08520qb.A0H(this.mRemote, parcelObtain, parcelObtain2, 47);
                } catch (Throwable th) {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                    throw th;
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public Map savePublicProfileData(String str, String str2, String str3, String str4) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    C08530qc.A10(parcelObtain, OVRServiceInterface.DESCRIPTOR, str, str2);
                    parcelObtain.writeString(str3);
                    parcelObtain.writeString(str4);
                    C08520qb.A0z(this.mRemote, parcelObtain, parcelObtain2, 4);
                    return parcelObtain2.readHashMap(getClass().getClassLoader());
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
                    C08520qb.A1b(parcelObtain, bundle);
                    return C08520qb.A0H(this.mRemote, parcelObtain, parcelObtain2, 42);
                } catch (Throwable th) {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                    throw th;
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public Bundle setSystemVoipMicrophoneMuted(Bundle bundle) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    C08520qb.A1b(parcelObtain, bundle);
                    return C08520qb.A0H(this.mRemote, parcelObtain, parcelObtain2, 13);
                } catch (Throwable th) {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                    throw th;
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public ParcelFileDescriptor setSystemVoipPassthrough(Bundle bundle) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    this.mRemote.transact(12, parcelObtain, parcelObtain2, C08520qb.A1b(parcelObtain, bundle) ? 1 : 0);
                    parcelObtain2.readException();
                    return (ParcelFileDescriptor) C08520qb.A0h(parcelObtain2, ParcelFileDescriptor.CREATOR);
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
                    C08520qb.A1b(parcelObtain, bundle);
                    return C08520qb.A0H(this.mRemote, parcelObtain, parcelObtain2, 14);
                } catch (Throwable th) {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                    throw th;
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public Bundle shareMap(Bundle bundle) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    C08520qb.A1b(parcelObtain, bundle);
                    return C08520qb.A0H(this.mRemote, parcelObtain, parcelObtain2, 46);
                } catch (Throwable th) {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                    throw th;
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public void sharedMicrophoneDisableNoiseSuppressor(Bundle bundle) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    this.mRemote.transact(26, parcelObtain, parcelObtain2, C08520qb.A1b(parcelObtain, bundle) ? 1 : 0);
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
                    this.mRemote.transact(27, parcelObtain, parcelObtain2, C08520qb.A1b(parcelObtain, bundle) ? 1 : 0);
                    parcelObtain2.readException();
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
                    C08520qb.A1b(parcelObtain, bundle);
                    return C08520qb.A0H(this.mRemote, parcelObtain, parcelObtain2, 25);
                } catch (Throwable th) {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                    throw th;
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public Bundle startPartyChat(Bundle bundle) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    C08520qb.A1b(parcelObtain, bundle);
                    return C08520qb.A0H(this.mRemote, parcelObtain, parcelObtain2, 19);
                } catch (Throwable th) {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                    throw th;
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public Bundle stopPartyChat(Bundle bundle) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    C08520qb.A1b(parcelObtain, bundle);
                    return C08520qb.A0H(this.mRemote, parcelObtain, parcelObtain2, 20);
                } catch (Throwable th) {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                    throw th;
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public Bundle updatePlatformContext(Bundle bundle) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    C08520qb.A1b(parcelObtain, bundle);
                    return C08520qb.A0H(this.mRemote, parcelObtain, parcelObtain2, 28);
                } catch (Throwable th) {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                    throw th;
                }
            }
        }

        public static OVRServiceInterface asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface iInterfaceQueryLocalInterface = iBinder.queryLocalInterface(OVRServiceInterface.DESCRIPTOR);
            return (iInterfaceQueryLocalInterface == null || !(iInterfaceQueryLocalInterface instanceof OVRServiceInterface)) ? new Proxy(iBinder) : (OVRServiceInterface) iInterfaceQueryLocalInterface;
        }

        public Stub() {
            attachInterface(this, OVRServiceInterface.DESCRIPTOR);
        }
    }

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

    public static class _Parcel {
        public static <T> T readTypedObject(Parcel parcel, Parcelable.Creator<T> creator) {
            return (T) C08520qb.A0h(parcel, creator);
        }

        public static <T extends Parcelable> void writeTypedObject(Parcel parcel, T t, int i) {
            C08520qb.A11(parcel, t, i);
        }
    }
}
