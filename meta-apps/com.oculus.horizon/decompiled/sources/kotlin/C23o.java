package kotlin;

import androidx.annotation.RestrictTo;
import com.facebook.internal.AnalyticsEvents;
import com.facebook.internal.NativeProtocol;
import com.oculus.aidl.OVRServiceInterface;
import com.oculus.auth.e2etestharness.Constants;
import com.oculus.graphql.oculus.enums.GraphQLOCAssetFileType;
import com.oculus.identitymanagement.capabilities.database.Account;
import com.oculus.identitymanagement.capabilities.database.AccountApplicationCapability;
import com.oculus.identitymanagement.capabilities.database.AccountApplicationCapabilityDao_Impl;
import com.oculus.identitymanagement.capabilities.database.AccountCapability;
import com.oculus.identitymanagement.capabilities.database.AccountCapabilityDao_Impl;
import com.oculus.identitymanagement.capabilities.database.AccountDao_Impl;
import com.oculus.identitymanagement.capabilities.database.ActiveUser;
import com.oculus.identitymanagement.capabilities.database.ActiveUserDao_Impl;
import com.oculus.identitymanagement.capabilities.database.Capability;
import com.oculus.identitymanagement.capabilities.database.CapabilityDao_Impl;
import com.oculus.library.model.CloudStorageStatus;
import com.oculus.library.q4b.ConfigHeaderConverter$fromHeaders$1;
import com.oculus.library.q4b.Q4BAppAssetInfo;
import com.oculus.library.q4b.Q4BAppAssetInfoDao_Impl;
import com.oculus.library.q4b.Q4BAppDatabaseKt;
import com.oculus.library.q4b.Q4BAppInfo;
import com.oculus.library.q4b.Q4BAppInfoDao_Impl;
import com.oculus.library.q4b.Q4BConfigHeader;
import com.oculus.library.utils.AppAutoUpdateConverter;
import com.oculus.ocms.cloudbackup.dbschema.CloudBackupRecord;
import com.oculus.ocms.cloudbackup.dbschema.CloudBackupRecordDao_Impl;
import com.oculus.ocms.cloudbackup.model.CloudBackupStatus;
import com.oculus.ocms.db_schema.InstallerTaskRecord;
import com.oculus.ocms.db_schema.InstallerTaskRecordDao_Impl;
import com.oculus.ocms.entitlements.data.entitlement.AssetInfo;
import com.oculus.ocms.entitlements.data.entitlement.AssetInfoDao_Impl;
import com.oculus.ocms.entitlements.data.entitlement.IapStatus;
import com.oculus.ocms.entitlements.data.entitlement.LocalAppData;
import com.oculus.ocms.entitlements.data.entitlement.LocalAppDataDao_Impl;
import com.oculus.ocms.entitlements.data.entitlement.LocalAssetData;
import com.oculus.ocms.entitlements.data.entitlement.LocalAssetDataDao_Impl;
import com.oculus.ocms.entitlements.data.localapp.LocalAppState;
import com.oculus.ocms.eventhub.db_schema.EventRecord;
import com.oculus.ocms.eventhub.db_schema.EventRecordDao_Impl;
import com.oculus.ocms.eventhub.db_schema.EventType;
import com.oculus.ocms.installer2.common.InstallRequestAction;
import com.oculus.ocms.installer2.common.InstallScope;
import com.oculus.ocms.installer2.common.InstallTaskState;
import com.oculus.ocms.installer2.common.InstallTaskStatusCode;
import com.oculus.ocms.installer2.common.StopReason;
import com.squareup.okhttp.internal.framed.Hpack;
import java.io.IOException;
import java.util.ArrayList;
import java.util.Collection;
import java.util.Iterator;
import java.util.List;
import java.util.Map;

@RestrictTo({C02h.LIBRARY_GROUP_PREFIX})
/* renamed from: X.23o, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C23o<T> extends AnonymousClass253 {
    public static String A00(Object obj) throws C0KB {
        C03900dT.A01(0, obj);
        String strA08 = new C09x().A08(obj);
        C03900dT.A03(strA08);
        return strA08;
    }

    public static void A01(C2AL c2al, Integer num, int i) {
        if (num == null) {
            c2al.A1J(i);
        } else {
            c2al.A1I(i, num.intValue());
        }
    }

    public static void A02(C2AL c2al, Long l, int i) {
        if (l == null) {
            c2al.A1J(i);
        } else {
            c2al.A1I(i, l.longValue());
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    public void A0C(C2Ej c2Ej, T t) throws IOException {
        String strA08;
        int i;
        int i2;
        String strA01;
        int i3;
        int i4;
        long j;
        String str;
        String str2;
        String str3;
        String str4;
        String str5;
        String str6;
        String str7;
        String str8;
        String str9;
        String str10;
        if (!(this instanceof EventRecordDao_Impl.AnonymousClass1)) {
            if (!(this instanceof LocalAssetDataDao_Impl.AnonymousClass1)) {
                if (this instanceof LocalAppDataDao_Impl.AnonymousClass1) {
                    LocalAppData localAppData = (LocalAppData) t;
                    C08520qb.A12(c2Ej, localAppData.packageName, 1);
                    LocalAppState localAppState = localAppData.localAppState;
                    if (localAppState == null) {
                        c2Ej.A1J(2);
                    } else {
                        c2Ej.A1K(2, LocalAppDataDao_Impl.A00(localAppState));
                    }
                    c2Ej.A1I(3, localAppData.isVerified ? 1L : 0L);
                    c2Ej.A1I(4, localAppData.versionCode);
                    C08520qb.A12(c2Ej, localAppData.versionName, 5);
                    c2Ej.A1I(6, localAppData.isUnseen ? 1L : 0L);
                    C08520qb.A12(c2Ej, localAppData.currentLanguagePack, 7);
                    C08520qb.A12(c2Ej, localAppData.trustedBinaryStatus, 8);
                    c2Ej.A1I(9, localAppData.trialStarted ? 1L : 0L);
                    c2Ej.A1I(10, localAppData.recentActivityMsecs);
                    c2Ej.A1I(11, localAppData.totalActivitySecs);
                    c2Ej.A1I(12, localAppData.downloadSizeBytes);
                    c2Ej.A1I(13, localAppData.downloadedSizeBytes);
                    c2Ej.A1I(14, localAppData.minContentDownloadSizeBytes);
                    c2Ej.A1I(15, localAppData.cloudBackupInProgress ? 1L : 0L);
                    CloudStorageStatus cloudStorageStatus = localAppData.cloudStorageStatus;
                    if (cloudStorageStatus == null) {
                        c2Ej.A1J(16);
                        return;
                    }
                    switch (cloudStorageStatus) {
                        case DISABLED:
                            str3 = "DISABLED";
                            break;
                        case ENABLED:
                            str3 = AppAutoUpdateConverter.ENABLED;
                            break;
                        case UPLOAD_SYNC_REQUIRED:
                            str3 = "UPLOAD_SYNC_REQUIRED";
                            break;
                        case UPLOAD_SYNCING:
                            str3 = "UPLOAD_SYNCING";
                            break;
                        case DOWNLOAD_SYNCING:
                            str3 = "DOWNLOAD_SYNCING";
                            break;
                        default:
                            throw AnonymousClass000.A0H(AnonymousClass000.A0T("Can't convert enum to string, unknown enum value: ", cloudStorageStatus));
                    }
                    c2Ej.A1K(16, str3);
                    return;
                }
                if (this instanceof AssetInfoDao_Impl.AnonymousClass1) {
                    AssetInfo assetInfo = (AssetInfo) t;
                    c2Ej.A1I(1, assetInfo.recordId);
                    c2Ej.A1I(2, assetInfo.entitlementRecordId);
                    C08520qb.A12(c2Ej, assetInfo.assetId, 3);
                    C08520qb.A12(c2Ej, assetInfo.installedBinaryID, 4);
                    C08520qb.A12(c2Ej, assetInfo.packageName, 5);
                    C08520qb.A12(c2Ej, assetInfo.name, 6);
                    GraphQLOCAssetFileType graphQLOCAssetFileType = assetInfo.type;
                    if (graphQLOCAssetFileType == null) {
                        c2Ej.A1J(7);
                    } else {
                        switch (graphQLOCAssetFileType) {
                            case UNSET_OR_UNRECOGNIZED_ENUM_VALUE:
                                str = "UNSET_OR_UNRECOGNIZED_ENUM_VALUE";
                                break;
                            case DEFAULT:
                                str = "DEFAULT";
                                break;
                            case STORE:
                                str = "STORE";
                                break;
                            case LANGUAGE_PACK:
                                str = "LANGUAGE_PACK";
                                break;
                            case SHADER_BLOB:
                                str = "SHADER_BLOB";
                                break;
                            default:
                                throw AnonymousClass000.A0H(AnonymousClass000.A0T("Can't convert enum to string, unknown enum value: ", graphQLOCAssetFileType));
                        }
                        c2Ej.A1K(7, str);
                    }
                    C08520qb.A12(c2Ej, assetInfo.uri, 8);
                    c2Ej.A1I(9, assetInfo.size);
                    IapStatus iapStatus = assetInfo.iapStatus;
                    if (iapStatus == null) {
                        c2Ej.A1J(10);
                    } else {
                        switch (iapStatus) {
                            case FREE:
                                str2 = "FREE";
                                break;
                            case ENTITLED:
                                str2 = "ENTITLED";
                                break;
                            case NOT_ENTITLED:
                                str2 = "NOT_ENTITLED";
                                break;
                            default:
                                throw AnonymousClass000.A0H(AnonymousClass000.A0T("Can't convert enum to string, unknown enum value: ", iapStatus));
                        }
                        c2Ej.A1K(10, str2);
                    }
                    C08520qb.A12(c2Ej, assetInfo.metadata, 11);
                    c2Ej.A1I(12, assetInfo.isRequired ? 1L : 0L);
                    c2Ej.A1I(13, assetInfo.isDeferred ? 1L : 0L);
                    C08520qb.A12(c2Ej, assetInfo.languageCode, 14);
                    C08520qb.A12(c2Ej, assetInfo.languageEnglishName, 15);
                    strA08 = assetInfo.languageNativeName;
                    i2 = 16;
                } else if (this instanceof InstallerTaskRecordDao_Impl.AnonymousClass1) {
                    InstallerTaskRecord installerTaskRecord = (InstallerTaskRecord) t;
                    c2Ej.A1I(1, installerTaskRecord.record_id);
                    C08520qb.A12(c2Ej, installerTaskRecord.job_id, 2);
                    C08520qb.A12(c2Ej, installerTaskRecord.binary_id, 3);
                    C08520qb.A12(c2Ej, installerTaskRecord.source_binary_id, 4);
                    C08520qb.A12(c2Ej, installerTaskRecord.download_url, 5);
                    C08520qb.A12(c2Ej, installerTaskRecord.package_name, 6);
                    C08520qb.A12(c2Ej, installerTaskRecord.downloadable_filename, 7);
                    C08520qb.A12(c2Ej, installerTaskRecord.real_filename, 8);
                    C03900dT.A01(0, installerTaskRecord.task_file_type);
                    c2Ej.A1I(9, r1.ordinal());
                    c2Ej.A1I(10, installerTaskRecord.patched_install ? 1L : 0L);
                    C08520qb.A12(c2Ej, installerTaskRecord.apk_cert_signature, 11);
                    C08520qb.A12(c2Ej, installerTaskRecord.external_signature, 12);
                    C08520qb.A12(c2Ej, installerTaskRecord.checksum, 13);
                    C08520qb.A12(c2Ej, installerTaskRecord.etag, 14);
                    C08520qb.A12(c2Ej, AnonymousClass253.A06(c2Ej, installerTaskRecord, AnonymousClass253.A03(c2Ej, installerTaskRecord).ordinal()), 25);
                    C08520qb.A12(c2Ej, installerTaskRecord.install_uuid, 26);
                    Map<String, String> map = installerTaskRecord.custom_headers;
                    strA08 = map == null ? null : new C09x().A08(map);
                    i2 = 27;
                } else if (this instanceof CloudBackupRecordDao_Impl.AnonymousClass1) {
                    CloudBackupRecord cloudBackupRecord = (CloudBackupRecord) t;
                    c2Ej.A1I(1, cloudBackupRecord.record_id);
                    C08520qb.A12(c2Ej, cloudBackupRecord.package_name, 2);
                    i = 3;
                    j = cloudBackupRecord.timestamp;
                } else {
                    if (this instanceof Q4BAppInfoDao_Impl.AnonymousClass1) {
                        Q4BAppInfo q4BAppInfo = (Q4BAppInfo) t;
                        C08520qb.A12(c2Ej, q4BAppInfo.appId, 1);
                        C08520qb.A12(c2Ej, q4BAppInfo.packageName, 2);
                        C08520qb.A12(c2Ej, q4BAppInfo.downloadUrl, 3);
                        C08520qb.A12(c2Ej, q4BAppInfo.fileName, 4);
                        C08520qb.A12(c2Ej, q4BAppInfo.contentHash, 5);
                        c2Ej.A1I(6, q4BAppInfo.lastUpdated);
                        List<Q4BConfigHeader> list = q4BAppInfo.headers;
                        C03900dT.A01(0, list);
                        c2Ej.A1K(7, AnonymousClass006.A01(Q4BAppDatabaseKt.headerSeparator, null, null, list, ConfigHeaderConverter$fromHeaders$1.INSTANCE, 30));
                        c2Ej.A1I(8, q4BAppInfo.appBinaryLastUpdated);
                        i = 9;
                        i4 = q4BAppInfo.updateType;
                    } else if (this instanceof Q4BAppAssetInfoDao_Impl.AnonymousClass1) {
                        Q4BAppAssetInfo q4BAppAssetInfo = (Q4BAppAssetInfo) t;
                        C08520qb.A12(c2Ej, q4BAppAssetInfo.assetId, 1);
                        C08520qb.A12(c2Ej, q4BAppAssetInfo.appId, 2);
                        c2Ej.A1I(3, q4BAppAssetInfo.lastUpdatedOnBackend);
                        C08520qb.A12(c2Ej, q4BAppAssetInfo.fileName, 4);
                        C08520qb.A12(c2Ej, q4BAppAssetInfo.downloadUrl, 5);
                        C08520qb.A12(c2Ej, q4BAppAssetInfo.contentHash, 6);
                        List<Q4BConfigHeader> list2 = q4BAppAssetInfo.headers;
                        C03900dT.A01(0, list2);
                        strA01 = AnonymousClass006.A01(Q4BAppDatabaseKt.headerSeparator, null, null, list2, ConfigHeaderConverter$fromHeaders$1.INSTANCE, 30);
                        i3 = 7;
                    } else if (this instanceof CapabilityDao_Impl.AnonymousClass1) {
                        Capability capability = (Capability) t;
                        c2Ej.A1I(1, capability.id);
                        C08520qb.A12(c2Ej, capability.name, 2);
                        C08520qb.A12(c2Ej, capability.description, 3);
                        i = 4;
                        i4 = capability.defaultValue;
                    } else {
                        if (this instanceof ActiveUserDao_Impl.AnonymousClass1) {
                            ActiveUser activeUser = (ActiveUser) t;
                            c2Ej.A1I(1, activeUser.id);
                            c2Ej.A1I(2, activeUser.accountId);
                            c2Ej.A1I(3, activeUser.profileId);
                            return;
                        }
                        if (this instanceof AccountDao_Impl.AnonymousClass1) {
                            Account account = (Account) t;
                            c2Ej.A1I(1, account.id);
                            C08520qb.A12(c2Ej, account.name, 2);
                            i = 3;
                            i4 = account.isDeveloper;
                        } else if (this instanceof AccountCapabilityDao_Impl.AnonymousClass1) {
                            AccountCapability accountCapability = (AccountCapability) t;
                            C08520qb.A12(c2Ej, AnonymousClass253.A05(c2Ej, accountCapability), 5);
                            strA08 = accountCapability.reasonNotes;
                            i2 = 6;
                        } else if (this instanceof AccountApplicationCapabilityDao_Impl.AnonymousClass1) {
                            AccountApplicationCapability accountApplicationCapability = (AccountApplicationCapability) t;
                            C08520qb.A12(c2Ej, AnonymousClass253.A04(c2Ej, accountApplicationCapability), 6);
                            strA08 = accountApplicationCapability.reasonNotes;
                            i2 = 7;
                        } else {
                            if (this instanceof C2CP) {
                                C2C5 c2c5 = (C2C5) t;
                                C08520qb.A12(c2Ej, c2c5.A00, 1);
                                strA08 = c2c5.A01;
                            } else {
                                if (this instanceof C10622Cm) {
                                    throw AnonymousClass000.A0K("mWorkSpecId");
                                }
                                if (this instanceof C2CX) {
                                    C2C8 c2c8 = (C2C8) t;
                                    C08520qb.A12(c2Ej, c2c8.A00, 1);
                                    strA08 = c2c8.A01;
                                } else if (this instanceof C2CM) {
                                    C2C3 c2c3 = (C2C3) t;
                                    C08520qb.A12(c2Ej, c2c3.A01, 1);
                                    i = 2;
                                    i4 = c2c3.A00;
                                } else if (this instanceof C29U) {
                                    C29V c29v = (C29V) t;
                                    C08520qb.A12(c2Ej, c29v.A01, 1);
                                    A02(c2Ej, c29v.A00, 2);
                                    return;
                                } else {
                                    C2C4 c2c4 = (C2C4) t;
                                    C08520qb.A12(c2Ej, c2c4.A01, 1);
                                    strA08 = c2c4.A00;
                                }
                            }
                            i2 = 2;
                        }
                    }
                    j = i4;
                }
                C08520qb.A12(c2Ej, strA08, i2);
                return;
            }
            LocalAssetData localAssetData = (LocalAssetData) t;
            C08520qb.A12(c2Ej, localAssetData.assetId, 1);
            C08520qb.A12(c2Ej, localAssetData.assetFilePath, 2);
            C08520qb.A12(c2Ej, localAssetData.packageName, 3);
            c2Ej.A1I(4, localAssetData.isRequired ? 1L : 0L);
            i = 5;
            j = localAssetData.assetSizeBytes;
            c2Ej.A1I(i, j);
            return;
        }
        EventRecord eventRecord = (EventRecord) t;
        c2Ej.A1I(1, eventRecord.record_id);
        c2Ej.A1I(2, eventRecord.timestamp);
        EventType eventType = eventRecord.event_type;
        if (eventType == null) {
            c2Ej.A1J(3);
        } else {
            switch (eventType.ordinal()) {
                case 0:
                    str4 = "INSTALLER_SCHEDULED_EVENT";
                    break;
                case 1:
                    str4 = "INSTALLER_START_EVENT";
                    break;
                case 2:
                    str4 = "INSTALLER_REQUEST_EVENT";
                    break;
                case 3:
                    str4 = "INSTALLER_LAUNCH_JOB_EVENT";
                    break;
                case 4:
                    str4 = "INSTALLER_INSTALL_EVENT";
                    break;
                case 5:
                    str4 = "INSTALLER_DOWNLOAD_EVENT";
                    break;
                case 6:
                    str4 = "INSTALLER_VERIFY_EVENT";
                    break;
                case 7:
                    str4 = "INSTALLER_RESUME_EVENT";
                    break;
                case 8:
                    str4 = "INSTALLER_CANCELLED_EVENT";
                    break;
                case 9:
                    str4 = "INSTALLER_PAUSED_EVENT";
                    break;
                case 10:
                    str4 = "INSTALLER_ERROR_EVENT";
                    break;
                case 11:
                    str4 = "INSTALLER_COMPLETED_EVENT";
                    break;
                case 12:
                    str4 = "INSTALLER_PROGRESS_EVENT";
                    break;
                case 13:
                    str4 = "INSTALLER_OBSOLETE_FILE_SCAN_EVENT";
                    break;
                case 14:
                    str4 = "INSTALLER_SANDBOX_CLEAN_EVENT";
                    break;
                case 15:
                    str4 = "INSTALLER_SANDBOX_DELETE_FAILED_EVENT";
                    break;
                case 16:
                    str4 = "INSTALLER_JOB_STOPPED_EVENT";
                    break;
                case 17:
                    str4 = "INSTALLER_SCHEDULE_DUPLICATE_JOB_EVENT";
                    break;
                case 18:
                    str4 = "INSTALLER_NO_PACKAGE_SPECIFIED_EVENT";
                    break;
                case 19:
                    str4 = "INSTALLER_NO_UPDATES_FOUND_EVENT";
                    break;
                case 20:
                    str4 = "INSTALLER_WAKELOCK_ACQUIRED";
                    break;
                case 21:
                    str4 = "INSTALLER_WAKELOCK_RELEASED";
                    break;
                case 22:
                    str4 = "INSTALLER_JOB_COMPLETED_UNSUCCESSFULLY_WITHOUT_STOP_REASON";
                    break;
                case 23:
                    str4 = "BATTERY_MONITOR_AUTO_UPDATER_LOW_BATTERY_EVENT";
                    break;
                case 24:
                    str4 = "BATTERY_MONITOR_LOW_BATTERY_EVENT";
                    break;
                case 25:
                    str4 = "BATTERY_MONITOR_POWER_RESTORED_EVENT";
                    break;
                case 26:
                    str4 = "BATTERY_MONITOR_REGISTER_AUTO_UPDATER_LOW_BATTERY_HANDLER_EVENT";
                    break;
                case 27:
                    str4 = "BATTERY_MONITOR_REGISTER_LOW_BATTERY_HANDLER_EVENT";
                    break;
                case 28:
                    str4 = "BATTERY_MONITOR_UNREGISTER_AUTO_UPDATER_LOW_BATTERY_HANDLER_EVENT";
                    break;
                case 29:
                    str4 = "BATTERY_MONITOR_UNREGISTER_LOW_BATTERY_HANDLER_EVENT";
                    break;
                case 30:
                    str4 = "NETWORK_MONITOR_REGISTER";
                    break;
                case 31:
                    str4 = "NETWORK_MONITOR_NETWORK_RECONNECTED";
                    break;
                case 32:
                    str4 = "NETWORK_MONITOR_NETWORK_LOST";
                    break;
                case 33:
                    str4 = "SANITIZE_TASK_RECORD_DB_EVENT";
                    break;
                case OVRServiceInterface.Stub.TRANSACTION_assetFileDeleteByName /* 34 */:
                    str4 = "INSTALLER_UNINSTALL_START_EVENT";
                    break;
                case OVRServiceInterface.Stub.TRANSACTION_assetFileStatusById /* 35 */:
                    str4 = "INSTALLER_UNINSTALL_COMPLETED_EVENT";
                    break;
                case 36:
                    str4 = "INSTALLER_UNINSTALL_ASSET_START_EVENT";
                    break;
                case 37:
                    str4 = "INSTALLER_UNINSTALL_ASSET_COMPLETED_EVENT";
                    break;
                case OVRServiceInterface.Stub.TRANSACTION_languagePackGetCurrent /* 38 */:
                    str4 = "INSTALLER_REQUEST_RECEIVED";
                    break;
                case OVRServiceInterface.Stub.TRANSACTION_languagePackSetCurrent /* 39 */:
                    str4 = "LIBRARY_CHANNEL_SYSTEM_EVENT_RECEIVED";
                    break;
                case OVRServiceInterface.Stub.TRANSACTION_getCloudStorage2UserDirectoryPath /* 40 */:
                    str4 = "LIBRARY_CHANNEL_DEVICE_EVENT_RECEIVED";
                    break;
                case OVRServiceInterface.Stub.TRANSACTION_launchOtherApp /* 41 */:
                    str4 = "LIBRARY_CHANNEL_INIT_COMPLETED";
                    break;
                case OVRServiceInterface.Stub.TRANSACTION_setRichPresence /* 42 */:
                    str4 = "LIBRARY_GET_APP";
                    break;
                case OVRServiceInterface.Stub.TRANSACTION_registerProcessToken /* 43 */:
                    str4 = "LIBRARY_GET_APPS";
                    break;
                case OVRServiceInterface.Stub.TRANSACTION_getViewerPurchasesDurableCacheJSON /* 44 */:
                    str4 = "LIBRARY_REFRESH";
                    break;
                case OVRServiceInterface.Stub.TRANSACTION_getCurrentMapUuid /* 45 */:
                    str4 = "LIBRARY_UPDATE_APP";
                    break;
                case OVRServiceInterface.Stub.TRANSACTION_shareMap /* 46 */:
                    str4 = "LIBRARY_UPDATE_APP_STATUS";
                    break;
                case OVRServiceInterface.Stub.TRANSACTION_requestMap /* 47 */:
                    str4 = "LIBRARY_UPDATE_CLOUD_BACKUP_STATUS";
                    break;
                case OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken /* 48 */:
                    str4 = "INSTALLER_LAUNCHING_DUPLICATE_JOB_EVENT";
                    break;
                case OVRServiceInterface.Stub.TRANSACTION_getMicrophoneAvailability /* 49 */:
                    str4 = "CLOUD_BACKUP_REQUESTED";
                    break;
                case 50:
                    str4 = "CLOUD_BACKUP_NO_OP";
                    break;
                case OVRServiceInterface.Stub.TRANSACTION_assetFileDownloadByNameWithCb /* 51 */:
                    str4 = "CLOUD_BACKUP_STARTED";
                    break;
                case OVRServiceInterface.Stub.TRANSACTION_assetFileDownloadCancelByIdWithCb /* 52 */:
                    str4 = "CLOUD_BACKUP_PACKAGE_COMPLETED";
                    break;
                case OVRServiceInterface.Stub.TRANSACTION_assetFileDownloadCancelByNameWithCb /* 53 */:
                    str4 = "CLOUD_BACKUP_FINISHED";
                    break;
                case OVRServiceInterface.Stub.TRANSACTION_getPlatformIntegrityAttestationToken /* 54 */:
                    str4 = "CLOUD_BACKUP_FAILED";
                    break;
                case 55:
                    str4 = "CLOUD_BACKUP_SCHEDULE_COMPLETED";
                    break;
                case 56:
                    str4 = "CLOUD_BACKUP_SCHEDULE_FAILED";
                    break;
                case 57:
                    str4 = "CLOUD_BACKUP_TIMED_OUT";
                    break;
                case 58:
                    str4 = "CLOUD_BACKUP_DEREGISTER_TIMEOUT_MONITOR";
                    break;
                case 59:
                    str4 = "CLOUD_BACKUP_CLEANUP";
                    break;
                case 60:
                    str4 = "CLOUD_BACKUP_NO_ACTIVE_TIMEOUT_MONITORS";
                    break;
                case 61:
                    str4 = "CLOUD_BACKUP_CANCEL_ALL_BACKUPS";
                    break;
                case 62:
                    str4 = "INSTALLER_POST_FETCH_PATCH_SOURCE_BINARY_CHECKSUM_MISMATCH_EVENT";
                    break;
                case Hpack.PREFIX_6_BITS /* 63 */:
                    str4 = "INSTALLER_POST_FETCH_APK_SIGNATURE_VERIFICATION_FAILED_EVENT";
                    break;
                case 64:
                    str4 = "GRAPHQL_FETCH_ERROR";
                    break;
                default:
                    throw AnonymousClass000.A0H(AnonymousClass000.A0T("Can't convert enum to string, unknown enum value: ", eventType));
            }
            c2Ej.A1K(3, str4);
        }
        C08520qb.A12(c2Ej, eventRecord.package_name, 4);
        InstallScope installScope = eventRecord.install_scope;
        if (installScope == null) {
            c2Ej.A1J(5);
        } else {
            switch (installScope) {
                case PACKAGE:
                    str5 = "PACKAGE";
                    break;
                case TASK:
                    str5 = "TASK";
                    break;
                default:
                    throw AnonymousClass000.A0H(AnonymousClass000.A0T("Can't convert enum to string, unknown enum value: ", installScope));
            }
            c2Ej.A1K(5, str5);
        }
        InstallTaskState installTaskState = eventRecord.install_task_state;
        if (installTaskState == null) {
            c2Ej.A1J(6);
        } else {
            switch (installTaskState) {
                case Ready:
                    str6 = "Ready";
                    break;
                case Downloading:
                    str6 = "Downloading";
                    break;
                case Installing:
                    str6 = "Installing";
                    break;
                case Suspended:
                    str6 = "Suspended";
                    break;
                case Completed:
                    str6 = AnalyticsEvents.PARAMETER_DIALOG_OUTCOME_VALUE_COMPLETED;
                    break;
                default:
                    throw AnonymousClass000.A0H(AnonymousClass000.A0T("Can't convert enum to string, unknown enum value: ", installTaskState));
            }
            c2Ej.A1K(6, str6);
        }
        InstallTaskStatusCode installTaskStatusCode = eventRecord.install_task_status_code;
        if (installTaskStatusCode == null) {
            c2Ej.A1J(7);
        } else {
            switch (installTaskStatusCode.ordinal()) {
                case 0:
                    str7 = NativeProtocol.ERROR_UNKNOWN_ERROR;
                    break;
                case 1:
                    str7 = "Created";
                    break;
                case 2:
                    str7 = "Success";
                    break;
                case 3:
                    str7 = "CanceledByUser";
                    break;
                case 4:
                    str7 = "PausedByUser";
                    break;
                case 5:
                    str7 = "ActionInProgress";
                    break;
                case 6:
                    str7 = "DownloadCompleted";
                    break;
                case 7:
                    str7 = "DownloadFailed";
                    break;
                case 8:
                    str7 = "PatchFailed";
                    break;
                case 9:
                    str7 = "ServerError";
                    break;
                case 10:
                    str7 = "UnexpectedServerResponse";
                    break;
                case 11:
                    str7 = "InstallFailed";
                    break;
                case 12:
                    str7 = "LocalIOError";
                    break;
                case 13:
                    str7 = "FileSizeMismatch";
                    break;
                case 14:
                    str7 = "PackageNotFound";
                    break;
                case 15:
                    str7 = "LibraryLinkageError";
                    break;
                case 16:
                    str7 = "PatchStorageNotAvailable";
                    break;
                case 17:
                    str7 = "NetworkUnavailable";
                    break;
                case 18:
                    str7 = "BatteryLevelCritical";
                    break;
                case 19:
                    str7 = "FileAllocationFailed";
                    break;
                case 20:
                    str7 = "PausedByBatteryReserve";
                    break;
                case 21:
                    str7 = "TaskDatabaseWriteFailed";
                    break;
                case 22:
                    str7 = "ChecksumVerificationFailed";
                    break;
                case 23:
                    str7 = "ApkFileSignatureVerificationFailed";
                    break;
                case 24:
                    str7 = "VerificationFailed";
                    break;
                case 25:
                    str7 = "Uninstalled";
                    break;
                case 26:
                    str7 = "Uninstalling";
                    break;
                case 27:
                    str7 = "UninstallFailed";
                    break;
                case 28:
                    str7 = "InstallTransferFailed";
                    break;
                case 29:
                    str7 = "TaskExecutionPending";
                    break;
                case 30:
                    str7 = "VerificationStarted";
                    break;
                case 31:
                    str7 = "VerificationSucceeded";
                    break;
                case 32:
                    str7 = "PreemptedByUser";
                    break;
                case 33:
                    str7 = "DownloadStarted";
                    break;
                case OVRServiceInterface.Stub.TRANSACTION_assetFileDeleteByName /* 34 */:
                    str7 = "InstallStarted";
                    break;
                case OVRServiceInterface.Stub.TRANSACTION_assetFileStatusById /* 35 */:
                    str7 = "DuplicateJob";
                    break;
                case 36:
                    str7 = "NoUpdatesFound";
                    break;
                case 37:
                    str7 = "FailedToDeleteAsset";
                    break;
                case OVRServiceInterface.Stub.TRANSACTION_languagePackGetCurrent /* 38 */:
                    str7 = "AssetNotFound";
                    break;
                case OVRServiceInterface.Stub.TRANSACTION_languagePackSetCurrent /* 39 */:
                    str7 = "CleanUpBySystem";
                    break;
                case OVRServiceInterface.Stub.TRANSACTION_getCloudStorage2UserDirectoryPath /* 40 */:
                    str7 = "PostFetchPatchSourceBinaryCheckSumMismatch";
                    break;
                case OVRServiceInterface.Stub.TRANSACTION_launchOtherApp /* 41 */:
                    str7 = "GraphQLFetchError";
                    break;
                case OVRServiceInterface.Stub.TRANSACTION_setRichPresence /* 42 */:
                    str7 = "PatchInstallFailed";
                    break;
                case OVRServiceInterface.Stub.TRANSACTION_registerProcessToken /* 43 */:
                    str7 = "EmptyUpdates";
                    break;
                case OVRServiceInterface.Stub.TRANSACTION_getViewerPurchasesDurableCacheJSON /* 44 */:
                    str7 = "NoTasksCreated";
                    break;
                case OVRServiceInterface.Stub.TRANSACTION_getCurrentMapUuid /* 45 */:
                    str7 = "InvalidDownloadUrlError";
                    break;
                case OVRServiceInterface.Stub.TRANSACTION_shareMap /* 46 */:
                    str7 = "DownloadConnectionInterrupted";
                    break;
                case OVRServiceInterface.Stub.TRANSACTION_requestMap /* 47 */:
                    str7 = "DownloadBinaryNotFound";
                    break;
                case OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken /* 48 */:
                    str7 = "DownloadFileTransferUnFinished";
                    break;
                case OVRServiceInterface.Stub.TRANSACTION_getMicrophoneAvailability /* 49 */:
                    str7 = "VerificationPackageNotFound";
                    break;
                case 50:
                    str7 = "VerificationArchiveParsingFailed";
                    break;
                case OVRServiceInterface.Stub.TRANSACTION_assetFileDownloadByNameWithCb /* 51 */:
                    str7 = "VerificationMissingSignatures";
                    break;
                case OVRServiceInterface.Stub.TRANSACTION_assetFileDownloadCancelByIdWithCb /* 52 */:
                    str7 = "VerificationSignatureNotExpected";
                    break;
                case OVRServiceInterface.Stub.TRANSACTION_assetFileDownloadCancelByNameWithCb /* 53 */:
                    str7 = "InstallFailedNoStorage";
                    break;
                default:
                    throw AnonymousClass000.A0H(AnonymousClass000.A0T("Can't convert enum to string, unknown enum value: ", installTaskStatusCode));
            }
            c2Ej.A1K(7, str7);
        }
        InstallRequestAction installRequestAction = eventRecord.install_request_action;
        if (installRequestAction == null) {
            c2Ej.A1J(8);
        } else {
            switch (installRequestAction) {
                case Start:
                    str8 = "Start";
                    break;
                case Pause:
                    str8 = "Pause";
                    break;
                case Cancel:
                    str8 = "Cancel";
                    break;
                case Resume:
                    str8 = "Resume";
                    break;
                case StartNow:
                    str8 = "StartNow";
                    break;
                case Uninstall:
                    str8 = "Uninstall";
                    break;
                case ClearDatabase:
                    str8 = "ClearDatabase";
                    break;
                case ClearSandbox:
                    str8 = "ClearSandbox";
                    break;
                case StartAsset:
                    str8 = "StartAsset";
                    break;
                case UninstallAsset:
                    str8 = "UninstallAsset";
                    break;
                default:
                    throw AnonymousClass000.A0H(AnonymousClass000.A0T("Can't convert enum to string, unknown enum value: ", installRequestAction));
            }
            c2Ej.A1K(8, str8);
        }
        C08520qb.A12(c2Ej, eventRecord.install_task_job_id, 9);
        C08520qb.A12(c2Ej, eventRecord.file_name, 10);
        A02(c2Ej, eventRecord.completed_progress, 11);
        A02(c2Ej, eventRecord.total_progress, 12);
        A02(c2Ej, eventRecord.download_speed, 13);
        StopReason stopReason = eventRecord.stop_reason;
        if (stopReason == null) {
            c2Ej.A1J(14);
        } else {
            switch (stopReason) {
                case UserCancel:
                    str9 = "UserCancel";
                    break;
                case UserPause:
                    str9 = "UserPause";
                    break;
                case Preempted:
                    str9 = "Preempted";
                    break;
                case BatteryReserve:
                    str9 = "BatteryReserve";
                    break;
                case Error:
                    str9 = Constants.EXTRA_KEY_ERROR;
                    break;
                case NetworkInterrupt:
                    str9 = "NetworkInterrupt";
                    break;
                default:
                    throw AnonymousClass000.A0H(AnonymousClass000.A0T("Can't convert enum to string, unknown enum value: ", stopReason));
            }
            c2Ej.A1K(14, str9);
        }
        c2Ej.A1I(15, eventRecord.destination_include_ui ? 1L : 0L);
        C08520qb.A12(c2Ej, eventRecord.telemetry_event_type, 16);
        C08520qb.A12(c2Ej, eventRecord.app_id, 17);
        C08520qb.A12(c2Ej, eventRecord.details, 18);
        C08520qb.A12(c2Ej, eventRecord.backup_id, 19);
        C08520qb.A12(c2Ej, eventRecord.backup_packages, 20);
        CloudBackupStatus cloudBackupStatus = eventRecord.cloud_backup_status;
        if (cloudBackupStatus == null) {
            c2Ej.A1J(21);
        } else {
            switch (cloudBackupStatus) {
                case Success:
                    str10 = "Success";
                    break;
                case BackupRequested:
                    str10 = "BackupRequested";
                    break;
                case EligibleForBackup:
                    str10 = "EligibleForBackup";
                    break;
                case BackupInProgress:
                    str10 = "BackupInProgress";
                    break;
                case BackupNotEligible:
                    str10 = "BackupNotEligible";
                    break;
                case BackupInvocationFailed:
                    str10 = "BackupInvocationFailed";
                    break;
                case NoPackagesSpecified:
                    str10 = "NoPackagesSpecified";
                    break;
                case BackedUpRecently:
                    str10 = "BackedUpRecently";
                    break;
                case NetworkUnavailable:
                    str10 = "NetworkUnavailable";
                    break;
                case BackupNotAllowed:
                    str10 = "BackupNotAllowed";
                    break;
                case PackageNotFound:
                    str10 = "PackageNotFound";
                    break;
                case BackupCancelled:
                    str10 = "BackupCancelled";
                    break;
                case QuotaExceeded:
                    str10 = "QuotaExceeded";
                    break;
                case Failed:
                    str10 = AnalyticsEvents.PARAMETER_DIALOG_OUTCOME_VALUE_FAILED;
                    break;
                default:
                    throw AnonymousClass000.A0H(AnonymousClass000.A0T("Can't convert enum to string, unknown enum value: ", cloudBackupStatus));
            }
            c2Ej.A1K(21, str10);
        }
        A01(c2Ej, eventRecord.cloud_backup_result_code, 22);
        strA01 = eventRecord.request_origin;
        i3 = 23;
        if (strA01 == null) {
            c2Ej.A1J(23);
            return;
        }
        c2Ej.A1K(i3, strA01);
    }

    public final List<Long> A0A(Collection<? extends T> collection) {
        C2Ej c2EjA07 = A07();
        try {
            ArrayList arrayListA0k = AnonymousClass000.A0k(collection.size());
            int i = 0;
            Iterator<? extends T> it = collection.iterator();
            while (it.hasNext()) {
                A0C(c2EjA07, it.next());
                arrayListA0k.add(i, Long.valueOf(((C21U) c2EjA07).A00.executeInsert()));
                i++;
            }
            return arrayListA0k;
        } finally {
            A09(c2EjA07);
        }
    }

    public final List<Long> A0B(T[] tArr) {
        C2Ej c2EjA07 = A07();
        try {
            ArrayList arrayListA0k = AnonymousClass000.A0k(tArr.length);
            int i = 0;
            for (T t : tArr) {
                A0C(c2EjA07, t);
                arrayListA0k.add(i, Long.valueOf(((C21U) c2EjA07).A00.executeInsert()));
                i++;
            }
            return arrayListA0k;
        } finally {
            A09(c2EjA07);
        }
    }

    public final void A0D(T t) {
        C2Ej c2EjA07 = A07();
        try {
            A0C(c2EjA07, t);
            ((C21U) c2EjA07).A00.executeInsert();
        } finally {
            A09(c2EjA07);
        }
    }

    public C23o(AnonymousClass295 anonymousClass295) {
        super(anonymousClass295);
    }
}
