package com.oculus.ocms.entitlements.data.entitlement;

import android.database.Cursor;
import com.oculus.library.model.CloudStorageStatus;
import com.oculus.library.utils.AppAutoUpdateConverter;
import com.oculus.ocms.entitlements.data.localapp.LocalAppDatabaseConstants;
import com.oculus.ocms.entitlements.data.localapp.LocalAppState;
import java.util.ArrayList;
import java.util.List;
import java.util.concurrent.Callable;
import kotlin.AnonymousClass000;
import kotlin.C03310ae;
import kotlin.C04780kz;
import kotlin.C07271iv;
import kotlin.C0Z0;
import kotlin.C1Q0;
import kotlin.C1RH;
import kotlin.C1UX;
import kotlin.C1UY;
import kotlin.C1XZ;
import kotlin.InterfaceC05211Tm;

/* loaded from: classes2.dex */
public final class LocalAppDataDao_Impl implements LocalAppDataDao {
    public final C1XZ __db;
    public final C1Q0<LocalAppData> __insertionAdapterOfLocalAppData;
    public final C1RH __preparedStmtOfDeleteAll;
    public final C1RH __preparedStmtOfUpdateAppStatus;
    public final C1RH __preparedStmtOfUpdateAppStatusWithProgress;
    public final C1RH __preparedStmtOfUpdateCloudBackupStatus;
    public final C1RH __preparedStmtOfUpdateCloudStorageStatus;

    /* renamed from: com.oculus.ocms.entitlements.data.entitlement.LocalAppDataDao_Impl$7, reason: invalid class name */
    public class AnonymousClass7 implements Callable<C03310ae> {
        public final /* synthetic */ LocalAppState val$appStatus;
        public final /* synthetic */ long val$downloadProgressCompleted;
        public final /* synthetic */ long val$downloadProgressTotal;
        public final /* synthetic */ String val$packageName;

        public AnonymousClass7(LocalAppState localAppState, String str, long j, long j2) {
            this.val$appStatus = localAppState;
            this.val$downloadProgressCompleted = j;
            this.val$downloadProgressTotal = j2;
            this.val$packageName = str;
        }

        @Override // java.util.concurrent.Callable
        public final /* bridge */ /* synthetic */ C03310ae call() throws Exception {
            InterfaceC05211Tm interfaceC05211TmA05 = LocalAppDataDao_Impl.this.__preparedStmtOfUpdateAppStatusWithProgress.A05();
            LocalAppState localAppState = this.val$appStatus;
            if (localAppState == null) {
                interfaceC05211TmA05.A1L(1);
            } else {
                interfaceC05211TmA05.A1M(1, LocalAppDataDao_Impl.A02(localAppState));
            }
            interfaceC05211TmA05.A1K(2, this.val$downloadProgressCompleted);
            interfaceC05211TmA05.A1K(3, this.val$downloadProgressTotal);
            C04780kz.A1B(interfaceC05211TmA05, this.val$packageName, 4);
            LocalAppDataDao_Impl.this.__db.A08();
            try {
                C07271iv.A00(interfaceC05211TmA05);
                LocalAppDataDao_Impl.this.__db.A0B();
                return C03310ae.A00;
            } finally {
                LocalAppDataDao_Impl.this.__db.A0A();
                LocalAppDataDao_Impl.this.__preparedStmtOfUpdateAppStatusWithProgress.A07(interfaceC05211TmA05);
            }
        }
    }

    /* renamed from: com.oculus.ocms.entitlements.data.entitlement.LocalAppDataDao_Impl$8, reason: invalid class name */
    public class AnonymousClass8 implements Callable<C03310ae> {
        public final /* synthetic */ boolean val$cloudBackupInProgress;
        public final /* synthetic */ String val$packageName;

        public AnonymousClass8(String str, boolean z) {
            this.val$cloudBackupInProgress = z;
            this.val$packageName = str;
        }

        @Override // java.util.concurrent.Callable
        public final /* bridge */ /* synthetic */ C03310ae call() throws Exception {
            InterfaceC05211Tm interfaceC05211TmA05 = LocalAppDataDao_Impl.this.__preparedStmtOfUpdateCloudBackupStatus.A05();
            interfaceC05211TmA05.A1K(1, this.val$cloudBackupInProgress ? 1L : 0L);
            C04780kz.A1B(interfaceC05211TmA05, this.val$packageName, 2);
            LocalAppDataDao_Impl.this.__db.A08();
            try {
                C07271iv.A00(interfaceC05211TmA05);
                LocalAppDataDao_Impl.this.__db.A0B();
                return C03310ae.A00;
            } finally {
                LocalAppDataDao_Impl.this.__db.A0A();
                LocalAppDataDao_Impl.this.__preparedStmtOfUpdateCloudBackupStatus.A07(interfaceC05211TmA05);
            }
        }
    }

    /* renamed from: com.oculus.ocms.entitlements.data.entitlement.LocalAppDataDao_Impl$9, reason: invalid class name */
    public class AnonymousClass9 implements Callable<C03310ae> {
        public final /* synthetic */ LocalAppDataDao_Impl this$0;
        public final /* synthetic */ CloudStorageStatus val$cloudStorageStatus;
        public final /* synthetic */ String val$packageName;
    }

    @Override // com.oculus.ocms.entitlements.data.entitlement.LocalAppDataDao
    public final List<LocalAppData> A2Y() {
        C1UX c1uxA00 = C1UX.A00("SELECT * FROM local_app_data ORDER BY package_name", 0);
        this.__db.A07();
        Cursor cursorA00 = C1XZ.A00(this.__db, c1uxA00);
        try {
            int iA00 = C1UY.A00(cursorA00, "package_name");
            int iA002 = C1UY.A00(cursorA00, LocalAppDatabaseConstants.COLUMN_LOCAL_APP_STATE);
            int iA003 = C1UY.A00(cursorA00, LocalAppDatabaseConstants.COLUMN_IS_VERIFIED);
            int iA004 = C1UY.A00(cursorA00, "version_code");
            int iA005 = C1UY.A00(cursorA00, LocalAppDatabaseConstants.COLUMN_VERSION_NAME);
            int iA006 = C1UY.A00(cursorA00, LocalAppDatabaseConstants.COLUMN_IS_UNSEEN);
            int iA007 = C1UY.A00(cursorA00, LocalAppDatabaseConstants.COLUMN_CURRENT_LANGUAGE_PACK);
            int iA008 = C1UY.A00(cursorA00, LocalAppDatabaseConstants.COLUMN_TRUSTED_BINARY_STATUS);
            int iA009 = C1UY.A00(cursorA00, LocalAppDatabaseConstants.COLUMN_TRIAL_STARTED);
            int iA0010 = C1UY.A00(cursorA00, LocalAppDatabaseConstants.COLUMN_RECENT_ACTIVITY_MSECS);
            int iA0011 = C1UY.A00(cursorA00, LocalAppDatabaseConstants.COLUMN_TOTAL_ACTIVITY_SECS);
            int iA0012 = C1UY.A00(cursorA00, LocalAppDatabaseConstants.COLUMN_DOWNLOAD_SIZE_BYTES);
            int iA0013 = C1UY.A00(cursorA00, LocalAppDatabaseConstants.COLUMN_DOWNLOADED_SIZE_BYTES);
            int iA0014 = C1UY.A00(cursorA00, LocalAppDatabaseConstants.COLUMN_MIN_CONTENT_DOWNLOAD_SIZE_BYTES);
            int iA0015 = C1UY.A00(cursorA00, LocalAppDatabaseConstants.COLUMN_CLOUD_BACKUP_IN_PROGRESS);
            int iA0016 = C1UY.A00(cursorA00, LocalAppDatabaseConstants.COLUMN_CLOUD_BACKUP_STORAGE_STATUS);
            ArrayList arrayListA0w = C04780kz.A0w(cursorA00);
            while (cursorA00.moveToNext()) {
                String string = cursorA00.isNull(iA00) ? null : cursorA00.getString(iA00);
                LocalAppState localAppStateA01 = A01(cursorA00.getString(iA002));
                boolean zA1A = AnonymousClass000.A1A(cursorA00.getInt(iA003));
                int i = cursorA00.getInt(iA004);
                String string2 = cursorA00.isNull(iA005) ? null : cursorA00.getString(iA005);
                boolean zA1A2 = AnonymousClass000.A1A(cursorA00.getInt(iA006));
                arrayListA0w.add(new LocalAppData(A00(cursorA00.getString(iA0016)), localAppStateA01, string, string2, cursorA00.isNull(iA007) ? null : cursorA00.getString(iA007), cursorA00.isNull(iA008) ? null : cursorA00.getString(iA008), i, cursorA00.getLong(iA0010), cursorA00.getLong(iA0011), cursorA00.getLong(iA0012), cursorA00.getLong(iA0013), cursorA00.getLong(iA0014), zA1A, zA1A2, AnonymousClass000.A1A(cursorA00.getInt(iA009)), AnonymousClass000.A1A(cursorA00.getInt(iA0015))));
            }
            return arrayListA0w;
        } finally {
            cursorA00.close();
            c1uxA00.A01();
        }
    }

    /* renamed from: com.oculus.ocms.entitlements.data.entitlement.LocalAppDataDao_Impl$10, reason: invalid class name */
    public static /* synthetic */ class AnonymousClass10 {
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$library$model$CloudStorageStatus;
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$ocms$entitlements$data$localapp$LocalAppState;

        static {
            int[] iArr = new int[CloudStorageStatus.values().length];
            $SwitchMap$com$oculus$library$model$CloudStorageStatus = iArr;
            try {
                iArr[CloudStorageStatus.DISABLED.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[CloudStorageStatus.ENABLED.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                iArr[CloudStorageStatus.UPLOAD_SYNC_REQUIRED.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                iArr[CloudStorageStatus.UPLOAD_SYNCING.ordinal()] = 4;
            } catch (NoSuchFieldError unused4) {
            }
            try {
                iArr[CloudStorageStatus.DOWNLOAD_SYNCING.ordinal()] = 5;
            } catch (NoSuchFieldError unused5) {
            }
            int[] iArr2 = new int[LocalAppState.values().length];
            $SwitchMap$com$oculus$ocms$entitlements$data$localapp$LocalAppState = iArr2;
            try {
                iArr2[LocalAppState.ENTITLED.ordinal()] = 1;
            } catch (NoSuchFieldError unused6) {
            }
            try {
                iArr2[LocalAppState.DOWNLOAD_QUEUED.ordinal()] = 2;
            } catch (NoSuchFieldError unused7) {
            }
            try {
                iArr2[LocalAppState.DOWNLOADING.ordinal()] = 3;
            } catch (NoSuchFieldError unused8) {
            }
            try {
                iArr2[LocalAppState.UNKNOWN.ordinal()] = 4;
            } catch (NoSuchFieldError unused9) {
            }
            try {
                iArr2[LocalAppState.UNINSTALLED.ordinal()] = 5;
            } catch (NoSuchFieldError unused10) {
            }
            try {
                iArr2[LocalAppState.INSTALLING.ordinal()] = 6;
            } catch (NoSuchFieldError unused11) {
            }
            try {
                iArr2[LocalAppState.INSTALLED.ordinal()] = 7;
            } catch (NoSuchFieldError unused12) {
            }
            try {
                iArr2[LocalAppState.INSTALL_AVAILABLE.ordinal()] = 8;
            } catch (NoSuchFieldError unused13) {
            }
            try {
                iArr2[LocalAppState.UNINSTALLING.ordinal()] = 9;
            } catch (NoSuchFieldError unused14) {
            }
        }
    }

    /* JADX WARN: Failed to restore switch over string. Please report as a decompilation issue */
    public static CloudStorageStatus A00(String str) {
        if (str == null) {
            return null;
        }
        switch (str.hashCode()) {
            case -891611359:
                if (str.equals(AppAutoUpdateConverter.ENABLED)) {
                    return CloudStorageStatus.ENABLED;
                }
                break;
            case -837437691:
                if (str.equals("UPLOAD_SYNC_REQUIRED")) {
                    return CloudStorageStatus.UPLOAD_SYNC_REQUIRED;
                }
                break;
            case 123901584:
                if (str.equals("DOWNLOAD_SYNCING")) {
                    return CloudStorageStatus.DOWNLOAD_SYNCING;
                }
                break;
            case 1053567612:
                if (str.equals("DISABLED")) {
                    return CloudStorageStatus.DISABLED;
                }
                break;
            case 2067289865:
                if (str.equals("UPLOAD_SYNCING")) {
                    return CloudStorageStatus.UPLOAD_SYNCING;
                }
                break;
        }
        throw C04780kz.A0h("Can't convert value to enum, unknown value: ", str);
    }

    /* JADX WARN: Failed to restore switch over string. Please report as a decompilation issue */
    public static LocalAppState A01(String str) {
        if (str == null) {
            return null;
        }
        switch (str.hashCode()) {
            case -2044520223:
                if (str.equals("UNINSTALLED")) {
                    return LocalAppState.UNINSTALLED;
                }
                break;
            case -1479325862:
                if (str.equals("INSTALLED")) {
                    return LocalAppState.INSTALLED;
                }
                break;
            case -1319484683:
                if (str.equals("ENTITLED")) {
                    return LocalAppState.ENTITLED;
                }
                break;
            case -57206518:
                if (str.equals("DOWNLOAD_QUEUED")) {
                    return LocalAppState.DOWNLOAD_QUEUED;
                }
                break;
            case 433141802:
                if (str.equals("UNKNOWN")) {
                    return LocalAppState.UNKNOWN;
                }
                break;
            case 659351781:
                if (str.equals("INSTALL_AVAILABLE")) {
                    return LocalAppState.INSTALL_AVAILABLE;
                }
                break;
            case 941831738:
                if (str.equals("DOWNLOADING")) {
                    return LocalAppState.DOWNLOADING;
                }
                break;
            case 1044386752:
                if (str.equals("UNINSTALLING")) {
                    return LocalAppState.UNINSTALLING;
                }
                break;
            case 1385542759:
                if (str.equals("INSTALLING")) {
                    return LocalAppState.INSTALLING;
                }
                break;
        }
        throw C04780kz.A0h("Can't convert value to enum, unknown value: ", str);
    }

    @Override // com.oculus.ocms.entitlements.data.entitlement.LocalAppDataDao
    public final List<Long> A16(List<LocalAppData> list) {
        this.__db.A07();
        this.__db.A08();
        try {
            List<Long> listA08 = this.__insertionAdapterOfLocalAppData.A08(list);
            this.__db.A0B();
            return listA08;
        } finally {
            this.__db.A0A();
        }
    }

    @Override // com.oculus.ocms.entitlements.data.entitlement.LocalAppDataDao
    public final LocalAppData A2h(String str) {
        LocalAppData localAppData;
        C1UX c1uxA0H = C04780kz.A0H("SELECT * FROM local_app_data WHERE package_name = ?", str);
        this.__db.A07();
        Cursor cursorA00 = C1XZ.A00(this.__db, c1uxA0H);
        try {
            int iA00 = C1UY.A00(cursorA00, "package_name");
            int iA002 = C1UY.A00(cursorA00, LocalAppDatabaseConstants.COLUMN_LOCAL_APP_STATE);
            int iA003 = C1UY.A00(cursorA00, LocalAppDatabaseConstants.COLUMN_IS_VERIFIED);
            int iA004 = C1UY.A00(cursorA00, "version_code");
            int iA005 = C1UY.A00(cursorA00, LocalAppDatabaseConstants.COLUMN_VERSION_NAME);
            int iA006 = C1UY.A00(cursorA00, LocalAppDatabaseConstants.COLUMN_IS_UNSEEN);
            int iA007 = C1UY.A00(cursorA00, LocalAppDatabaseConstants.COLUMN_CURRENT_LANGUAGE_PACK);
            int iA008 = C1UY.A00(cursorA00, LocalAppDatabaseConstants.COLUMN_TRUSTED_BINARY_STATUS);
            int iA009 = C1UY.A00(cursorA00, LocalAppDatabaseConstants.COLUMN_TRIAL_STARTED);
            int iA0010 = C1UY.A00(cursorA00, LocalAppDatabaseConstants.COLUMN_RECENT_ACTIVITY_MSECS);
            int iA0011 = C1UY.A00(cursorA00, LocalAppDatabaseConstants.COLUMN_TOTAL_ACTIVITY_SECS);
            int iA0012 = C1UY.A00(cursorA00, LocalAppDatabaseConstants.COLUMN_DOWNLOAD_SIZE_BYTES);
            int iA0013 = C1UY.A00(cursorA00, LocalAppDatabaseConstants.COLUMN_DOWNLOADED_SIZE_BYTES);
            int iA0014 = C1UY.A00(cursorA00, LocalAppDatabaseConstants.COLUMN_MIN_CONTENT_DOWNLOAD_SIZE_BYTES);
            int iA0015 = C1UY.A00(cursorA00, LocalAppDatabaseConstants.COLUMN_CLOUD_BACKUP_IN_PROGRESS);
            int iA0016 = C1UY.A00(cursorA00, LocalAppDatabaseConstants.COLUMN_CLOUD_BACKUP_STORAGE_STATUS);
            if (cursorA00.moveToFirst()) {
                String string = cursorA00.isNull(iA00) ? null : cursorA00.getString(iA00);
                LocalAppState localAppStateA01 = A01(cursorA00.getString(iA002));
                boolean zA1A = AnonymousClass000.A1A(cursorA00.getInt(iA003));
                int i = cursorA00.getInt(iA004);
                String string2 = cursorA00.isNull(iA005) ? null : cursorA00.getString(iA005);
                boolean zA1A2 = AnonymousClass000.A1A(cursorA00.getInt(iA006));
                localAppData = new LocalAppData(A00(cursorA00.getString(iA0016)), localAppStateA01, string, string2, cursorA00.isNull(iA007) ? null : cursorA00.getString(iA007), cursorA00.isNull(iA008) ? null : cursorA00.getString(iA008), i, cursorA00.getLong(iA0010), cursorA00.getLong(iA0011), cursorA00.getLong(iA0012), cursorA00.getLong(iA0013), cursorA00.getLong(iA0014), zA1A, zA1A2, AnonymousClass000.A1A(cursorA00.getInt(iA009)), AnonymousClass000.A1A(cursorA00.getInt(iA0015)));
            } else {
                localAppData = null;
            }
            return localAppData;
        } finally {
            cursorA00.close();
            c1uxA0H.A01();
        }
    }

    @Override // com.oculus.ocms.entitlements.data.entitlement.LocalAppDataDao
    public final void A5o(List<LocalAppData> list) {
        this.__db.A08();
        try {
            C0Z0.A06(list, 1);
            this.__db.A07();
            InterfaceC05211Tm interfaceC05211TmA05 = this.__preparedStmtOfDeleteAll.A05();
            this.__db.A08();
            try {
                C07271iv.A00(interfaceC05211TmA05);
                this.__db.A0B();
                this.__db.A0A();
                this.__preparedStmtOfDeleteAll.A07(interfaceC05211TmA05);
                A16(list);
                this.__db.A0B();
            } catch (Throwable th) {
                this.__db.A0A();
                this.__preparedStmtOfDeleteAll.A07(interfaceC05211TmA05);
                throw th;
            }
        } finally {
            this.__db.A0A();
        }
    }

    public LocalAppDataDao_Impl(C1XZ c1xz) {
        this.__db = c1xz;
        this.__insertionAdapterOfLocalAppData = new C1Q0<LocalAppData>(c1xz) { // from class: com.oculus.ocms.entitlements.data.entitlement.LocalAppDataDao_Impl.1
        };
        this.__preparedStmtOfDeleteAll = new C1RH(c1xz) { // from class: com.oculus.ocms.entitlements.data.entitlement.LocalAppDataDao_Impl.2
        };
        this.__preparedStmtOfUpdateAppStatus = new C1RH(c1xz) { // from class: com.oculus.ocms.entitlements.data.entitlement.LocalAppDataDao_Impl.3
        };
        this.__preparedStmtOfUpdateAppStatusWithProgress = new C1RH(c1xz) { // from class: com.oculus.ocms.entitlements.data.entitlement.LocalAppDataDao_Impl.4
        };
        this.__preparedStmtOfUpdateCloudBackupStatus = new C1RH(c1xz) { // from class: com.oculus.ocms.entitlements.data.entitlement.LocalAppDataDao_Impl.5
        };
        this.__preparedStmtOfUpdateCloudStorageStatus = new C1RH(c1xz) { // from class: com.oculus.ocms.entitlements.data.entitlement.LocalAppDataDao_Impl.6
        };
    }

    public static String A02(LocalAppState localAppState) {
        switch (localAppState) {
            case ENTITLED:
                return "ENTITLED";
            case DOWNLOAD_QUEUED:
                return "DOWNLOAD_QUEUED";
            case DOWNLOADING:
                return "DOWNLOADING";
            case UNKNOWN:
                return "UNKNOWN";
            case UNINSTALLED:
                return "UNINSTALLED";
            case INSTALLING:
                return "INSTALLING";
            case INSTALLED:
                return "INSTALLED";
            case INSTALL_AVAILABLE:
                return "INSTALL_AVAILABLE";
            case UNINSTALLING:
                return "UNINSTALLING";
            default:
                throw AnonymousClass000.A0G(AnonymousClass000.A0P("Can't convert enum to string, unknown enum value: ", localAppState));
        }
    }
}
