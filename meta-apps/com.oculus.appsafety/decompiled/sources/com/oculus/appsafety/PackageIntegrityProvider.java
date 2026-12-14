package com.oculus.appsafety;

import android.content.ContentProvider;
import android.content.ContentValues;
import android.content.Context;
import android.database.Cursor;
import android.database.MatrixCursor;
import android.net.Uri;
import android.util.Log;
import com.oculus.appsafety.packageintegrity.PackageIntegrityInfo;
import com.oculus.appsafety.packageintegrity.PackageIntegrityStore;
import com.oculus.appsafety.packageintegrity.PackageIntegritySyncJobService;
import oculus.internal.Gatekeeper;
import oculus.internal.pkgtelemetry.PackageMetadataCollector;

/* loaded from: classes.dex */
public final class PackageIntegrityProvider extends ContentProvider {
    private static final String PARAM_NAME = "name";
    private static final String PATH_PACKAGE = "package";
    private static final String PROJECTION_CLIENT_INFO_UPDATE_TIME_MS = "client_info_update_time_ms";
    private static final String PROJECTION_INSTALLED_CERT_FINGERPRINTS = "installed_cert_fingerprints";
    private static final String PROJECTION_IS_APPROVED = "is_approved";
    private static final String PROJECTION_IS_DEVELOPER_META = "is_developer_for_meta";
    private static final String PROJECTION_IS_DEVELOPER_ORG_MEMBER = "is_developer_org_member";
    private static final String PROJECTION_IS_ENTITLED = "is_entitled";
    private static final String PROJECTION_IS_PUBLISHED = "is_published";
    private static final String PROJECTION_IS_TRUSTED = "is_trusted";
    private static final String PROJECTION_OFFICIAL_CERT_FINGERPRINTS = "official_cert_fingerprints";
    private static final String PROJECTION_SERVER_SYNC_TIME_MS = "server_sync_time_ms";
    private static final String TAG = "PackageIntegrityProvider";
    private final Gatekeeper gkServiceEnabled;
    private final Context mContext;

    @Override // android.content.ContentProvider
    public boolean onCreate() {
        return true;
    }

    public PackageIntegrityProvider() {
        this(new Gatekeeper("oc_enable_package_integrity_syncservice"), null);
    }

    public PackageIntegrityProvider(Gatekeeper gatekeeper, Context context) {
        this.gkServiceEnabled = gatekeeper;
        this.mContext = context;
    }

    @Override // android.content.ContentProvider
    public int delete(Uri uri, String str, String[] strArr) {
        throw new UnsupportedOperationException("Not implemented");
    }

    @Override // android.content.ContentProvider
    public String getType(Uri uri) {
        throw new UnsupportedOperationException("Not implemented");
    }

    @Override // android.content.ContentProvider
    public Uri insert(Uri uri, ContentValues contentValues) {
        throw new UnsupportedOperationException("Not implemented");
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    @Override // android.content.ContentProvider
    public Cursor query(Uri uri, String[] strArr, String str, String[] strArr2, String str2) {
        char c;
        Integer num;
        long j;
        long j2;
        if (!uri.getLastPathSegment().equals(PATH_PACKAGE)) {
            return null;
        }
        MatrixCursor matrixCursor = new MatrixCursor(strArr);
        if (!this.gkServiceEnabled.isEnabled()) {
            Object[] objArr = new Object[strArr.length];
            for (int i = 0; i < strArr.length; i++) {
                if (strArr[i].equals(PROJECTION_IS_TRUSTED)) {
                    objArr[i] = new Integer(1);
                } else {
                    objArr[i] = null;
                }
            }
            matrixCursor.addRow(objArr);
            return matrixCursor;
        }
        String queryParameter = uri.getQueryParameter(PARAM_NAME);
        Context context = this.mContext;
        if (context == null) {
            context = getContext();
        }
        PackageIntegrityInfo packageIntegrityInfo = PackageIntegrityStore.getInstance(context).get(queryParameter);
        if (packageIntegrityInfo == null) {
            try {
                PackageIntegritySyncJobService.scheduleJobForPackage(context, PackageMetadataCollector.createFromPackage(context.getPackageManager(), queryParameter), null, false);
            } catch (Exception e) {
                Log.d(TAG, "PackageIntegrityProvider::query throws", e);
            }
            Log.d(TAG, "PackageIntegrityProvider::query returns empty data for package:" + queryParameter);
            return matrixCursor;
        }
        Integer isTrusted = packageIntegrityInfo.getIsTrusted();
        if (isTrusted.intValue() == 0) {
            LoggingHelper.logPackageSyncServicePackageNotTrusted(context, packageIntegrityInfo, queryParameter, TAG);
            if (packageIntegrityInfo.mInfoPerUser != null) {
                Log.d(TAG, "PackageIntegrityProvider fails to trust package:" + queryParameter + " with status D:" + String.valueOf(packageIntegrityInfo.mInfoPerUser.isDeveloperOrgMember) + " T:" + String.valueOf(packageIntegrityInfo.mInfoPerUser.isTestUserForOrg) + " M:" + String.valueOf(packageIntegrityInfo.mInfoPerUser.isDeveloperForMeta) + " R:" + String.valueOf(packageIntegrityInfo.mInfoPerUser.isViewerNotInProductionReleaseChannel));
            } else {
                Log.d(TAG, "PackageIntegrityProvider fails to trust package:" + queryParameter + "with no user status");
            }
        }
        Object[] objArr2 = new Object[strArr.length];
        for (int i2 = 0; i2 < strArr.length; i2++) {
            String str3 = strArr[i2];
            switch (str3.hashCode()) {
                case -1038653904:
                    if (str3.equals(PROJECTION_SERVER_SYNC_TIME_MS)) {
                        c = '\b';
                        break;
                    }
                    c = 65535;
                    break;
                case -637360955:
                    if (str3.equals(PROJECTION_INSTALLED_CERT_FINGERPRINTS)) {
                        c = 1;
                        break;
                    }
                    c = 65535;
                    break;
                case 136297753:
                    if (str3.equals(PROJECTION_IS_PUBLISHED)) {
                        c = 6;
                        break;
                    }
                    c = 65535;
                    break;
                case 450214444:
                    if (str3.equals(PROJECTION_IS_APPROVED)) {
                        c = 2;
                        break;
                    }
                    c = 65535;
                    break;
                case 451702262:
                    if (str3.equals(PROJECTION_OFFICIAL_CERT_FINGERPRINTS)) {
                        c = 7;
                        break;
                    }
                    c = 65535;
                    break;
                case 451870434:
                    if (str3.equals(PROJECTION_IS_TRUSTED)) {
                        c = 0;
                        break;
                    }
                    c = 65535;
                    break;
                case 530717727:
                    if (str3.equals(PROJECTION_CLIENT_INFO_UPDATE_TIME_MS)) {
                        c = '\t';
                        break;
                    }
                    c = 65535;
                    break;
                case 1298631109:
                    if (str3.equals(PROJECTION_IS_DEVELOPER_META)) {
                        c = 4;
                        break;
                    }
                    c = 65535;
                    break;
                case 1457825386:
                    if (str3.equals(PROJECTION_IS_ENTITLED)) {
                        c = 5;
                        break;
                    }
                    c = 65535;
                    break;
                case 1851680735:
                    if (str3.equals(PROJECTION_IS_DEVELOPER_ORG_MEMBER)) {
                        c = 3;
                        break;
                    }
                    c = 65535;
                    break;
                default:
                    c = 65535;
                    break;
            }
            switch (c) {
                case AppSafetyService.RESULT_SUCCESS /* 0 */:
                    objArr2[i2] = isTrusted;
                    break;
                case AppSafetyService.RESULT_FAIL /* 1 */:
                    objArr2[i2] = packageIntegrityInfo.mInfoPerSystem.installedCertFingerprints;
                    break;
                case 2:
                    objArr2[i2] = Boolean.valueOf(packageIntegrityInfo.mInfoPerSystem.isApproved);
                    break;
                case 3:
                    PackageIntegrityInfo.PackageInfoPerUser packageInfoPerUser = packageIntegrityInfo.mInfoPerUser;
                    if (packageInfoPerUser != null) {
                        if (packageInfoPerUser.isDeveloperOrgMember || packageInfoPerUser.isTestUserForOrg || packageInfoPerUser.isViewerNotInProductionReleaseChannel) {
                            num = new Integer(1);
                        } else {
                            num = new Integer(0);
                        }
                        objArr2[i2] = num;
                        break;
                    } else {
                        objArr2[i2] = new Integer(-1);
                        break;
                    }
                case 4:
                    PackageIntegrityInfo.PackageInfoPerUser packageInfoPerUser2 = packageIntegrityInfo.mInfoPerUser;
                    if (packageInfoPerUser2 != null) {
                        objArr2[i2] = packageInfoPerUser2.isDeveloperForMeta ? new Integer(1) : new Integer(0);
                        break;
                    } else {
                        objArr2[i2] = new Integer(-1);
                        break;
                    }
                case 5:
                    PackageIntegrityInfo.PackageInfoPerUser packageInfoPerUser3 = packageIntegrityInfo.mInfoPerUser;
                    if (packageInfoPerUser3 != null) {
                        objArr2[i2] = packageInfoPerUser3.isEntitled ? new Integer(1) : new Integer(0);
                        break;
                    } else {
                        objArr2[i2] = new Integer(-1);
                        break;
                    }
                case 6:
                    objArr2[i2] = Boolean.valueOf(packageIntegrityInfo.mInfoPerSystem.isPublished);
                    break;
                case 7:
                    objArr2[i2] = packageIntegrityInfo.mInfoPerSystem.officialCertFingerprints;
                    break;
                case '\b':
                    PackageIntegrityInfo.PackageInfoPerUser packageInfoPerUser4 = packageIntegrityInfo.mInfoPerUser;
                    if (packageInfoPerUser4 == null) {
                        j = packageIntegrityInfo.mInfoPerSystem.serverSyncTimeMs;
                    } else {
                        j = packageInfoPerUser4.serverSyncTimeMs;
                    }
                    objArr2[i2] = Long.valueOf(j);
                    break;
                case '\t':
                    PackageIntegrityInfo.PackageInfoPerUser packageInfoPerUser5 = packageIntegrityInfo.mInfoPerUser;
                    if (packageInfoPerUser5 == null) {
                        j2 = packageIntegrityInfo.mInfoPerSystem.clientInfoUpdateTimeMs;
                    } else {
                        j2 = packageInfoPerUser5.clientInfoUpdateTimeMs;
                    }
                    objArr2[i2] = Long.valueOf(j2);
                    break;
            }
        }
        matrixCursor.addRow(objArr2);
        return matrixCursor;
    }

    @Override // android.content.ContentProvider
    public int update(Uri uri, ContentValues contentValues, String str, String[] strArr) {
        throw new UnsupportedOperationException("Not implemented");
    }
}
