package com.oculus.appmanager.downloader.progress;

import android.app.Application;
import android.content.ContentResolver;
import android.content.Context;
import android.database.ContentObserver;
import android.net.Uri;
import android.os.Handler;
import android.os.HandlerThread;
import android.os.SystemClock;
import com.facebook.inject.ScopedOn;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.google.common.base.Optional;
import com.oculus.appmanager.downloader.OculusFileDownloader;
import com.oculus.appmanager.info.ApkUpdateInfo;
import com.oculus.appmanager.info.ApkUpdateInfoContract;
import com.oculus.appmanager.info.InfoUtils;
import com.oculus.appmanager.installer.broadcast.AssetBroadcastDispatch;
import com.oculus.appmanager.installer.events.DownloadResponse;
import com.oculus.appmanager.installer.events.DownloadingResponse;
import com.oculus.appmanager.installer.events.InstallCancelledResponse;
import com.oculus.common.packagescache.PackageManagerUtils;
import com.oculus.downloader.contract.DownloaderContract;
import com.oculus.downloader.extras.DownloadExtras;
import com.oculus.downloader.extras.contract.DownloadExtrasKeys;
import com.oculus.downloader.model.DownloadInfo;
import com.oculus.downloader.progress.model.DownloadProgressUnit;
import com.oculus.extras.Extras;
import com.oculus.logging.utils.EventManager;
import com.oculus.logging.utils.EventManagerImpl;
import com.oculus.ocms.net_nodi.OculusUserAgent;
import com.oculus.time.Clock;
import com.oculus.util.thread.ThreadUtils;
import com.squareup.otto.Subscribe;
import java.util.HashMap;
import java.util.Map;
import javax.annotation.Nullable;
import javax.annotation.concurrent.GuardedBy;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass001;
import kotlin.AnonymousClass123;
import kotlin.C04570f1;
import kotlin.C06050l3;
import kotlin.C08520qb;
import kotlin.C08530qc;
import kotlin.C0Qr;
import kotlin.C0Tp;
import kotlin.C0UQ;
import kotlin.InterfaceC04230eN;
import kotlin.InterfaceC04240eO;

@Dependencies({})
@ScopedOn(allowAtInject = true, allowUnscopedInjector = true, value = Application.class)
/* loaded from: classes2.dex */
public class OculusDownloadProgressTracker {
    public static final String BASE_VERSION = "base_version";
    public static final String CALLING_PACKAGE = "calling_package";
    public static final String DOWNLOADS_OBSERVE_THREAD = "downloads_observe_thread";
    public static final String DOWNLOAD_BINARY_TYPE = "download_binary_type";
    public static final String DOWNLOAD_ID = "download_id";
    public static final String DOWNLOAD_PROGRESS = "download_progress";
    public static final String DOWNLOAD_RESOURCE_NAME = "download_resource_name";
    public static final String DOWNLOAD_SCHEDULE_TIME_MS = "download_schedule_time_ms";
    public static final String DOWNLOAD_START_TIME_MS = "download_start_time_ms";
    public static final String DOWNLOAD_URI = "download_uri";
    public static final String EVENT_DOWNLOAD_PROGRESS = "moonlight_download_progress";
    public static final String EVENT_DOWNLOAD_STARTED = "moonlight_download_started";
    public static final long INVALID_DOWNLOAD_ID = -1;
    public static final String NUMBER_REGEX = "\\d+";
    public static final String PACKAGE_NAME = "package_name";
    public static final String TAG = "OculusDownloadProgressTracker";
    public static final String UUID = "uuid";
    public static volatile OculusDownloadProgressTracker _UL__ULSEP_com_oculus_appmanager_downloader_progress_OculusDownloadProgressTracker_ULSEP_INSTANCE;
    public C0Tp _UL_mInjectionContext;
    public final InterfaceC04230eN<Context> mApplicationContext;
    public final InterfaceC04230eN<Clock> mClock;
    public final ContentResolver mContentResolver;
    public final DownloaderContract mDownloaderContract;
    public HandlerThread mDownloadsObserveThread;
    public final InterfaceC04230eN<EventManager> mEventManager;
    public final InfoUtils mInfoUtils;

    @GuardedBy("mSync")
    public boolean mIsTrackingChanges;
    public final ThreadUtils mThreadUtils;
    public static final Uri DOWNLOADS_CONTENT_URI = C06050l3.A00("content://downloads/my_downloads");
    public static final float[] PROGRESS_REPORT_THRESHOLD = {0.25f, 0.5f, 0.75f};
    public final OculusFileDownloader mOculusDownloader = (OculusFileDownloader) C04570f1.A00(AnonymousClass123.A3y);
    public final AssetBroadcastDispatch mAssetBroadcastDispatch = (AssetBroadcastDispatch) C04570f1.A00(AnonymousClass123.A5t);
    public final DownloadExtras mExtrasManager = (DownloadExtras) C04570f1.A00(AnonymousClass123.A3c);
    public final InterfaceC04230eN<PackageManagerUtils> mPackageManagerUtils = C08530qc.A0G(AnonymousClass123.A5n);
    public final Object mSync = AnonymousClass001.A00();

    @GuardedBy("mSync")
    public final Map<String, DownloadProgressUnit> mUnCompletedDownloads = AnonymousClass000.A0l();

    public class DownloadsObserver extends ContentObserver {
        public final /* synthetic */ OculusDownloadProgressTracker this$0;

        /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
        public DownloadsObserver(Handler handler, OculusDownloadProgressTracker oculusDownloadProgressTracker) {
            super(handler);
            this.this$0 = oculusDownloadProgressTracker;
        }

        @Override // android.database.ContentObserver
        public final void onChange(boolean z, Uri uri) throws NumberFormatException {
            DownloadInfo downloadInfo;
            String lastPathSegment = uri.getLastPathSegment();
            if (lastPathSegment.matches(OculusDownloadProgressTracker.NUMBER_REGEX)) {
                long j = Long.parseLong(lastPathSegment);
                if (j != -1) {
                    OculusDownloadProgressTracker oculusDownloadProgressTracker = this.this$0;
                    ThreadUtils.A00();
                    Optional optionalA01 = OculusFileDownloader.A01(oculusDownloadProgressTracker.mOculusDownloader, j);
                    if (!optionalA01.isPresent() || (downloadInfo = (DownloadInfo) optionalA01.get()) == null) {
                        return;
                    }
                    if (downloadInfo.status == 16) {
                        oculusDownloadProgressTracker.mDownloaderContract.A00(j);
                    } else {
                        OculusDownloadProgressTracker.A03(oculusDownloadProgressTracker, downloadInfo);
                    }
                }
            }
        }

        @Override // android.database.ContentObserver
        public final void onChange(boolean z) throws NumberFormatException {
            onChange(z, null);
            throw null;
        }
    }

    @Nullable
    private DownloadInfo A00(long j) {
        DownloadInfo downloadInfo;
        Optional optionalA01 = OculusFileDownloader.A01(this.mOculusDownloader, j);
        if (optionalA01.isPresent() && (downloadInfo = (DownloadInfo) optionalA01.get()) != null) {
            return downloadInfo;
        }
        String str = TAG;
        Object[] objArrA08 = AnonymousClass001.A08();
        AnonymousClass000.A1H(objArrA08, 0, j);
        C0Qr.A0Q(str, "Failed to get download info for id: %s", objArrA08);
        return null;
    }

    private void A02(String str) {
        synchronized (this.mSync) {
            this.mUnCompletedDownloads.remove(str);
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:111:0x0335  */
    /* JADX WARN: Removed duplicated region for block: B:119:0x035a  */
    /* JADX WARN: Removed duplicated region for block: B:123:0x036a  */
    /* JADX WARN: Removed duplicated region for block: B:132:0x03f5  */
    /* JADX WARN: Removed duplicated region for block: B:135:0x0408  */
    /* JADX WARN: Removed duplicated region for block: B:138:0x041a  */
    /* JADX WARN: Removed duplicated region for block: B:140:0x0420  */
    /* JADX WARN: Removed duplicated region for block: B:141:0x0423  */
    /* JADX WARN: Removed duplicated region for block: B:197:0x04e9  */
    /* JADX WARN: Removed duplicated region for block: B:211:0x0347 A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static boolean A03(com.oculus.appmanager.downloader.progress.OculusDownloadProgressTracker r31, com.oculus.downloader.model.DownloadInfo r32) throws java.lang.NumberFormatException {
        /*
            Method dump skipped, instructions count: 1268
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.appmanager.downloader.progress.OculusDownloadProgressTracker.A03(com.oculus.appmanager.downloader.progress.OculusDownloadProgressTracker, com.oculus.downloader.model.DownloadInfo):boolean");
    }

    @Subscribe
    public void onDownloadResponse(DownloadResponse downloadResponse) {
        A02(downloadResponse.installIdentifier);
    }

    @Subscribe
    public void onDownloadingResponse(DownloadingResponse downloadingResponse) {
        A02(downloadingResponse.installIdentifier);
    }

    @Subscribe
    public void onInstallCancelled(InstallCancelledResponse installCancelledResponse) {
        A02(installCancelledResponse.installIdentifier);
    }

    @Inject
    public OculusDownloadProgressTracker(InterfaceC04240eO interfaceC04240eO) {
        this.mApplicationContext = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A3Z);
        this.mEventManager = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A5R);
        this.mInfoUtils = (InfoUtils) C0UQ.A00(null, this._UL_mInjectionContext, AnonymousClass123.A5K);
        this.mThreadUtils = (ThreadUtils) C0UQ.A00(null, this._UL_mInjectionContext, AnonymousClass123.A3r);
        this.mClock = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A2A);
        this.mDownloaderContract = (DownloaderContract) C08520qb.A0i(this._UL_mInjectionContext, AnonymousClass123.A1u);
        this._UL_mInjectionContext = C08520qb.A0N(interfaceC04240eO);
        this.mContentResolver = C08520qb.A0A(this.mApplicationContext).getContentResolver();
    }

    private void A01(ApkUpdateInfo apkUpdateInfo, String str, long j) {
        ThreadUtils.A00();
        DownloadInfo downloadInfoA00 = A00(j);
        if (downloadInfoA00 != null) {
            HashMap map = new HashMap(downloadInfoA00.extras.mData);
            this.mClock.get();
            long jElapsedRealtime = SystemClock.elapsedRealtime();
            String string = Long.toString(jElapsedRealtime);
            if (string == null) {
                map.remove(DownloadExtrasKeys.KEY_DOWNLOAD_START_TIME_MS);
            } else {
                map.put(DownloadExtrasKeys.KEY_DOWNLOAD_START_TIME_MS, string);
            }
            Extras extras = new Extras(map);
            if (!(!ThreadUtils.A01())) {
                throw AnonymousClass000.A0J("cannot be run on ui thread");
            }
            this.mExtrasManager.A00(extras, j);
            EventManagerImpl.EventImpl eventImplA0c = C08520qb.A0c(C08520qb.A0b(this.mEventManager), EVENT_DOWNLOAD_STARTED);
            eventImplA0c.A1E();
            eventImplA0c.A16("download_id", j);
            eventImplA0c.A17("download_resource_name", str);
            String str2 = apkUpdateInfo.downloadUrl;
            if (str2 == null) {
                str2 = OculusUserAgent.nullString;
            }
            eventImplA0c.A17("download_uri", str2);
            eventImplA0c.A16("download_schedule_time_ms", downloadInfoA00.extras.A00(DownloadExtrasKeys.KEY_DOWNLOAD_SCHEDULED_TIME_MS, -1L));
            eventImplA0c.A16("download_start_time_ms", jElapsedRealtime);
            ApkUpdateInfoContract.UpdateType updateType = apkUpdateInfo.updateType;
            boolean zIsApk = updateType.isApk();
            boolean zIsPatchUpdate = updateType.isPatchUpdate();
            eventImplA0c.A17(DOWNLOAD_BINARY_TYPE, zIsApk ? zIsPatchUpdate ? InfoUtils.BINARY_TYPE_APK_PATCH : InfoUtils.BINARY_TYPE_APK : zIsPatchUpdate ? InfoUtils.BINARY_TYPE_OBB_PATCH : InfoUtils.BINARY_TYPE_OBB);
            String str3 = apkUpdateInfo.requestingPackage;
            if (str3 == null) {
                str3 = OculusUserAgent.nullString;
            }
            eventImplA0c.A17("calling_package", str3);
            eventImplA0c.A17("package_name", apkUpdateInfo.A00().A01("package_name", null));
            eventImplA0c.A17("uuid", this.mInfoUtils.A01(apkUpdateInfo).A00().A01("uuid", null));
            eventImplA0c.A4g();
        }
    }
}
