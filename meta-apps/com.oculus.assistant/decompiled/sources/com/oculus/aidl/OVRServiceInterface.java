package com.oculus.aidl;

import X.C0S9;
import android.content.Intent;
import android.os.Binder;
import android.os.Bundle;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.ParcelFileDescriptor;
import android.os.Parcelable;
import com.oculus.aidl.AssetResultCallbackInterface;
import java.util.Map;

/* loaded from: classes2.dex */
public interface OVRServiceInterface extends IInterface {
    public static final String DESCRIPTOR = "com.oculus.aidl.OVRServiceInterface";

    public class Default implements OVRServiceInterface {
        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }

        @Override // com.oculus.aidl.OVRServiceInterface
        public Bundle assetFileDeleteById(Bundle bundle) {
            return null;
        }

        @Override // com.oculus.aidl.OVRServiceInterface
        public Bundle assetFileDeleteByName(Bundle bundle) {
            return null;
        }

        @Override // com.oculus.aidl.OVRServiceInterface
        public Bundle assetFileDownloadById(Bundle bundle) {
            return null;
        }

        @Override // com.oculus.aidl.OVRServiceInterface
        public Bundle assetFileDownloadByIdWithCb(Bundle bundle, AssetResultCallbackInterface assetResultCallbackInterface) {
            return null;
        }

        @Override // com.oculus.aidl.OVRServiceInterface
        public Bundle assetFileDownloadByName(Bundle bundle) {
            return null;
        }

        @Override // com.oculus.aidl.OVRServiceInterface
        public Bundle assetFileDownloadByNameWithCb(Bundle bundle, AssetResultCallbackInterface assetResultCallbackInterface) {
            return null;
        }

        @Override // com.oculus.aidl.OVRServiceInterface
        public Bundle assetFileDownloadCancelById(Bundle bundle) {
            return null;
        }

        @Override // com.oculus.aidl.OVRServiceInterface
        public Bundle assetFileDownloadCancelByIdWithCb(Bundle bundle, AssetResultCallbackInterface assetResultCallbackInterface) {
            return null;
        }

        @Override // com.oculus.aidl.OVRServiceInterface
        public Bundle assetFileDownloadCancelByName(Bundle bundle) {
            return null;
        }

        @Override // com.oculus.aidl.OVRServiceInterface
        public Bundle assetFileDownloadCancelByNameWithCb(Bundle bundle, AssetResultCallbackInterface assetResultCallbackInterface) {
            return null;
        }

        @Override // com.oculus.aidl.OVRServiceInterface
        public Bundle assetFileList() {
            return null;
        }

        @Override // com.oculus.aidl.OVRServiceInterface
        public Bundle assetFileStatusById(Bundle bundle) {
            return null;
        }

        @Override // com.oculus.aidl.OVRServiceInterface
        public Bundle assetFileStatusByName(Bundle bundle) {
            return null;
        }

        @Override // com.oculus.aidl.OVRServiceInterface
        public Bundle getAppScopedAccessToken(Bundle bundle) {
            return null;
        }

        @Override // com.oculus.aidl.OVRServiceInterface
        public Bundle getBaseURLEndpoint(Bundle bundle) {
            return null;
        }

        @Override // com.oculus.aidl.OVRServiceInterface
        public Bundle getCloudStorage2UserDirectoryPath(Bundle bundle) {
            return null;
        }

        @Override // com.oculus.aidl.OVRServiceInterface
        public Bundle getCurrentMapUuid(Bundle bundle) {
            return null;
        }

        @Override // com.oculus.aidl.OVRServiceInterface
        public Bundle getDeviceScopedAccessToken(Bundle bundle) {
            return null;
        }

        @Override // com.oculus.aidl.OVRServiceInterface
        public Bundle getEntitlementCheckBundle(Bundle bundle) {
            return null;
        }

        @Override // com.oculus.aidl.OVRServiceInterface
        public Intent getIAPCheckoutFlowIntent(String str, Bundle bundle) {
            return null;
        }

        @Override // com.oculus.aidl.OVRServiceInterface
        public Bundle getInstalledVRApplications(Bundle bundle) {
            return null;
        }

        @Override // com.oculus.aidl.OVRServiceInterface
        public Intent getInvitableUsersFlowIntent(Bundle bundle) {
            return null;
        }

        @Override // com.oculus.aidl.OVRServiceInterface
        public Bundle getLatestAvailableAppInformation(Bundle bundle) {
            return null;
        }

        @Override // com.oculus.aidl.OVRServiceInterface
        public Bundle getMicrophoneAvailability(Bundle bundle) {
            return null;
        }

        @Override // com.oculus.aidl.OVRServiceInterface
        public Bundle getPlatformIntegrityAttestationToken(Bundle bundle) {
            return null;
        }

        @Override // com.oculus.aidl.OVRServiceInterface
        public Bundle getSharedMicrophoneData(Bundle bundle) {
            return null;
        }

        @Override // com.oculus.aidl.OVRServiceInterface
        public ParcelFileDescriptor getSharedMicrophoneSocketFD(Bundle bundle) {
            return null;
        }

        @Override // com.oculus.aidl.OVRServiceInterface
        public Bundle getSystemVoipData(Bundle bundle) {
            return null;
        }

        @Override // com.oculus.aidl.OVRServiceInterface
        public String getSystemVoipMicrophoneMuted(Bundle bundle) {
            return null;
        }

        @Override // com.oculus.aidl.OVRServiceInterface
        public boolean getSystemVoipPassthrough(Bundle bundle) {
            return false;
        }

        @Override // com.oculus.aidl.OVRServiceInterface
        public String getSystemVoipStatus(Bundle bundle) {
            return null;
        }

        @Override // com.oculus.aidl.OVRServiceInterface
        public Bundle getViewerPurchasesDurableCacheJSON(Bundle bundle) {
            return null;
        }

        @Override // com.oculus.aidl.OVRServiceInterface
        public int isAppEntitled() {
            return 0;
        }

        @Override // com.oculus.aidl.OVRServiceInterface
        public Bundle languagePackGetCurrent(Bundle bundle) {
            return null;
        }

        @Override // com.oculus.aidl.OVRServiceInterface
        public Bundle languagePackSetCurrent(Bundle bundle) {
            return null;
        }

        @Override // com.oculus.aidl.OVRServiceInterface
        public Bundle launchOtherApp(Bundle bundle) {
            return null;
        }

        @Override // com.oculus.aidl.OVRServiceInterface
        public Map loadPublicProfileForUser(String str) {
            return null;
        }

        @Override // com.oculus.aidl.OVRServiceInterface
        public Bundle logToMarauder(String str, Bundle bundle) {
            return null;
        }

        @Override // com.oculus.aidl.OVRServiceInterface
        public Bundle partyChatGetVolume(Bundle bundle) {
            return null;
        }

        @Override // com.oculus.aidl.OVRServiceInterface
        public Bundle partyChatSetVolume(Bundle bundle) {
            return null;
        }

        @Override // com.oculus.aidl.OVRServiceInterface
        public Bundle registerProcessToken(Bundle bundle) {
            return null;
        }

        @Override // com.oculus.aidl.OVRServiceInterface
        public Bundle requestMap(Bundle bundle) {
            return null;
        }

        @Override // com.oculus.aidl.OVRServiceInterface
        public Map savePublicProfileData(String str, String str2, String str3, String str4) {
            return null;
        }

        @Override // com.oculus.aidl.OVRServiceInterface
        public Bundle setRichPresence(Bundle bundle) {
            return null;
        }

        @Override // com.oculus.aidl.OVRServiceInterface
        public Bundle setSystemVoipMicrophoneMuted(Bundle bundle) {
            return null;
        }

        @Override // com.oculus.aidl.OVRServiceInterface
        public ParcelFileDescriptor setSystemVoipPassthrough(Bundle bundle) {
            return null;
        }

        @Override // com.oculus.aidl.OVRServiceInterface
        public Bundle setSystemVoipSuppressed(Bundle bundle) {
            return null;
        }

        @Override // com.oculus.aidl.OVRServiceInterface
        public Bundle shareMap(Bundle bundle) {
            return null;
        }

        @Override // com.oculus.aidl.OVRServiceInterface
        public void sharedMicrophoneDisableNoiseSuppressor(Bundle bundle) {
        }

        @Override // com.oculus.aidl.OVRServiceInterface
        public void sharedMicrophoneEnableNoiseSuppressor(Bundle bundle) {
        }

        @Override // com.oculus.aidl.OVRServiceInterface
        public Bundle sharedMicrophoneStop(Bundle bundle) {
            return null;
        }

        @Override // com.oculus.aidl.OVRServiceInterface
        public Bundle startPartyChat(Bundle bundle) {
            return null;
        }

        @Override // com.oculus.aidl.OVRServiceInterface
        public Bundle stopPartyChat(Bundle bundle) {
            return null;
        }

        @Override // com.oculus.aidl.OVRServiceInterface
        public Bundle updatePlatformContext(Bundle bundle) {
            return null;
        }
    }

    public abstract class Stub extends Binder implements OVRServiceInterface {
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
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) {
            if (i >= 1) {
                if (i <= 16777215) {
                    parcel.enforceInterface(OVRServiceInterface.DESCRIPTOR);
                    switch (i) {
                        case 1:
                            int isAppEntitled = isAppEntitled();
                            parcel2.writeNoException();
                            parcel2.writeInt(isAppEntitled);
                            return true;
                        case 2:
                            Intent iAPCheckoutFlowIntent = getIAPCheckoutFlowIntent(parcel.readString(), C0S9.A0E(parcel));
                            parcel2.writeNoException();
                            C0S9.A0u(parcel2, iAPCheckoutFlowIntent, 1);
                            return true;
                        case 3:
                            Map loadPublicProfileForUser = loadPublicProfileForUser(parcel.readString());
                            parcel2.writeNoException();
                            parcel2.writeMap(loadPublicProfileForUser);
                            return true;
                        case 4:
                            Map savePublicProfileData = savePublicProfileData(parcel.readString(), parcel.readString(), parcel.readString(), parcel.readString());
                            parcel2.writeNoException();
                            parcel2.writeMap(savePublicProfileData);
                            return true;
                        case 5:
                            Bundle appScopedAccessToken = getAppScopedAccessToken(C0S9.A0E(parcel));
                            parcel2.writeNoException();
                            C0S9.A0u(parcel2, appScopedAccessToken, 1);
                            return true;
                        case TRANSACTION_getBaseURLEndpoint /* 6 */:
                            Bundle baseURLEndpoint = getBaseURLEndpoint(C0S9.A0E(parcel));
                            parcel2.writeNoException();
                            C0S9.A0u(parcel2, baseURLEndpoint, 1);
                            return true;
                        case 7:
                            Bundle entitlementCheckBundle = getEntitlementCheckBundle(C0S9.A0E(parcel));
                            parcel2.writeNoException();
                            C0S9.A0u(parcel2, entitlementCheckBundle, 1);
                            return true;
                        case 8:
                            Bundle logToMarauder = logToMarauder(parcel.readString(), C0S9.A0E(parcel));
                            parcel2.writeNoException();
                            C0S9.A0u(parcel2, logToMarauder, 1);
                            return true;
                        case TRANSACTION_getLatestAvailableAppInformation /* 9 */:
                            Bundle latestAvailableAppInformation = getLatestAvailableAppInformation(C0S9.A0E(parcel));
                            parcel2.writeNoException();
                            C0S9.A0u(parcel2, latestAvailableAppInformation, 1);
                            return true;
                        case TRANSACTION_getInvitableUsersFlowIntent /* 10 */:
                            Intent invitableUsersFlowIntent = getInvitableUsersFlowIntent(C0S9.A0E(parcel));
                            parcel2.writeNoException();
                            C0S9.A0u(parcel2, invitableUsersFlowIntent, 1);
                            return true;
                        case TRANSACTION_getInstalledVRApplications /* 11 */:
                            Bundle installedVRApplications = getInstalledVRApplications(C0S9.A0E(parcel));
                            parcel2.writeNoException();
                            C0S9.A0u(parcel2, installedVRApplications, 1);
                            return true;
                        case TRANSACTION_setSystemVoipPassthrough /* 12 */:
                            ParcelFileDescriptor systemVoipPassthrough = setSystemVoipPassthrough(C0S9.A0E(parcel));
                            parcel2.writeNoException();
                            C0S9.A0u(parcel2, systemVoipPassthrough, 1);
                            return true;
                        case TRANSACTION_setSystemVoipMicrophoneMuted /* 13 */:
                            Bundle systemVoipMicrophoneMuted = setSystemVoipMicrophoneMuted(C0S9.A0E(parcel));
                            parcel2.writeNoException();
                            C0S9.A0u(parcel2, systemVoipMicrophoneMuted, 1);
                            return true;
                        case TRANSACTION_setSystemVoipSuppressed /* 14 */:
                            Bundle systemVoipSuppressed = setSystemVoipSuppressed(C0S9.A0E(parcel));
                            parcel2.writeNoException();
                            C0S9.A0u(parcel2, systemVoipSuppressed, 1);
                            return true;
                        case TRANSACTION_getSystemVoipData /* 15 */:
                            Bundle systemVoipData = getSystemVoipData(C0S9.A0E(parcel));
                            parcel2.writeNoException();
                            C0S9.A0u(parcel2, systemVoipData, 1);
                            return true;
                        case 16:
                            boolean systemVoipPassthrough2 = getSystemVoipPassthrough(C0S9.A0E(parcel));
                            parcel2.writeNoException();
                            parcel2.writeInt(systemVoipPassthrough2 ? 1 : 0);
                            return true;
                        case TRANSACTION_getSystemVoipStatus /* 17 */:
                            String systemVoipStatus = getSystemVoipStatus(C0S9.A0E(parcel));
                            parcel2.writeNoException();
                            parcel2.writeString(systemVoipStatus);
                            return true;
                        case TRANSACTION_getSystemVoipMicrophoneMuted /* 18 */:
                            String systemVoipMicrophoneMuted2 = getSystemVoipMicrophoneMuted(C0S9.A0E(parcel));
                            parcel2.writeNoException();
                            parcel2.writeString(systemVoipMicrophoneMuted2);
                            return true;
                        case TRANSACTION_startPartyChat /* 19 */:
                            Bundle startPartyChat = startPartyChat(C0S9.A0E(parcel));
                            parcel2.writeNoException();
                            C0S9.A0u(parcel2, startPartyChat, 1);
                            return true;
                        case 20:
                            Bundle stopPartyChat = stopPartyChat(C0S9.A0E(parcel));
                            parcel2.writeNoException();
                            C0S9.A0u(parcel2, stopPartyChat, 1);
                            return true;
                        case TRANSACTION_partyChatSetVolume /* 21 */:
                            Bundle partyChatSetVolume = partyChatSetVolume(C0S9.A0E(parcel));
                            parcel2.writeNoException();
                            C0S9.A0u(parcel2, partyChatSetVolume, 1);
                            return true;
                        case TRANSACTION_partyChatGetVolume /* 22 */:
                            Bundle partyChatGetVolume = partyChatGetVolume(C0S9.A0E(parcel));
                            parcel2.writeNoException();
                            C0S9.A0u(parcel2, partyChatGetVolume, 1);
                            return true;
                        case TRANSACTION_getSharedMicrophoneData /* 23 */:
                            Bundle sharedMicrophoneData = getSharedMicrophoneData(C0S9.A0E(parcel));
                            parcel2.writeNoException();
                            C0S9.A0u(parcel2, sharedMicrophoneData, 1);
                            return true;
                        case TRANSACTION_getSharedMicrophoneSocketFD /* 24 */:
                            ParcelFileDescriptor sharedMicrophoneSocketFD = getSharedMicrophoneSocketFD(C0S9.A0E(parcel));
                            parcel2.writeNoException();
                            C0S9.A0u(parcel2, sharedMicrophoneSocketFD, 1);
                            return true;
                        case TRANSACTION_sharedMicrophoneStop /* 25 */:
                            Bundle sharedMicrophoneStop = sharedMicrophoneStop(C0S9.A0E(parcel));
                            parcel2.writeNoException();
                            C0S9.A0u(parcel2, sharedMicrophoneStop, 1);
                            return true;
                        case TRANSACTION_sharedMicrophoneDisableNoiseSuppressor /* 26 */:
                            sharedMicrophoneDisableNoiseSuppressor(C0S9.A0E(parcel));
                            parcel2.writeNoException();
                            return true;
                        case TRANSACTION_sharedMicrophoneEnableNoiseSuppressor /* 27 */:
                            sharedMicrophoneEnableNoiseSuppressor(C0S9.A0E(parcel));
                            parcel2.writeNoException();
                            return true;
                        case TRANSACTION_updatePlatformContext /* 28 */:
                            Bundle updatePlatformContext = updatePlatformContext(C0S9.A0E(parcel));
                            parcel2.writeNoException();
                            C0S9.A0u(parcel2, updatePlatformContext, 1);
                            return true;
                        case TRANSACTION_assetFileDownloadById /* 29 */:
                            Bundle assetFileDownloadById = assetFileDownloadById(C0S9.A0E(parcel));
                            parcel2.writeNoException();
                            C0S9.A0u(parcel2, assetFileDownloadById, 1);
                            return true;
                        case TRANSACTION_assetFileDownloadByName /* 30 */:
                            Bundle assetFileDownloadByName = assetFileDownloadByName(C0S9.A0E(parcel));
                            parcel2.writeNoException();
                            C0S9.A0u(parcel2, assetFileDownloadByName, 1);
                            return true;
                        case 31:
                            Bundle assetFileDownloadCancelById = assetFileDownloadCancelById(C0S9.A0E(parcel));
                            parcel2.writeNoException();
                            C0S9.A0u(parcel2, assetFileDownloadCancelById, 1);
                            return true;
                        case 32:
                            Bundle assetFileDownloadCancelByName = assetFileDownloadCancelByName(C0S9.A0E(parcel));
                            parcel2.writeNoException();
                            C0S9.A0u(parcel2, assetFileDownloadCancelByName, 1);
                            return true;
                        case TRANSACTION_assetFileDeleteById /* 33 */:
                            Bundle assetFileDeleteById = assetFileDeleteById(C0S9.A0E(parcel));
                            parcel2.writeNoException();
                            C0S9.A0u(parcel2, assetFileDeleteById, 1);
                            return true;
                        case TRANSACTION_assetFileDeleteByName /* 34 */:
                            Bundle assetFileDeleteByName = assetFileDeleteByName(C0S9.A0E(parcel));
                            parcel2.writeNoException();
                            C0S9.A0u(parcel2, assetFileDeleteByName, 1);
                            return true;
                        case TRANSACTION_assetFileStatusById /* 35 */:
                            Bundle assetFileStatusById = assetFileStatusById(C0S9.A0E(parcel));
                            parcel2.writeNoException();
                            C0S9.A0u(parcel2, assetFileStatusById, 1);
                            return true;
                        case TRANSACTION_assetFileStatusByName /* 36 */:
                            Bundle assetFileStatusByName = assetFileStatusByName(C0S9.A0E(parcel));
                            parcel2.writeNoException();
                            C0S9.A0u(parcel2, assetFileStatusByName, 1);
                            return true;
                        case TRANSACTION_assetFileList /* 37 */:
                            Bundle assetFileList = assetFileList();
                            parcel2.writeNoException();
                            C0S9.A0u(parcel2, assetFileList, 1);
                            return true;
                        case TRANSACTION_languagePackGetCurrent /* 38 */:
                            Bundle languagePackGetCurrent = languagePackGetCurrent(C0S9.A0E(parcel));
                            parcel2.writeNoException();
                            C0S9.A0u(parcel2, languagePackGetCurrent, 1);
                            return true;
                        case TRANSACTION_languagePackSetCurrent /* 39 */:
                            Bundle languagePackSetCurrent = languagePackSetCurrent(C0S9.A0E(parcel));
                            parcel2.writeNoException();
                            C0S9.A0u(parcel2, languagePackSetCurrent, 1);
                            return true;
                        case TRANSACTION_getCloudStorage2UserDirectoryPath /* 40 */:
                            Bundle cloudStorage2UserDirectoryPath = getCloudStorage2UserDirectoryPath(C0S9.A0E(parcel));
                            parcel2.writeNoException();
                            C0S9.A0u(parcel2, cloudStorage2UserDirectoryPath, 1);
                            return true;
                        case TRANSACTION_launchOtherApp /* 41 */:
                            Bundle launchOtherApp = launchOtherApp(C0S9.A0E(parcel));
                            parcel2.writeNoException();
                            C0S9.A0u(parcel2, launchOtherApp, 1);
                            return true;
                        case TRANSACTION_setRichPresence /* 42 */:
                            Bundle richPresence = setRichPresence(C0S9.A0E(parcel));
                            parcel2.writeNoException();
                            C0S9.A0u(parcel2, richPresence, 1);
                            return true;
                        case TRANSACTION_registerProcessToken /* 43 */:
                            Bundle registerProcessToken = registerProcessToken(C0S9.A0E(parcel));
                            parcel2.writeNoException();
                            C0S9.A0u(parcel2, registerProcessToken, 1);
                            return true;
                        case TRANSACTION_getViewerPurchasesDurableCacheJSON /* 44 */:
                            Bundle viewerPurchasesDurableCacheJSON = getViewerPurchasesDurableCacheJSON(C0S9.A0E(parcel));
                            parcel2.writeNoException();
                            C0S9.A0u(parcel2, viewerPurchasesDurableCacheJSON, 1);
                            return true;
                        case TRANSACTION_getCurrentMapUuid /* 45 */:
                            Bundle currentMapUuid = getCurrentMapUuid(C0S9.A0E(parcel));
                            parcel2.writeNoException();
                            C0S9.A0u(parcel2, currentMapUuid, 1);
                            return true;
                        case TRANSACTION_shareMap /* 46 */:
                            Bundle shareMap = shareMap(C0S9.A0E(parcel));
                            parcel2.writeNoException();
                            C0S9.A0u(parcel2, shareMap, 1);
                            return true;
                        case TRANSACTION_requestMap /* 47 */:
                            Bundle requestMap = requestMap(C0S9.A0E(parcel));
                            parcel2.writeNoException();
                            C0S9.A0u(parcel2, requestMap, 1);
                            return true;
                        case TRANSACTION_getDeviceScopedAccessToken /* 48 */:
                            Bundle deviceScopedAccessToken = getDeviceScopedAccessToken(C0S9.A0E(parcel));
                            parcel2.writeNoException();
                            C0S9.A0u(parcel2, deviceScopedAccessToken, 1);
                            return true;
                        case TRANSACTION_getMicrophoneAvailability /* 49 */:
                            Bundle microphoneAvailability = getMicrophoneAvailability(C0S9.A0E(parcel));
                            parcel2.writeNoException();
                            C0S9.A0u(parcel2, microphoneAvailability, 1);
                            return true;
                        case 50:
                            Bundle assetFileDownloadByIdWithCb = assetFileDownloadByIdWithCb(C0S9.A0E(parcel), AssetResultCallbackInterface.Stub.asInterface(parcel.readStrongBinder()));
                            parcel2.writeNoException();
                            C0S9.A0u(parcel2, assetFileDownloadByIdWithCb, 1);
                            return true;
                        case TRANSACTION_assetFileDownloadByNameWithCb /* 51 */:
                            Bundle assetFileDownloadByNameWithCb = assetFileDownloadByNameWithCb(C0S9.A0E(parcel), AssetResultCallbackInterface.Stub.asInterface(parcel.readStrongBinder()));
                            parcel2.writeNoException();
                            C0S9.A0u(parcel2, assetFileDownloadByNameWithCb, 1);
                            return true;
                        case TRANSACTION_assetFileDownloadCancelByIdWithCb /* 52 */:
                            Bundle assetFileDownloadCancelByIdWithCb = assetFileDownloadCancelByIdWithCb(C0S9.A0E(parcel), AssetResultCallbackInterface.Stub.asInterface(parcel.readStrongBinder()));
                            parcel2.writeNoException();
                            C0S9.A0u(parcel2, assetFileDownloadCancelByIdWithCb, 1);
                            return true;
                        case TRANSACTION_assetFileDownloadCancelByNameWithCb /* 53 */:
                            Bundle assetFileDownloadCancelByNameWithCb = assetFileDownloadCancelByNameWithCb(C0S9.A0E(parcel), AssetResultCallbackInterface.Stub.asInterface(parcel.readStrongBinder()));
                            parcel2.writeNoException();
                            C0S9.A0u(parcel2, assetFileDownloadCancelByNameWithCb, 1);
                            return true;
                        case TRANSACTION_getPlatformIntegrityAttestationToken /* 54 */:
                            Bundle platformIntegrityAttestationToken = getPlatformIntegrityAttestationToken(C0S9.A0E(parcel));
                            parcel2.writeNoException();
                            C0S9.A0u(parcel2, platformIntegrityAttestationToken, 1);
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

        public class Proxy implements OVRServiceInterface {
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
            public Bundle assetFileDeleteById(Bundle bundle) {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    C0S9.A1P(obtain, bundle);
                    return C0S9.A0D(this.mRemote, obtain, obtain2, 33);
                } catch (Throwable th) {
                    obtain2.recycle();
                    obtain.recycle();
                    throw th;
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public Bundle assetFileDeleteByName(Bundle bundle) {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    C0S9.A1P(obtain, bundle);
                    return C0S9.A0D(this.mRemote, obtain, obtain2, 34);
                } catch (Throwable th) {
                    obtain2.recycle();
                    obtain.recycle();
                    throw th;
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public Bundle assetFileDownloadById(Bundle bundle) {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    C0S9.A1P(obtain, bundle);
                    return C0S9.A0D(this.mRemote, obtain, obtain2, 29);
                } catch (Throwable th) {
                    obtain2.recycle();
                    obtain.recycle();
                    throw th;
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public Bundle assetFileDownloadByIdWithCb(Bundle bundle, AssetResultCallbackInterface assetResultCallbackInterface) {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    C0S9.A1P(obtain, bundle);
                    obtain.writeStrongInterface(assetResultCallbackInterface);
                    return C0S9.A0D(this.mRemote, obtain, obtain2, 50);
                } catch (Throwable th) {
                    obtain2.recycle();
                    obtain.recycle();
                    throw th;
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public Bundle assetFileDownloadByName(Bundle bundle) {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    C0S9.A1P(obtain, bundle);
                    return C0S9.A0D(this.mRemote, obtain, obtain2, 30);
                } catch (Throwable th) {
                    obtain2.recycle();
                    obtain.recycle();
                    throw th;
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public Bundle assetFileDownloadByNameWithCb(Bundle bundle, AssetResultCallbackInterface assetResultCallbackInterface) {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    C0S9.A1P(obtain, bundle);
                    obtain.writeStrongInterface(assetResultCallbackInterface);
                    return C0S9.A0D(this.mRemote, obtain, obtain2, 51);
                } catch (Throwable th) {
                    obtain2.recycle();
                    obtain.recycle();
                    throw th;
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public Bundle assetFileDownloadCancelById(Bundle bundle) {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    C0S9.A1P(obtain, bundle);
                    return C0S9.A0D(this.mRemote, obtain, obtain2, 31);
                } catch (Throwable th) {
                    obtain2.recycle();
                    obtain.recycle();
                    throw th;
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public Bundle assetFileDownloadCancelByIdWithCb(Bundle bundle, AssetResultCallbackInterface assetResultCallbackInterface) {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    C0S9.A1P(obtain, bundle);
                    obtain.writeStrongInterface(assetResultCallbackInterface);
                    return C0S9.A0D(this.mRemote, obtain, obtain2, 52);
                } catch (Throwable th) {
                    obtain2.recycle();
                    obtain.recycle();
                    throw th;
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public Bundle assetFileDownloadCancelByName(Bundle bundle) {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    C0S9.A1P(obtain, bundle);
                    return C0S9.A0D(this.mRemote, obtain, obtain2, 32);
                } catch (Throwable th) {
                    obtain2.recycle();
                    obtain.recycle();
                    throw th;
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public Bundle assetFileDownloadCancelByNameWithCb(Bundle bundle, AssetResultCallbackInterface assetResultCallbackInterface) {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    C0S9.A1P(obtain, bundle);
                    obtain.writeStrongInterface(assetResultCallbackInterface);
                    return C0S9.A0D(this.mRemote, obtain, obtain2, 53);
                } catch (Throwable th) {
                    obtain2.recycle();
                    obtain.recycle();
                    throw th;
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public Bundle assetFileList() {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(OVRServiceInterface.DESCRIPTOR);
                    return C0S9.A0D(this.mRemote, obtain, obtain2, 37);
                } catch (Throwable th) {
                    obtain2.recycle();
                    obtain.recycle();
                    throw th;
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public Bundle assetFileStatusById(Bundle bundle) {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    C0S9.A1P(obtain, bundle);
                    return C0S9.A0D(this.mRemote, obtain, obtain2, 35);
                } catch (Throwable th) {
                    obtain2.recycle();
                    obtain.recycle();
                    throw th;
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public Bundle assetFileStatusByName(Bundle bundle) {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    C0S9.A1P(obtain, bundle);
                    return C0S9.A0D(this.mRemote, obtain, obtain2, 36);
                } catch (Throwable th) {
                    obtain2.recycle();
                    obtain.recycle();
                    throw th;
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public Bundle getAppScopedAccessToken(Bundle bundle) {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    C0S9.A1P(obtain, bundle);
                    return C0S9.A0D(this.mRemote, obtain, obtain2, 5);
                } catch (Throwable th) {
                    obtain2.recycle();
                    obtain.recycle();
                    throw th;
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public Bundle getBaseURLEndpoint(Bundle bundle) {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    C0S9.A1P(obtain, bundle);
                    return C0S9.A0D(this.mRemote, obtain, obtain2, 6);
                } catch (Throwable th) {
                    obtain2.recycle();
                    obtain.recycle();
                    throw th;
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public Bundle getCloudStorage2UserDirectoryPath(Bundle bundle) {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    C0S9.A1P(obtain, bundle);
                    return C0S9.A0D(this.mRemote, obtain, obtain2, 40);
                } catch (Throwable th) {
                    obtain2.recycle();
                    obtain.recycle();
                    throw th;
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public Bundle getCurrentMapUuid(Bundle bundle) {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    C0S9.A1P(obtain, bundle);
                    return C0S9.A0D(this.mRemote, obtain, obtain2, 45);
                } catch (Throwable th) {
                    obtain2.recycle();
                    obtain.recycle();
                    throw th;
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public Bundle getDeviceScopedAccessToken(Bundle bundle) {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    C0S9.A1P(obtain, bundle);
                    return C0S9.A0D(this.mRemote, obtain, obtain2, 48);
                } catch (Throwable th) {
                    obtain2.recycle();
                    obtain.recycle();
                    throw th;
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public Bundle getEntitlementCheckBundle(Bundle bundle) {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    C0S9.A1P(obtain, bundle);
                    return C0S9.A0D(this.mRemote, obtain, obtain2, 7);
                } catch (Throwable th) {
                    obtain2.recycle();
                    obtain.recycle();
                    throw th;
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public Intent getIAPCheckoutFlowIntent(String str, Bundle bundle) {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(OVRServiceInterface.DESCRIPTOR);
                    obtain.writeString(str);
                    C0S9.A0u(obtain, bundle, 0);
                    this.mRemote.transact(2, obtain, obtain2, 0);
                    obtain2.readException();
                    return (Intent) C0S9.A0U(obtain2, Intent.CREATOR);
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public Bundle getInstalledVRApplications(Bundle bundle) {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    C0S9.A1P(obtain, bundle);
                    return C0S9.A0D(this.mRemote, obtain, obtain2, 11);
                } catch (Throwable th) {
                    obtain2.recycle();
                    obtain.recycle();
                    throw th;
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public Intent getInvitableUsersFlowIntent(Bundle bundle) {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    this.mRemote.transact(10, obtain, obtain2, C0S9.A1P(obtain, bundle) ? 1 : 0);
                    obtain2.readException();
                    return (Intent) C0S9.A0U(obtain2, Intent.CREATOR);
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public Bundle getLatestAvailableAppInformation(Bundle bundle) {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    C0S9.A1P(obtain, bundle);
                    return C0S9.A0D(this.mRemote, obtain, obtain2, 9);
                } catch (Throwable th) {
                    obtain2.recycle();
                    obtain.recycle();
                    throw th;
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public Bundle getMicrophoneAvailability(Bundle bundle) {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    C0S9.A1P(obtain, bundle);
                    return C0S9.A0D(this.mRemote, obtain, obtain2, 49);
                } catch (Throwable th) {
                    obtain2.recycle();
                    obtain.recycle();
                    throw th;
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public Bundle getPlatformIntegrityAttestationToken(Bundle bundle) {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    C0S9.A1P(obtain, bundle);
                    return C0S9.A0D(this.mRemote, obtain, obtain2, 54);
                } catch (Throwable th) {
                    obtain2.recycle();
                    obtain.recycle();
                    throw th;
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public Bundle getSharedMicrophoneData(Bundle bundle) {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    C0S9.A1P(obtain, bundle);
                    return C0S9.A0D(this.mRemote, obtain, obtain2, 23);
                } catch (Throwable th) {
                    obtain2.recycle();
                    obtain.recycle();
                    throw th;
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public ParcelFileDescriptor getSharedMicrophoneSocketFD(Bundle bundle) {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    this.mRemote.transact(24, obtain, obtain2, C0S9.A1P(obtain, bundle) ? 1 : 0);
                    obtain2.readException();
                    return (ParcelFileDescriptor) C0S9.A0U(obtain2, ParcelFileDescriptor.CREATOR);
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public Bundle getSystemVoipData(Bundle bundle) {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    C0S9.A1P(obtain, bundle);
                    return C0S9.A0D(this.mRemote, obtain, obtain2, 15);
                } catch (Throwable th) {
                    obtain2.recycle();
                    obtain.recycle();
                    throw th;
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public String getSystemVoipMicrophoneMuted(Bundle bundle) {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    this.mRemote.transact(18, obtain, obtain2, C0S9.A1P(obtain, bundle) ? 1 : 0);
                    obtain2.readException();
                    return obtain2.readString();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public boolean getSystemVoipPassthrough(Bundle bundle) {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    boolean A1P = C0S9.A1P(obtain, bundle);
                    this.mRemote.transact(16, obtain, obtain2, A1P ? 1 : 0);
                    obtain2.readException();
                    if (obtain2.readInt() != 0) {
                        A1P = true;
                    }
                    return A1P;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public String getSystemVoipStatus(Bundle bundle) {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    this.mRemote.transact(17, obtain, obtain2, C0S9.A1P(obtain, bundle) ? 1 : 0);
                    obtain2.readException();
                    return obtain2.readString();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public Bundle getViewerPurchasesDurableCacheJSON(Bundle bundle) {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    C0S9.A1P(obtain, bundle);
                    return C0S9.A0D(this.mRemote, obtain, obtain2, 44);
                } catch (Throwable th) {
                    obtain2.recycle();
                    obtain.recycle();
                    throw th;
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public int isAppEntitled() {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(OVRServiceInterface.DESCRIPTOR);
                    C0S9.A0t(this.mRemote, obtain, obtain2, 1);
                    return obtain2.readInt();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public Bundle languagePackGetCurrent(Bundle bundle) {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    C0S9.A1P(obtain, bundle);
                    return C0S9.A0D(this.mRemote, obtain, obtain2, 38);
                } catch (Throwable th) {
                    obtain2.recycle();
                    obtain.recycle();
                    throw th;
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public Bundle languagePackSetCurrent(Bundle bundle) {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    C0S9.A1P(obtain, bundle);
                    return C0S9.A0D(this.mRemote, obtain, obtain2, 39);
                } catch (Throwable th) {
                    obtain2.recycle();
                    obtain.recycle();
                    throw th;
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public Bundle launchOtherApp(Bundle bundle) {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    C0S9.A1P(obtain, bundle);
                    return C0S9.A0D(this.mRemote, obtain, obtain2, 41);
                } catch (Throwable th) {
                    obtain2.recycle();
                    obtain.recycle();
                    throw th;
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public Map loadPublicProfileForUser(String str) {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(OVRServiceInterface.DESCRIPTOR);
                    obtain.writeString(str);
                    C0S9.A0t(this.mRemote, obtain, obtain2, 3);
                    return obtain2.readHashMap(getClass().getClassLoader());
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public Bundle logToMarauder(String str, Bundle bundle) {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(OVRServiceInterface.DESCRIPTOR);
                    obtain.writeString(str);
                    C0S9.A0u(obtain, bundle, 0);
                    return C0S9.A0D(this.mRemote, obtain, obtain2, 8);
                } catch (Throwable th) {
                    obtain2.recycle();
                    obtain.recycle();
                    throw th;
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public Bundle partyChatGetVolume(Bundle bundle) {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    C0S9.A1P(obtain, bundle);
                    return C0S9.A0D(this.mRemote, obtain, obtain2, 22);
                } catch (Throwable th) {
                    obtain2.recycle();
                    obtain.recycle();
                    throw th;
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public Bundle partyChatSetVolume(Bundle bundle) {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    C0S9.A1P(obtain, bundle);
                    return C0S9.A0D(this.mRemote, obtain, obtain2, 21);
                } catch (Throwable th) {
                    obtain2.recycle();
                    obtain.recycle();
                    throw th;
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public Bundle registerProcessToken(Bundle bundle) {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    C0S9.A1P(obtain, bundle);
                    return C0S9.A0D(this.mRemote, obtain, obtain2, 43);
                } catch (Throwable th) {
                    obtain2.recycle();
                    obtain.recycle();
                    throw th;
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public Bundle requestMap(Bundle bundle) {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    C0S9.A1P(obtain, bundle);
                    return C0S9.A0D(this.mRemote, obtain, obtain2, 47);
                } catch (Throwable th) {
                    obtain2.recycle();
                    obtain.recycle();
                    throw th;
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public Map savePublicProfileData(String str, String str2, String str3, String str4) {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    C0S9.A0v(obtain, OVRServiceInterface.DESCRIPTOR, str, str2);
                    obtain.writeString(str3);
                    obtain.writeString(str4);
                    C0S9.A0t(this.mRemote, obtain, obtain2, 4);
                    return obtain2.readHashMap(getClass().getClassLoader());
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public Bundle setRichPresence(Bundle bundle) {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    C0S9.A1P(obtain, bundle);
                    return C0S9.A0D(this.mRemote, obtain, obtain2, 42);
                } catch (Throwable th) {
                    obtain2.recycle();
                    obtain.recycle();
                    throw th;
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public Bundle setSystemVoipMicrophoneMuted(Bundle bundle) {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    C0S9.A1P(obtain, bundle);
                    return C0S9.A0D(this.mRemote, obtain, obtain2, 13);
                } catch (Throwable th) {
                    obtain2.recycle();
                    obtain.recycle();
                    throw th;
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public ParcelFileDescriptor setSystemVoipPassthrough(Bundle bundle) {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    this.mRemote.transact(12, obtain, obtain2, C0S9.A1P(obtain, bundle) ? 1 : 0);
                    obtain2.readException();
                    return (ParcelFileDescriptor) C0S9.A0U(obtain2, ParcelFileDescriptor.CREATOR);
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public Bundle setSystemVoipSuppressed(Bundle bundle) {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    C0S9.A1P(obtain, bundle);
                    return C0S9.A0D(this.mRemote, obtain, obtain2, 14);
                } catch (Throwable th) {
                    obtain2.recycle();
                    obtain.recycle();
                    throw th;
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public Bundle shareMap(Bundle bundle) {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    C0S9.A1P(obtain, bundle);
                    return C0S9.A0D(this.mRemote, obtain, obtain2, 46);
                } catch (Throwable th) {
                    obtain2.recycle();
                    obtain.recycle();
                    throw th;
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public void sharedMicrophoneDisableNoiseSuppressor(Bundle bundle) {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    this.mRemote.transact(26, obtain, obtain2, C0S9.A1P(obtain, bundle) ? 1 : 0);
                    obtain2.readException();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public void sharedMicrophoneEnableNoiseSuppressor(Bundle bundle) {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    this.mRemote.transact(27, obtain, obtain2, C0S9.A1P(obtain, bundle) ? 1 : 0);
                    obtain2.readException();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public Bundle sharedMicrophoneStop(Bundle bundle) {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    C0S9.A1P(obtain, bundle);
                    return C0S9.A0D(this.mRemote, obtain, obtain2, 25);
                } catch (Throwable th) {
                    obtain2.recycle();
                    obtain.recycle();
                    throw th;
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public Bundle startPartyChat(Bundle bundle) {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    C0S9.A1P(obtain, bundle);
                    return C0S9.A0D(this.mRemote, obtain, obtain2, 19);
                } catch (Throwable th) {
                    obtain2.recycle();
                    obtain.recycle();
                    throw th;
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public Bundle stopPartyChat(Bundle bundle) {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    C0S9.A1P(obtain, bundle);
                    return C0S9.A0D(this.mRemote, obtain, obtain2, 20);
                } catch (Throwable th) {
                    obtain2.recycle();
                    obtain.recycle();
                    throw th;
                }
            }

            @Override // com.oculus.aidl.OVRServiceInterface
            public Bundle updatePlatformContext(Bundle bundle) {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    C0S9.A1P(obtain, bundle);
                    return C0S9.A0D(this.mRemote, obtain, obtain2, 28);
                } catch (Throwable th) {
                    obtain2.recycle();
                    obtain.recycle();
                    throw th;
                }
            }
        }

        public static OVRServiceInterface asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(OVRServiceInterface.DESCRIPTOR);
            return (queryLocalInterface == null || !(queryLocalInterface instanceof OVRServiceInterface)) ? new Proxy(iBinder) : (OVRServiceInterface) queryLocalInterface;
        }

        public Stub() {
            attachInterface(this, OVRServiceInterface.DESCRIPTOR);
        }
    }

    Bundle assetFileDeleteById(Bundle bundle);

    Bundle assetFileDeleteByName(Bundle bundle);

    Bundle assetFileDownloadById(Bundle bundle);

    Bundle assetFileDownloadByIdWithCb(Bundle bundle, AssetResultCallbackInterface assetResultCallbackInterface);

    Bundle assetFileDownloadByName(Bundle bundle);

    Bundle assetFileDownloadByNameWithCb(Bundle bundle, AssetResultCallbackInterface assetResultCallbackInterface);

    Bundle assetFileDownloadCancelById(Bundle bundle);

    Bundle assetFileDownloadCancelByIdWithCb(Bundle bundle, AssetResultCallbackInterface assetResultCallbackInterface);

    Bundle assetFileDownloadCancelByName(Bundle bundle);

    Bundle assetFileDownloadCancelByNameWithCb(Bundle bundle, AssetResultCallbackInterface assetResultCallbackInterface);

    Bundle assetFileList();

    Bundle assetFileStatusById(Bundle bundle);

    Bundle assetFileStatusByName(Bundle bundle);

    Bundle getAppScopedAccessToken(Bundle bundle);

    Bundle getBaseURLEndpoint(Bundle bundle);

    Bundle getCloudStorage2UserDirectoryPath(Bundle bundle);

    Bundle getCurrentMapUuid(Bundle bundle);

    Bundle getDeviceScopedAccessToken(Bundle bundle);

    Bundle getEntitlementCheckBundle(Bundle bundle);

    Intent getIAPCheckoutFlowIntent(String str, Bundle bundle);

    Bundle getInstalledVRApplications(Bundle bundle);

    Intent getInvitableUsersFlowIntent(Bundle bundle);

    Bundle getLatestAvailableAppInformation(Bundle bundle);

    Bundle getMicrophoneAvailability(Bundle bundle);

    Bundle getPlatformIntegrityAttestationToken(Bundle bundle);

    Bundle getSharedMicrophoneData(Bundle bundle);

    ParcelFileDescriptor getSharedMicrophoneSocketFD(Bundle bundle);

    Bundle getSystemVoipData(Bundle bundle);

    String getSystemVoipMicrophoneMuted(Bundle bundle);

    boolean getSystemVoipPassthrough(Bundle bundle);

    String getSystemVoipStatus(Bundle bundle);

    Bundle getViewerPurchasesDurableCacheJSON(Bundle bundle);

    int isAppEntitled();

    Bundle languagePackGetCurrent(Bundle bundle);

    Bundle languagePackSetCurrent(Bundle bundle);

    Bundle launchOtherApp(Bundle bundle);

    Map loadPublicProfileForUser(String str);

    Bundle logToMarauder(String str, Bundle bundle);

    Bundle partyChatGetVolume(Bundle bundle);

    Bundle partyChatSetVolume(Bundle bundle);

    Bundle registerProcessToken(Bundle bundle);

    Bundle requestMap(Bundle bundle);

    Map savePublicProfileData(String str, String str2, String str3, String str4);

    Bundle setRichPresence(Bundle bundle);

    Bundle setSystemVoipMicrophoneMuted(Bundle bundle);

    ParcelFileDescriptor setSystemVoipPassthrough(Bundle bundle);

    Bundle setSystemVoipSuppressed(Bundle bundle);

    Bundle shareMap(Bundle bundle);

    void sharedMicrophoneDisableNoiseSuppressor(Bundle bundle);

    void sharedMicrophoneEnableNoiseSuppressor(Bundle bundle);

    Bundle sharedMicrophoneStop(Bundle bundle);

    Bundle startPartyChat(Bundle bundle);

    Bundle stopPartyChat(Bundle bundle);

    Bundle updatePlatformContext(Bundle bundle);

    public class _Parcel {
        public static Object readTypedObject(Parcel parcel, Parcelable.Creator creator) {
            return C0S9.A0U(parcel, creator);
        }

        public static void writeTypedObject(Parcel parcel, Parcelable parcelable, int i) {
            C0S9.A0u(parcel, parcelable, i);
        }
    }
}
