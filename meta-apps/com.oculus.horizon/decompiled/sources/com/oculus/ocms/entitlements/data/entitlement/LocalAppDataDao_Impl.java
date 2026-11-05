package com.oculus.ocms.entitlements.data.entitlement;

import com.oculus.library.model.CloudStorageStatus;
import com.oculus.ocms.entitlements.data.localapp.LocalAppState;
import java.util.List;
import java.util.concurrent.Callable;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass253;
import kotlin.AnonymousClass295;
import kotlin.C03120b7;
import kotlin.C23o;

/* loaded from: classes2.dex */
public final class LocalAppDataDao_Impl implements LocalAppDataDao {
    public final AnonymousClass295 __db;
    public final C23o<LocalAppData> __insertionAdapterOfLocalAppData;
    public final AnonymousClass253 __preparedStmtOfDeleteAll;
    public final AnonymousClass253 __preparedStmtOfUpdateAppStatus;
    public final AnonymousClass253 __preparedStmtOfUpdateAppStatusWithProgress;
    public final AnonymousClass253 __preparedStmtOfUpdateCloudBackupStatus;
    public final AnonymousClass253 __preparedStmtOfUpdateCloudStorageStatus;

    /* renamed from: com.oculus.ocms.entitlements.data.entitlement.LocalAppDataDao_Impl$9, reason: invalid class name */
    public class AnonymousClass9 implements Callable<C03120b7> {
        public final /* synthetic */ LocalAppDataDao_Impl this$0;
        public final /* synthetic */ CloudStorageStatus val$cloudStorageStatus;
        public final /* synthetic */ String val$packageName;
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

    @Override // com.oculus.ocms.entitlements.data.entitlement.LocalAppDataDao
    public final List<Long> A11(List<LocalAppData> list) {
        this.__db.A06();
        this.__db.A07();
        try {
            List<Long> listA0A = this.__insertionAdapterOfLocalAppData.A0A(list);
            this.__db.A0A();
            return listA0A;
        } finally {
            this.__db.A09();
        }
    }

    public LocalAppDataDao_Impl(AnonymousClass295 anonymousClass295) {
        this.__db = anonymousClass295;
        this.__insertionAdapterOfLocalAppData = new C23o<LocalAppData>(anonymousClass295) { // from class: com.oculus.ocms.entitlements.data.entitlement.LocalAppDataDao_Impl.1
        };
        this.__preparedStmtOfDeleteAll = new AnonymousClass253(anonymousClass295) { // from class: com.oculus.ocms.entitlements.data.entitlement.LocalAppDataDao_Impl.2
        };
        this.__preparedStmtOfUpdateAppStatus = new AnonymousClass253(anonymousClass295) { // from class: com.oculus.ocms.entitlements.data.entitlement.LocalAppDataDao_Impl.3
        };
        this.__preparedStmtOfUpdateAppStatusWithProgress = new AnonymousClass253(anonymousClass295) { // from class: com.oculus.ocms.entitlements.data.entitlement.LocalAppDataDao_Impl.4
        };
        this.__preparedStmtOfUpdateCloudBackupStatus = new AnonymousClass253(anonymousClass295) { // from class: com.oculus.ocms.entitlements.data.entitlement.LocalAppDataDao_Impl.5
        };
        this.__preparedStmtOfUpdateCloudStorageStatus = new AnonymousClass253(anonymousClass295) { // from class: com.oculus.ocms.entitlements.data.entitlement.LocalAppDataDao_Impl.6
        };
    }

    public static String A00(LocalAppState localAppState) {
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
                throw AnonymousClass000.A0H(AnonymousClass000.A0T("Can't convert enum to string, unknown enum value: ", localAppState));
        }
    }
}
