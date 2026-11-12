package kotlin;

import androidx.annotation.RestrictTo;
import androidx.core.app.NotificationCompat$WearableExtender;
import com.facebook.acra.util.minidump.MinidumpReader;
import com.oculus.graphql.oculus.enums.GraphQLOCAssetFileType;
import com.oculus.library.database.LibrarySchemaPart;
import com.oculus.library.model.CloudStorageStatus;
import com.oculus.library.q4b.ConfigHeaderConverter$fromHeaders$1;
import com.oculus.library.q4b.Q4BAppAssetInfo;
import com.oculus.library.q4b.Q4BAppAssetInfoDao_Impl;
import com.oculus.library.q4b.Q4BAppDatabaseKt;
import com.oculus.library.q4b.Q4BAppInfo;
import com.oculus.library.q4b.Q4BAppInfoDao_Impl;
import com.oculus.library.q4b.Q4BAppPackageId;
import com.oculus.library.q4b.Q4BAppPackageIdDao_Impl;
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
import com.oculus.userserver.managerservice.IOculusUserManager;
import com.squareup.okhttp.internal.framed.Hpack;
import java.io.IOException;
import java.util.ArrayList;
import java.util.Collection;
import java.util.Iterator;
import java.util.List;
import java.util.Map;

@RestrictTo({C02h.LIBRARY_GROUP_PREFIX})
/* renamed from: X.1Q0, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C1Q0<T> extends C1RH {
    public static String A00(Object obj) throws C0QC {
        C0Z0.A06(obj, 0);
        String strA07 = new C03760hc().A07(obj);
        C0Z0.A03(strA07);
        return strA07;
    }

    public static void A01(C1Ua c1Ua, Integer num, int i) {
        if (num == null) {
            c1Ua.A1L(i);
        } else {
            c1Ua.A1K(i, num.intValue());
        }
    }

    public static void A02(C1Ua c1Ua, Long l, int i) {
        if (l == null) {
            c1Ua.A1L(i);
        } else {
            c1Ua.A1K(i, l.longValue());
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    public void A0A(InterfaceC05211Tm interfaceC05211Tm, T t) throws IOException {
        String strA07;
        int i;
        long j;
        String strA01;
        int i2;
        int i3;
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
                    C04780kz.A1B(interfaceC05211Tm, localAppData.packageName, 1);
                    LocalAppState localAppState = localAppData.localAppState;
                    if (localAppState == null) {
                        interfaceC05211Tm.A1L(2);
                    } else {
                        interfaceC05211Tm.A1M(2, LocalAppDataDao_Impl.A02(localAppState));
                    }
                    interfaceC05211Tm.A1K(3, localAppData.isVerified ? 1L : 0L);
                    interfaceC05211Tm.A1K(4, localAppData.versionCode);
                    C04780kz.A1B(interfaceC05211Tm, localAppData.versionName, 5);
                    interfaceC05211Tm.A1K(6, localAppData.isUnseen ? 1L : 0L);
                    C04780kz.A1B(interfaceC05211Tm, localAppData.currentLanguagePack, 7);
                    C04780kz.A1B(interfaceC05211Tm, localAppData.trustedBinaryStatus, 8);
                    interfaceC05211Tm.A1K(9, localAppData.trialStarted ? 1L : 0L);
                    interfaceC05211Tm.A1K(10, localAppData.recentActivityMsecs);
                    interfaceC05211Tm.A1K(11, localAppData.totalActivitySecs);
                    interfaceC05211Tm.A1K(12, localAppData.downloadSizeBytes);
                    interfaceC05211Tm.A1K(13, localAppData.downloadedSizeBytes);
                    interfaceC05211Tm.A1K(14, localAppData.minContentDownloadSizeBytes);
                    interfaceC05211Tm.A1K(15, localAppData.cloudBackupInProgress ? 1L : 0L);
                    CloudStorageStatus cloudStorageStatus = localAppData.cloudStorageStatus;
                    if (cloudStorageStatus == null) {
                        interfaceC05211Tm.A1L(16);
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
                            throw AnonymousClass000.A0G(AnonymousClass000.A0P("Can't convert enum to string, unknown enum value: ", cloudStorageStatus));
                    }
                    interfaceC05211Tm.A1M(16, str3);
                    return;
                }
                if (this instanceof AssetInfoDao_Impl.AnonymousClass1) {
                    AssetInfo assetInfo = (AssetInfo) t;
                    interfaceC05211Tm.A1K(1, assetInfo.recordId);
                    interfaceC05211Tm.A1K(2, assetInfo.entitlementRecordId);
                    C04780kz.A1B(interfaceC05211Tm, assetInfo.assetId, 3);
                    C04780kz.A1B(interfaceC05211Tm, assetInfo.installedBinaryID, 4);
                    C04780kz.A1B(interfaceC05211Tm, assetInfo.packageName, 5);
                    C04780kz.A1B(interfaceC05211Tm, assetInfo.name, 6);
                    GraphQLOCAssetFileType graphQLOCAssetFileType = assetInfo.type;
                    if (graphQLOCAssetFileType == null) {
                        interfaceC05211Tm.A1L(7);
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
                                throw AnonymousClass000.A0G(AnonymousClass000.A0P("Can't convert enum to string, unknown enum value: ", graphQLOCAssetFileType));
                        }
                        interfaceC05211Tm.A1M(7, str);
                    }
                    C04780kz.A1B(interfaceC05211Tm, assetInfo.uri, 8);
                    interfaceC05211Tm.A1K(9, assetInfo.size);
                    IapStatus iapStatus = assetInfo.iapStatus;
                    if (iapStatus == null) {
                        interfaceC05211Tm.A1L(10);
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
                                throw AnonymousClass000.A0G(AnonymousClass000.A0P("Can't convert enum to string, unknown enum value: ", iapStatus));
                        }
                        interfaceC05211Tm.A1M(10, str2);
                    }
                    C04780kz.A1B(interfaceC05211Tm, assetInfo.metadata, 11);
                    interfaceC05211Tm.A1K(12, assetInfo.isRequired ? 1L : 0L);
                    interfaceC05211Tm.A1K(13, assetInfo.isDeferred ? 1L : 0L);
                    C04780kz.A1B(interfaceC05211Tm, assetInfo.languageCode, 14);
                    C04780kz.A1B(interfaceC05211Tm, assetInfo.languageEnglishName, 15);
                    strA07 = assetInfo.languageNativeName;
                    i3 = 16;
                } else if (this instanceof InstallerTaskRecordDao_Impl.AnonymousClass1) {
                    InstallerTaskRecord installerTaskRecord = (InstallerTaskRecord) t;
                    interfaceC05211Tm.A1K(1, installerTaskRecord.record_id);
                    C04780kz.A1B(interfaceC05211Tm, installerTaskRecord.job_id, 2);
                    C04780kz.A1B(interfaceC05211Tm, installerTaskRecord.binary_id, 3);
                    C04780kz.A1B(interfaceC05211Tm, installerTaskRecord.source_binary_id, 4);
                    C04780kz.A1B(interfaceC05211Tm, installerTaskRecord.download_url, 5);
                    C04780kz.A1B(interfaceC05211Tm, installerTaskRecord.package_name, 6);
                    C04780kz.A1B(interfaceC05211Tm, installerTaskRecord.downloadable_filename, 7);
                    C04780kz.A1B(interfaceC05211Tm, installerTaskRecord.real_filename, 8);
                    C0Z0.A06(installerTaskRecord.task_file_type, 0);
                    interfaceC05211Tm.A1K(9, r1.ordinal());
                    interfaceC05211Tm.A1K(10, installerTaskRecord.patched_install ? 1L : 0L);
                    C04780kz.A1B(interfaceC05211Tm, installerTaskRecord.apk_cert_signature, 11);
                    C04780kz.A1B(interfaceC05211Tm, installerTaskRecord.external_signature, 12);
                    C04780kz.A1B(interfaceC05211Tm, installerTaskRecord.checksum, 13);
                    C04780kz.A1B(interfaceC05211Tm, installerTaskRecord.etag, 14);
                    C04780kz.A1B(interfaceC05211Tm, C1RH.A04(interfaceC05211Tm, installerTaskRecord, C1RH.A03(interfaceC05211Tm, installerTaskRecord).ordinal()), 25);
                    C04780kz.A1B(interfaceC05211Tm, installerTaskRecord.install_uuid, 26);
                    Map<String, String> map = installerTaskRecord.custom_headers;
                    strA07 = map == null ? null : new C03760hc().A07(map);
                    i3 = 27;
                } else if (this instanceof CloudBackupRecordDao_Impl.AnonymousClass1) {
                    CloudBackupRecord cloudBackupRecord = (CloudBackupRecord) t;
                    interfaceC05211Tm.A1K(1, cloudBackupRecord.record_id);
                    C04780kz.A1B(interfaceC05211Tm, cloudBackupRecord.package_name, 2);
                    i = 3;
                    j = cloudBackupRecord.timestamp;
                } else {
                    if (this instanceof Q4BAppPackageIdDao_Impl.AnonymousClass1) {
                        Q4BAppPackageId q4BAppPackageId = (Q4BAppPackageId) t;
                        C04780kz.A1B(interfaceC05211Tm, q4BAppPackageId.tempPackageName, 1);
                        strA07 = q4BAppPackageId.realPackageName;
                    } else if (this instanceof Q4BAppInfoDao_Impl.AnonymousClass1) {
                        Q4BAppInfo q4BAppInfo = (Q4BAppInfo) t;
                        C04780kz.A1B(interfaceC05211Tm, q4BAppInfo.appId, 1);
                        C04780kz.A1B(interfaceC05211Tm, q4BAppInfo.packageName, 2);
                        C04780kz.A1B(interfaceC05211Tm, q4BAppInfo.downloadUrl, 3);
                        C04780kz.A1B(interfaceC05211Tm, q4BAppInfo.fileName, 4);
                        C04780kz.A1B(interfaceC05211Tm, q4BAppInfo.contentHash, 5);
                        interfaceC05211Tm.A1K(6, q4BAppInfo.lastUpdated);
                        List<Q4BConfigHeader> list = q4BAppInfo.headers;
                        C0Z0.A06(list, 0);
                        interfaceC05211Tm.A1M(7, AnonymousClass005.A01(Q4BAppDatabaseKt.headerSeparator, null, null, list, ConfigHeaderConverter$fromHeaders$1.INSTANCE, 30));
                        interfaceC05211Tm.A1K(8, q4BAppInfo.appBinaryLastUpdated);
                        i = 9;
                        j = q4BAppInfo.updateType;
                    } else if (this instanceof Q4BAppAssetInfoDao_Impl.AnonymousClass1) {
                        Q4BAppAssetInfo q4BAppAssetInfo = (Q4BAppAssetInfo) t;
                        C04780kz.A1B(interfaceC05211Tm, q4BAppAssetInfo.assetId, 1);
                        C04780kz.A1B(interfaceC05211Tm, q4BAppAssetInfo.appId, 2);
                        interfaceC05211Tm.A1K(3, q4BAppAssetInfo.lastUpdatedOnBackend);
                        C04780kz.A1B(interfaceC05211Tm, q4BAppAssetInfo.fileName, 4);
                        C04780kz.A1B(interfaceC05211Tm, q4BAppAssetInfo.downloadUrl, 5);
                        C04780kz.A1B(interfaceC05211Tm, q4BAppAssetInfo.contentHash, 6);
                        List<Q4BConfigHeader> list2 = q4BAppAssetInfo.headers;
                        C0Z0.A06(list2, 0);
                        strA01 = AnonymousClass005.A01(Q4BAppDatabaseKt.headerSeparator, null, null, list2, ConfigHeaderConverter$fromHeaders$1.INSTANCE, 30);
                        i2 = 7;
                    } else if (this instanceof C05681Zf) {
                        C1Z0 c1z0 = (C1Z0) t;
                        C04780kz.A1B(interfaceC05211Tm, c1z0.A00, 1);
                        strA07 = c1z0.A01;
                    } else {
                        if (this instanceof C1ho) {
                            throw AnonymousClass000.A0I("mWorkSpecId");
                        }
                        if (this instanceof C1aI) {
                            C1Z1 c1z1 = (C1Z1) t;
                            C04780kz.A1B(interfaceC05211Tm, c1z1.A00, 1);
                            strA07 = c1z1.A01;
                        } else if (this instanceof C1ZS) {
                            C05641Yy c05641Yy = (C05641Yy) t;
                            C04780kz.A1B(interfaceC05211Tm, c05641Yy.A01, 1);
                            i = 2;
                            j = c05641Yy.A00;
                        } else if (this instanceof C1ZP) {
                            C1ZQ c1zq = (C1ZQ) t;
                            C04780kz.A1B(interfaceC05211Tm, c1zq.A01, 1);
                            A02(interfaceC05211Tm, c1zq.A00, 2);
                            return;
                        } else {
                            C05651Yz c05651Yz = (C05651Yz) t;
                            C04780kz.A1B(interfaceC05211Tm, c05651Yz.A01, 1);
                            strA07 = c05651Yz.A00;
                        }
                    }
                    i3 = 2;
                }
                C04780kz.A1B(interfaceC05211Tm, strA07, i3);
                return;
            }
            LocalAssetData localAssetData = (LocalAssetData) t;
            C04780kz.A1B(interfaceC05211Tm, localAssetData.assetId, 1);
            C04780kz.A1B(interfaceC05211Tm, localAssetData.assetFilePath, 2);
            C04780kz.A1B(interfaceC05211Tm, localAssetData.packageName, 3);
            interfaceC05211Tm.A1K(4, localAssetData.isRequired ? 1L : 0L);
            i = 5;
            j = localAssetData.assetSizeBytes;
            interfaceC05211Tm.A1K(i, j);
            return;
        }
        EventRecord eventRecord = (EventRecord) t;
        interfaceC05211Tm.A1K(1, eventRecord.record_id);
        interfaceC05211Tm.A1K(2, eventRecord.timestamp);
        EventType eventType = eventRecord.event_type;
        if (eventType == null) {
            interfaceC05211Tm.A1L(3);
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
                case IOculusUserManager.Stub.TRANSACTION_getSelf /* 12 */:
                    str4 = "INSTALLER_PROGRESS_EVENT";
                    break;
                case IOculusUserManager.Stub.TRANSACTION_removeUnclaimedUser /* 13 */:
                    str4 = "INSTALLER_OBSOLETE_FILE_SCAN_EVENT";
                    break;
                case IOculusUserManager.Stub.TRANSACTION_isUserForeground /* 14 */:
                    str4 = "INSTALLER_SANDBOX_CLEAN_EVENT";
                    break;
                case Hpack.PREFIX_4_BITS /* 15 */:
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
                case MinidumpReader.MODULE_LIST_OFFSET /* 24 */:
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
                case Hpack.PREFIX_5_BITS /* 31 */:
                    str4 = "NETWORK_MONITOR_NETWORK_RECONNECTED";
                    break;
                case NotificationCompat$WearableExtender.FLAG_BIG_PICTURE_AMBIENT /* 32 */:
                    str4 = "NETWORK_MONITOR_NETWORK_LOST";
                    break;
                case 33:
                    str4 = "SANITIZE_TASK_RECORD_DB_EVENT";
                    break;
                case 34:
                    str4 = "INSTALLER_UNINSTALL_START_EVENT";
                    break;
                case 35:
                    str4 = "INSTALLER_UNINSTALL_COMPLETED_EVENT";
                    break;
                case 36:
                    str4 = "INSTALLER_UNINSTALL_ASSET_START_EVENT";
                    break;
                case 37:
                    str4 = "INSTALLER_UNINSTALL_ASSET_COMPLETED_EVENT";
                    break;
                case 38:
                    str4 = "INSTALLER_REQUEST_RECEIVED";
                    break;
                case LibrarySchemaPart.VERSION /* 39 */:
                    str4 = "LIBRARY_CHANNEL_SYSTEM_EVENT_RECEIVED";
                    break;
                case 40:
                    str4 = "LIBRARY_CHANNEL_DEVICE_EVENT_RECEIVED";
                    break;
                case 41:
                    str4 = "LIBRARY_CHANNEL_INIT_COMPLETED";
                    break;
                case 42:
                    str4 = "LIBRARY_GET_APP";
                    break;
                case 43:
                    str4 = "LIBRARY_GET_APPS";
                    break;
                case 44:
                    str4 = "LIBRARY_REFRESH";
                    break;
                case 45:
                    str4 = "LIBRARY_UPDATE_APP";
                    break;
                case 46:
                    str4 = "LIBRARY_UPDATE_APP_STATUS";
                    break;
                case 47:
                    str4 = "LIBRARY_UPDATE_CLOUD_BACKUP_STATUS";
                    break;
                case 48:
                    str4 = "INSTALLER_LAUNCHING_DUPLICATE_JOB_EVENT";
                    break;
                case 49:
                    str4 = "CLOUD_BACKUP_REQUESTED";
                    break;
                case 50:
                    str4 = "CLOUD_BACKUP_NO_OP";
                    break;
                case 51:
                    str4 = "CLOUD_BACKUP_STARTED";
                    break;
                case 52:
                    str4 = "CLOUD_BACKUP_PACKAGE_COMPLETED";
                    break;
                case 53:
                    str4 = "CLOUD_BACKUP_FINISHED";
                    break;
                case 54:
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
                case NotificationCompat$WearableExtender.FLAG_HINT_CONTENT_INTENT_LAUNCHES_ACTIVITY /* 64 */:
                    str4 = "GRAPHQL_FETCH_ERROR";
                    break;
                default:
                    throw AnonymousClass000.A0G(AnonymousClass000.A0P("Can't convert enum to string, unknown enum value: ", eventType));
            }
            interfaceC05211Tm.A1M(3, str4);
        }
        C04780kz.A1B(interfaceC05211Tm, eventRecord.package_name, 4);
        InstallScope installScope = eventRecord.install_scope;
        if (installScope == null) {
            interfaceC05211Tm.A1L(5);
        } else {
            switch (installScope) {
                case PACKAGE:
                    str5 = "PACKAGE";
                    break;
                case TASK:
                    str5 = "TASK";
                    break;
                default:
                    throw AnonymousClass000.A0G(AnonymousClass000.A0P("Can't convert enum to string, unknown enum value: ", installScope));
            }
            interfaceC05211Tm.A1M(5, str5);
        }
        InstallTaskState installTaskState = eventRecord.install_task_state;
        if (installTaskState == null) {
            interfaceC05211Tm.A1L(6);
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
                    str6 = "Completed";
                    break;
                default:
                    throw AnonymousClass000.A0G(AnonymousClass000.A0P("Can't convert enum to string, unknown enum value: ", installTaskState));
            }
            interfaceC05211Tm.A1M(6, str6);
        }
        InstallTaskStatusCode installTaskStatusCode = eventRecord.install_task_status_code;
        if (installTaskStatusCode == null) {
            interfaceC05211Tm.A1L(7);
        } else {
            switch (installTaskStatusCode.ordinal()) {
                case 0:
                    str7 = "UnknownError";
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
                case IOculusUserManager.Stub.TRANSACTION_getSelf /* 12 */:
                    str7 = "LocalIOError";
                    break;
                case IOculusUserManager.Stub.TRANSACTION_removeUnclaimedUser /* 13 */:
                    str7 = "FileSizeMismatch";
                    break;
                case IOculusUserManager.Stub.TRANSACTION_isUserForeground /* 14 */:
                    str7 = "PackageNotFound";
                    break;
                case Hpack.PREFIX_4_BITS /* 15 */:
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
                case MinidumpReader.MODULE_LIST_OFFSET /* 24 */:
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
                case Hpack.PREFIX_5_BITS /* 31 */:
                    str7 = "VerificationSucceeded";
                    break;
                case NotificationCompat$WearableExtender.FLAG_BIG_PICTURE_AMBIENT /* 32 */:
                    str7 = "PreemptedByUser";
                    break;
                case 33:
                    str7 = "DownloadStarted";
                    break;
                case 34:
                    str7 = "InstallStarted";
                    break;
                case 35:
                    str7 = "DuplicateJob";
                    break;
                case 36:
                    str7 = "NoUpdatesFound";
                    break;
                case 37:
                    str7 = "FailedToDeleteAsset";
                    break;
                case 38:
                    str7 = "AssetNotFound";
                    break;
                case LibrarySchemaPart.VERSION /* 39 */:
                    str7 = "CleanUpBySystem";
                    break;
                case 40:
                    str7 = "PostFetchPatchSourceBinaryCheckSumMismatch";
                    break;
                case 41:
                    str7 = "GraphQLFetchError";
                    break;
                case 42:
                    str7 = "PatchInstallFailed";
                    break;
                case 43:
                    str7 = "EmptyUpdates";
                    break;
                case 44:
                    str7 = "NoTasksCreated";
                    break;
                case 45:
                    str7 = "InvalidDownloadUrlError";
                    break;
                case 46:
                    str7 = "DownloadConnectionInterrupted";
                    break;
                case 47:
                    str7 = "DownloadBinaryNotFound";
                    break;
                case 48:
                    str7 = "DownloadFileTransferUnFinished";
                    break;
                case 49:
                    str7 = "VerificationPackageNotFound";
                    break;
                case 50:
                    str7 = "VerificationArchiveParsingFailed";
                    break;
                case 51:
                    str7 = "VerificationMissingSignatures";
                    break;
                case 52:
                    str7 = "VerificationSignatureNotExpected";
                    break;
                case 53:
                    str7 = "InstallFailedNoStorage";
                    break;
                default:
                    throw AnonymousClass000.A0G(AnonymousClass000.A0P("Can't convert enum to string, unknown enum value: ", installTaskStatusCode));
            }
            interfaceC05211Tm.A1M(7, str7);
        }
        InstallRequestAction installRequestAction = eventRecord.install_request_action;
        if (installRequestAction == null) {
            interfaceC05211Tm.A1L(8);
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
                    throw AnonymousClass000.A0G(AnonymousClass000.A0P("Can't convert enum to string, unknown enum value: ", installRequestAction));
            }
            interfaceC05211Tm.A1M(8, str8);
        }
        C04780kz.A1B(interfaceC05211Tm, eventRecord.install_task_job_id, 9);
        C04780kz.A1B(interfaceC05211Tm, eventRecord.file_name, 10);
        A02(interfaceC05211Tm, eventRecord.completed_progress, 11);
        A02(interfaceC05211Tm, eventRecord.total_progress, 12);
        A02(interfaceC05211Tm, eventRecord.download_speed, 13);
        StopReason stopReason = eventRecord.stop_reason;
        if (stopReason == null) {
            interfaceC05211Tm.A1L(14);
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
                    str9 = "Error";
                    break;
                case NetworkInterrupt:
                    str9 = "NetworkInterrupt";
                    break;
                default:
                    throw AnonymousClass000.A0G(AnonymousClass000.A0P("Can't convert enum to string, unknown enum value: ", stopReason));
            }
            interfaceC05211Tm.A1M(14, str9);
        }
        interfaceC05211Tm.A1K(15, eventRecord.destination_include_ui ? 1L : 0L);
        C04780kz.A1B(interfaceC05211Tm, eventRecord.telemetry_event_type, 16);
        C04780kz.A1B(interfaceC05211Tm, eventRecord.app_id, 17);
        C04780kz.A1B(interfaceC05211Tm, eventRecord.details, 18);
        C04780kz.A1B(interfaceC05211Tm, eventRecord.backup_id, 19);
        C04780kz.A1B(interfaceC05211Tm, eventRecord.backup_packages, 20);
        CloudBackupStatus cloudBackupStatus = eventRecord.cloud_backup_status;
        if (cloudBackupStatus == null) {
            interfaceC05211Tm.A1L(21);
        } else {
            switch (cloudBackupStatus.ordinal()) {
                case 0:
                    str10 = "Success";
                    break;
                case 1:
                    str10 = "BackupRequested";
                    break;
                case 2:
                    str10 = "EligibleForBackup";
                    break;
                case 3:
                    str10 = "BackupInProgress";
                    break;
                case 4:
                    str10 = "BackupNotEligible";
                    break;
                case 5:
                    str10 = "BackupInvocationFailed";
                    break;
                case 6:
                    str10 = "NoPackagesSpecified";
                    break;
                case 7:
                    str10 = "BackedUpRecently";
                    break;
                case 8:
                    str10 = "NetworkUnavailable";
                    break;
                case 9:
                    str10 = "BackupNotAllowed";
                    break;
                case 10:
                    str10 = "PackageNotFound";
                    break;
                case 11:
                    str10 = "BackupCancelled";
                    break;
                case IOculusUserManager.Stub.TRANSACTION_getSelf /* 12 */:
                    str10 = "QuotaExceeded";
                    break;
                case IOculusUserManager.Stub.TRANSACTION_removeUnclaimedUser /* 13 */:
                    str10 = "Failed";
                    break;
                default:
                    throw AnonymousClass000.A0G(AnonymousClass000.A0P("Can't convert enum to string, unknown enum value: ", cloudBackupStatus));
            }
            interfaceC05211Tm.A1M(21, str10);
        }
        A01(interfaceC05211Tm, eventRecord.cloud_backup_result_code, 22);
        strA01 = eventRecord.request_origin;
        i2 = 23;
        if (strA01 == null) {
            interfaceC05211Tm.A1L(23);
            return;
        }
        interfaceC05211Tm.A1M(i2, strA01);
    }

    public final List<Long> A08(Collection<? extends T> collection) {
        InterfaceC05211Tm interfaceC05211TmA05 = A05();
        try {
            ArrayList arrayListA0d = AnonymousClass000.A0d(collection.size());
            int i = 0;
            Iterator<? extends T> it = collection.iterator();
            while (it.hasNext()) {
                A0A(interfaceC05211TmA05, it.next());
                arrayListA0d.add(i, Long.valueOf(((C07271iv) interfaceC05211TmA05).A00.executeInsert()));
                i++;
            }
            return arrayListA0d;
        } finally {
            A07(interfaceC05211TmA05);
        }
    }

    public final List<Long> A09(T[] tArr) {
        InterfaceC05211Tm interfaceC05211TmA05 = A05();
        try {
            ArrayList arrayListA0d = AnonymousClass000.A0d(tArr.length);
            int i = 0;
            for (T t : tArr) {
                A0A(interfaceC05211TmA05, t);
                arrayListA0d.add(i, Long.valueOf(((C07271iv) interfaceC05211TmA05).A00.executeInsert()));
                i++;
            }
            return arrayListA0d;
        } finally {
            A07(interfaceC05211TmA05);
        }
    }

    public final void A0B(T t) {
        InterfaceC05211Tm interfaceC05211TmA05 = A05();
        try {
            A0A(interfaceC05211TmA05, t);
            ((C07271iv) interfaceC05211TmA05).A00.executeInsert();
        } finally {
            A07(interfaceC05211TmA05);
        }
    }

    public final void A0C(T[] tArr) {
        InterfaceC05211Tm interfaceC05211TmA05 = A05();
        try {
            for (T t : tArr) {
                A0A(interfaceC05211TmA05, t);
                ((C07271iv) interfaceC05211TmA05).A00.executeInsert();
            }
        } finally {
            A07(interfaceC05211TmA05);
        }
    }

    public C1Q0(C1XZ c1xz) {
        super(c1xz);
    }
}
