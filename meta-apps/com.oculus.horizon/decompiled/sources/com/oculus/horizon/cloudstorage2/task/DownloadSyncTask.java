package com.oculus.horizon.cloudstorage2.task;

import android.app.DownloadManager;
import android.content.Context;
import android.net.Uri;
import android.os.SystemClock;
import com.facebook.common.stringformat.StringFormatUtil;
import com.facebook.inject.Assisted;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.google.common.base.Absent;
import com.google.common.base.Optional;
import com.google.common.base.Present;
import com.oculus.appmanager.downloader.OculusFileDownloader;
import com.oculus.downloader.contract.DownloaderContract;
import com.oculus.downloader.extras.contract.DownloadExtrasKeys;
import com.oculus.downloader.model.DownloadInfo;
import com.oculus.downloader.util.OculusDownloadManagerUtils;
import com.oculus.executors.OculusThreadExecutor;
import com.oculus.extras.Extras;
import com.oculus.horizon.api.cloudstorage2.UserCloudFile;
import com.oculus.horizon.api.cloudstorage2.UserCloudFilesResponse;
import com.oculus.horizon.cloudstorage2.CloudStorageManager;
import com.oculus.horizon.cloudstorage2.ConflictData;
import com.oculus.horizon.cloudstorage2.TaskProgressReporter;
import com.oculus.horizon.cloudstorage2.TaskProgressReporterProvider;
import com.oculus.horizon.cloudstorage2.callable.GetFileDownloadRequestsProvider;
import com.oculus.horizon.cloudstorage2.callable.UpdateAndRemoveFilesProvider;
import com.oculus.horizon.cloudstorage2.callable.WriteMetadataToFileProvider;
import com.oculus.horizon.cloudstorage2.model.CloudStorage2ActionMap;
import com.oculus.horizon.cloudstorage2.model.CloudStorage2FileAction;
import com.oculus.horizon.cloudstorage2.model.CloudStorage2FileMetadata;
import com.oculus.horizon.cloudstorage2.model.CloudStorage2Metadata;
import com.oculus.horizon.cloudstorage2.task.FileDownloadTask;
import com.oculus.horizon.cloudstorage2.task.FileDownloadTask.CloudFileDownloadManager;
import com.oculus.horizon.platformplugin.PlatformPluginManager;
import com.oculus.horizon.service_media.OVRMediaServiceManager;
import com.oculus.http.headers.RequestHeaders;
import com.oculus.library.model.App;
import com.oculus.library.model.CloudStorageStatus;
import com.oculus.libraryapi.OVRLibrary;
import com.oculus.util.thread.ThreadUtils;
import java.io.File;
import java.io.IOException;
import java.util.Collections;
import java.util.HashMap;
import java.util.Iterator;
import java.util.Map;
import java.util.Random;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass001;
import kotlin.AnonymousClass066;
import kotlin.AnonymousClass123;
import kotlin.AnonymousClass172;
import kotlin.C003303x;
import kotlin.C05E;
import kotlin.C06050l3;
import kotlin.C08520qb;
import kotlin.C08530qc;
import kotlin.C08540qd;
import kotlin.C08661In;
import kotlin.C08f;
import kotlin.C09x;
import kotlin.C0Tp;
import kotlin.C0UQ;
import kotlin.C18O;
import kotlin.C18P;
import kotlin.C1Ik;
import kotlin.C1Iu;
import kotlin.InterfaceC04230eN;
import kotlin.InterfaceC04240eO;

@Dependencies({})
/* loaded from: classes2.dex */
public class DownloadSyncTask implements MasterTask {
    public static final Class<? extends MasterTask> TAG = DownloadSyncTask.class;
    public C0Tp _UL_mInjectionContext;
    public final String mAppId;
    public ConflictData mConflictData;
    public final InterfaceC04230eN<OVRLibrary> mLibrary;
    public final TaskProgressReporter<Step> mReporter;
    public final InterfaceC04230eN<TaskProgressReporterProvider> mTaskProgressReporterProvider;
    public final C09x mGson = new C09x();
    public Optional<CloudStorageStatus> mInitialStatus = Absent.INSTANCE;
    public final InterfaceC04230eN<CloudStorageManager> mCloudStorageManager = C08530qc.A0G(AnonymousClass123.A57);

    public enum Step {
        INIT,
        PREFLIGHT_CHECK,
        SYNCHRONIZE_APP_GROUP,
        DOWNLOAD_PATTERNS,
        READ_LOCAL_STATE,
        EXISTING_CONFLICT_CHECK,
        PREPARE_CONFLICT_DATA,
        DOWNLOAD_META,
        READ_REMOTE_STATE,
        BUILD_ACTION_MAP,
        DOWNLOAD_FILES,
        MOVE_FILES,
        WRITE_LOCAL_META,
        DONE
    }

    public static class DownloadSyncException extends Exception {
        public DownloadSyncException(Step step, Throwable th) {
            super(StringFormatUtil.formatStrLocaleSafe("Download sync failed during step %s: %s", step, th.getMessage()), th);
        }
    }

    @Inject
    public DownloadSyncTask(InterfaceC04240eO interfaceC04240eO, @Assisted String str) {
        this.mLibrary = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A2B);
        this.mTaskProgressReporterProvider = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A3A);
        this._UL_mInjectionContext = C08520qb.A0N(interfaceC04240eO);
        this.mAppId = str;
        this.mReporter = this.mTaskProgressReporterProvider.get().A00(TAG, Step.INIT, str);
    }

    public final C1Ik<Void> A00(final boolean z) {
        final C08661In c08661InA01 = C08661In.A01();
        final App appA03 = C08540qd.A0X(this.mLibrary).A03(this.mAppId);
        final DownloadMetadataTaskProvider downloadMetadataTaskProvider = (DownloadMetadataTaskProvider) C0UQ.A00(null, this._UL_mInjectionContext, AnonymousClass123.A6X);
        final DownloadWildcardsTaskProvider downloadWildcardsTaskProvider = (DownloadWildcardsTaskProvider) C0UQ.A00(null, this._UL_mInjectionContext, AnonymousClass123.A6h);
        final FileDownloadTaskProvider fileDownloadTaskProvider = (FileDownloadTaskProvider) C0UQ.A00(null, this._UL_mInjectionContext, AnonymousClass123.A0X);
        final GetFileDownloadRequestsProvider getFileDownloadRequestsProvider = (GetFileDownloadRequestsProvider) C0UQ.A00(null, this._UL_mInjectionContext, AnonymousClass123.A2K);
        final UpdateAndRemoveFilesProvider updateAndRemoveFilesProvider = (UpdateAndRemoveFilesProvider) C0UQ.A00(null, this._UL_mInjectionContext, AnonymousClass123.A0Z);
        final WriteMetadataToFileProvider writeMetadataToFileProvider = (WriteMetadataToFileProvider) C0UQ.A00(null, this._UL_mInjectionContext, AnonymousClass123.A49);
        final BuildConflictDataTaskProvider buildConflictDataTaskProvider = (BuildConflictDataTaskProvider) C0UQ.A00(null, this._UL_mInjectionContext, AnonymousClass123.A4z);
        final UploadSyncTaskProvider uploadSyncTaskProvider = (UploadSyncTaskProvider) C0UQ.A00(null, this._UL_mInjectionContext, AnonymousClass123.A0H);
        final AnonymousClass172 anonymousClass172 = new AnonymousClass172();
        final AnonymousClass172 anonymousClass1722 = new AnonymousClass172();
        final AnonymousClass172 anonymousClass1723 = new AnonymousClass172();
        final AnonymousClass172 anonymousClass1724 = new AnonymousClass172();
        final AnonymousClass172 anonymousClass1725 = new AnonymousClass172();
        final AnonymousClass172 anonymousClass1726 = new AnonymousClass172();
        C1Ik.A00(new C1Iu<File, C1Ik<Void>>() { // from class: com.oculus.horizon.cloudstorage2.task.DownloadSyncTask.1
            @Override // kotlin.C1Iu
            public final /* bridge */ /* synthetic */ C1Ik<Void> then(C1Ik<File> c1Ik) throws Exception {
                TaskProgressReporter<Step> taskProgressReporter = this.mReporter;
                Step step = Step.DONE;
                E e = taskProgressReporter.mProgress;
                TaskProgressReporter.A00(taskProgressReporter, step, ((Enum[]) e.getClass().getEnumConstants()).length - 1);
                Step step2 = (Step) e;
                DownloadSyncTask downloadSyncTask = this;
                App appA032 = C08540qd.A0X(downloadSyncTask.mLibrary).A03(downloadSyncTask.mAppId);
                if (appA032 != null && downloadSyncTask.mInitialStatus.isPresent()) {
                    C08530qc.A0S(downloadSyncTask.mCloudStorageManager).A06(CloudStorageStatus.ENABLED, downloadSyncTask.mAppId);
                    String str = DownloaderContract.EXTERNAL_DOWNLOAD_SUB_DIRECTORY;
                    downloadSyncTask.mCloudStorageManager.get();
                    A00(new File(str, StringFormatUtil.formatStrLocaleSafe("cloud_storage/%s/%s/", appA032.applicationGroupingId, appA032.appScopedUserId)));
                }
                if (!c1Ik.A0C()) {
                    c08661InA01.A04(null);
                    this.mReporter.A04(c1Ik.A0A() ? "canceled" : "success");
                    return null;
                }
                DownloadSyncException downloadSyncException = new DownloadSyncException(step2, c1Ik.A07());
                c08661InA01.A03(downloadSyncException);
                this.mReporter.A03(downloadSyncException);
                return null;
            }

            public static void A00(File file) {
                File[] fileArrListFiles;
                if (!file.isDirectory() || (fileArrListFiles = file.listFiles()) == null) {
                    return;
                }
                for (File file2 : fileArrListFiles) {
                    if (file2.isDirectory()) {
                        A00(file2);
                    }
                    file2.delete();
                }
            }
        }, C18P.A00(new C1Iu<Void, File>() { // from class: com.oculus.horizon.cloudstorage2.task.DownloadSyncTask.2
            /* JADX WARN: Multi-variable type inference failed */
            @Override // kotlin.C1Iu
            public final /* bridge */ /* synthetic */ File then(C1Ik<Void> c1Ik) throws Exception {
                this.mReporter.A02(Step.WRITE_LOCAL_META);
                WriteMetadataToFileProvider writeMetadataToFileProvider2 = writeMetadataToFileProvider;
                App app = appA03;
                return writeMetadataToFileProvider2.A00(this.mReporter, (CloudStorage2Metadata) anonymousClass1722.A00, app).call();
            }
        }, C18P.A00(new C1Iu<Map<String, String>, Void>() { // from class: com.oculus.horizon.cloudstorage2.task.DownloadSyncTask.3
            /* JADX WARN: Multi-variable type inference failed */
            @Override // kotlin.C1Iu
            public final /* bridge */ /* synthetic */ Void then(C1Ik<Map<String, String>> c1Ik) throws Exception {
                String strLocaleSafe;
                this.mReporter.A02(Step.MOVE_FILES);
                UpdateAndRemoveFilesProvider updateAndRemoveFilesProvider2 = updateAndRemoveFilesProvider;
                App app = appA03;
                Map<String, String> mapA08 = c1Ik.A08();
                String[] strArr = ((CloudStorage2ActionMap) anonymousClass1725.A00).get(CloudStorage2FileAction.REMOVE);
                Context contextA08 = C08520qb.A08(updateAndRemoveFilesProvider2);
                try {
                    C0UQ.A03(updateAndRemoveFilesProvider2);
                    AnonymousClass066 anonymousClass066A0G = C08530qc.A0G(AnonymousClass123.A57);
                    new C0Tp(updateAndRemoveFilesProvider2, 0);
                    C0UQ.A02();
                    C08f.A01(contextA08);
                    String strA02 = C08530qc.A0S(anonymousClass066A0G).A02(app);
                    anonymousClass066A0G.get();
                    File fileA0D = AnonymousClass000.A0D(strA02);
                    if (fileA0D.exists() || fileA0D.mkdirs()) {
                        Object[] objArr = new Object[2];
                        objArr[0] = Integer.valueOf(mapA08.size());
                        AnonymousClass000.A1G(objArr, strArr != null ? strArr.length : 0, 1);
                        Iterator itA0n = AnonymousClass000.A0n(mapA08);
                        while (itA0n.hasNext()) {
                            Map.Entry entryA0p = AnonymousClass000.A0p(itA0n);
                            File fileA0D2 = AnonymousClass000.A0D(AnonymousClass000.A0a(entryA0p));
                            File file = new File(strA02, AnonymousClass001.A02(entryA0p));
                            File parentFile = file.getParentFile();
                            Object[] objArr2 = {file, fileA0D2};
                            if (!parentFile.exists() && !parentFile.mkdirs()) {
                                strLocaleSafe = StringFormatUtil.formatStrLocaleSafe("Failed to create destination directory for file %s", file);
                            } else if (!fileA0D2.renameTo(file)) {
                                strLocaleSafe = StringFormatUtil.formatStrLocaleSafe("Failed to move downloaded file from %s to %s", fileA0D2, file);
                            }
                        }
                        if (strArr != null) {
                            for (String str : strArr) {
                                File file2 = new File(strA02, str);
                                new Object[1][0] = file2;
                                file2.delete();
                            }
                        }
                        return null;
                    }
                    strLocaleSafe = StringFormatUtil.formatStrLocaleSafe("Failed to create root sync directory [%s]", strA02);
                    throw AnonymousClass000.A0E(strLocaleSafe);
                } catch (Throwable th) {
                    C0UQ.A02();
                    C08f.A01(contextA08);
                    throw th;
                }
            }
        }, C18O.A00(new C1Iu<FileDownloadTask.FileRequest[], C1Ik<Map<String, String>>>() { // from class: com.oculus.horizon.cloudstorage2.task.DownloadSyncTask.4
            @Override // kotlin.C1Iu
            public final /* bridge */ /* synthetic */ C1Ik<Map<String, String>> then(C1Ik<FileDownloadTask.FileRequest[]> c1Ik) throws Exception {
                long jEnqueue;
                DownloadSyncTask.this.mReporter.A02(Step.DOWNLOAD_FILES);
                FileDownloadTask.FileRequest[] fileRequestArrA08 = c1Ik.A08();
                DownloadSyncTask downloadSyncTask = DownloadSyncTask.this;
                new Object[1][0] = Integer.valueOf(fileRequestArrA08.length);
                FileDownloadTaskProvider fileDownloadTaskProvider2 = fileDownloadTaskProvider;
                downloadSyncTask.mCloudStorageManager.get();
                App app = appA03;
                String strLocaleSafe = StringFormatUtil.formatStrLocaleSafe("cloud_storage/%s/%s/", app.applicationGroupingId, app.appScopedUserId);
                TaskProgressReporter<Step> taskProgressReporter = DownloadSyncTask.this.mReporter;
                Context contextA08 = C08520qb.A08(fileDownloadTaskProvider2);
                try {
                    C0UQ.A03(fileDownloadTaskProvider2);
                    FileDownloadTask fileDownloadTask = new FileDownloadTask(fileDownloadTaskProvider2, taskProgressReporter, strLocaleSafe, fileRequestArrA08);
                    C0UQ.A02();
                    C08f.A01(contextA08);
                    fileDownloadTask.downloadManager = fileDownloadTask.new CloudFileDownloadManager();
                    fileDownloadTask.mOculusFileDownloader.get().mDownloadListenerDispatcher.mStrongListeners.add(fileDownloadTask.downloadManager);
                    FileDownloadTask.CloudFileDownloadManager cloudFileDownloadManager = fileDownloadTask.downloadManager;
                    FileDownloadTask.FileRequest[] fileRequestArr = fileDownloadTask.mRequests;
                    int length = fileRequestArr.length;
                    if (length == 0) {
                        C08530qc.A0F(cloudFileDownloadManager).A04(AnonymousClass000.A0l());
                    } else {
                        int i = 0;
                        int i2 = 0;
                        do {
                            cloudFileDownloadManager.mRequestedFiles.add(fileRequestArr[i2].id);
                            i2++;
                        } while (i2 < length);
                        do {
                            FileDownloadTask.FileRequest fileRequest = fileRequestArr[i];
                            Throwable th = null;
                            HashMap map = new HashMap(AnonymousClass000.A0l());
                            String str = fileRequest.id;
                            if (str == null) {
                                map.remove("request_id");
                            } else {
                                map.put("request_id", str);
                            }
                            String str2 = fileRequest.relativePath;
                            if (str2 == null) {
                                map.remove(FileDownloadTask.CloudFileDownloadManager.EXTRA_KEY_RELATIVE_PATH);
                            } else {
                                map.put(FileDownloadTask.CloudFileDownloadManager.EXTRA_KEY_RELATIVE_PATH, str2);
                            }
                            Extras extras = new Extras(map);
                            String str3 = fileRequest.cloudFileUri;
                            if (str3 != null) {
                                String strA02 = C003303x.A02(FileDownloadTask.this.mPrependUri, fileRequest.id);
                                if (strA02 != null) {
                                    Map mapEmptyMap = Collections.emptyMap();
                                    OculusFileDownloader oculusFileDownloader = FileDownloadTask.this.mOculusFileDownloader.get();
                                    ThreadUtils.A00();
                                    DownloadManager.Request request = new DownloadManager.Request(C06050l3.A00(str3));
                                    request.setAllowedNetworkTypes(2);
                                    request.setAllowedOverRoaming(false);
                                    request.setAllowedOverMetered(false);
                                    request.setVisibleInDownloadsUi(false);
                                    request.setDestinationUri(null);
                                    request.addRequestHeader("Accept", "application/octet-stream");
                                    request.addRequestHeader("User-Agent", oculusFileDownloader.mUserAgentString);
                                    Iterator itA0n = AnonymousClass000.A0n(RequestHeaders.DEFAULT_REQUEST_HEADERS);
                                    while (itA0n.hasNext()) {
                                        Map.Entry entryA0p = AnonymousClass000.A0p(itA0n);
                                        request.addRequestHeader(AnonymousClass000.A0a(entryA0p), AnonymousClass001.A02(entryA0p));
                                    }
                                    Iterator itA0n2 = AnonymousClass000.A0n(mapEmptyMap);
                                    while (itA0n2.hasNext()) {
                                        Map.Entry entryA0p2 = AnonymousClass000.A0p(itA0n2);
                                        request.addRequestHeader(AnonymousClass000.A0a(entryA0p2), AnonymousClass001.A02(entryA0p2));
                                    }
                                    request.setAllowedNetworkTypes(2);
                                    request.setAllowedOverRoaming(true);
                                    request.setAllowedOverMetered(false);
                                    request.setAllowedNetworkTypes(3);
                                    request.setAllowedOverMetered(true);
                                    request.setNotificationVisibility(oculusFileDownloader.mDownloadManagerUtils.mApplicationContext.checkCallingOrSelfPermission(OculusDownloadManagerUtils.PERMISSION_DOWNLOAD_WITHOUT_NOTIFICATION) != 0 ? 0 : 2);
                                    request.setNotificationVisibility(2);
                                    File fileA0C = AnonymousClass000.A0C(AnonymousClass000.A0D(DownloaderContract.EXTERNAL_DOWNLOAD_SUB_DIRECTORY), strA02);
                                    fileA0C.getParentFile().mkdirs();
                                    request.setDestinationUri(Uri.fromFile(fileA0C));
                                    synchronized (oculusFileDownloader.mExtrasLock) {
                                        try {
                                            jEnqueue = oculusFileDownloader.mDownloadManager.enqueue(request);
                                            HashMap map2 = new HashMap(extras.mData);
                                            oculusFileDownloader.mClock.get();
                                            String string = Long.toString(SystemClock.elapsedRealtime());
                                            if (string == null) {
                                                map2.remove(DownloadExtrasKeys.KEY_DOWNLOAD_SCHEDULED_TIME_MS);
                                            } else {
                                                map2.put(DownloadExtrasKeys.KEY_DOWNLOAD_SCHEDULED_TIME_MS, string);
                                            }
                                            map2.put(DownloadExtrasKeys.KEY_CURRENT_DOWNLOAD_URI, str3);
                                            OculusFileDownloader.A03(oculusFileDownloader, new Extras(map2), jEnqueue);
                                        } catch (Throwable th2) {
                                            th = th2;
                                        }
                                    }
                                    Long lValueOf = Long.valueOf(jEnqueue);
                                    Object[] objArr = {lValueOf, fileRequest.relativePath};
                                    cloudFileDownloadManager.mRequestedDownloads.add(lValueOf);
                                }
                                throw th;
                            }
                            try {
                                String absolutePath = File.createTempFile(Long.toString(new Random().nextLong()), ".temp", C08520qb.A0A(FileDownloadTask.this.mContext).getExternalCacheDir()).getAbsolutePath();
                                if (absolutePath == null) {
                                    throw null;
                                }
                                DownloadInfo downloadInfo = new DownloadInfo(new Present(absolutePath), Absent.INSTANCE, extras, 8, 0, -1L, 0L, 0L);
                                cloudFileDownloadManager.A5F(downloadInfo);
                                Object[] objArr2 = new Object[2];
                                AnonymousClass000.A1H(objArr2, 0, downloadInfo.id);
                                objArr2[1] = fileRequest.relativePath;
                            } catch (IOException e) {
                                FileDownloadTask.CloudFileDownloadManager.A00(cloudFileDownloadManager, e);
                            }
                            i++;
                        } while (i < length);
                    }
                    return fileDownloadTask.downloadManager.mCompletionSource.A00;
                } catch (Throwable th3) {
                    C0UQ.A02();
                    C08f.A01(contextA08);
                    throw th3;
                }
            }
        }, C18P.A00(new C1Iu<UserCloudFilesResponse, FileDownloadTask.FileRequest[]>() { // from class: com.oculus.horizon.cloudstorage2.task.DownloadSyncTask.5
            /* JADX WARN: Multi-variable type inference failed */
            /* JADX WARN: Type inference failed for: r8v1, types: [T, com.oculus.horizon.cloudstorage2.model.CloudStorage2ActionMap, java.lang.Object] */
            @Override // kotlin.C1Iu
            public final /* bridge */ /* synthetic */ FileDownloadTask.FileRequest[] then(C1Ik<UserCloudFilesResponse> c1Ik) throws Exception {
                int i;
                this.mReporter.A02(Step.BUILD_ACTION_MAP);
                ?? r8 = (CloudStorage2ActionMap) this.mGson.A06(CloudStorage2ActionMap.class, PlatformPluginManager.nativeGetCloudStorage2SyncFileActions((String) anonymousClass172.A00, (String) anonymousClass1723.A00));
                C003303x.A02("Action map: ", this.mGson.A08(r8));
                anonymousClass1725.A00 = r8;
                GetFileDownloadRequestsProvider getFileDownloadRequestsProvider2 = getFileDownloadRequestsProvider;
                UserCloudFilesResponse userCloudFilesResponseA08 = c1Ik.A08();
                Context contextA08 = C08520qb.A08(getFileDownloadRequestsProvider2);
                try {
                    C0UQ.A03(getFileDownloadRequestsProvider2);
                    HashMap mapA0l = AnonymousClass000.A0l();
                    UserCloudFile[] userCloudFiles = userCloudFilesResponseA08.getUserCloudFiles();
                    if (userCloudFiles != null) {
                        for (UserCloudFile userCloudFile : userCloudFiles) {
                            String str = userCloudFile.relative_path;
                            mapA0l.put(str, new FileDownloadTask.FileRequest(userCloudFile.id, userCloudFile.cloud_file_uri, str));
                            AnonymousClass001.A08()[0] = userCloudFile.relative_path;
                        }
                    }
                    C0UQ.A02();
                    C08f.A01(contextA08);
                    FileDownloadTask.FileRequest[] fileRequestArr = new FileDownloadTask.FileRequest[r8.A00()];
                    String[] strArr = (String[]) r8.get(CloudStorage2FileAction.ADD);
                    if (strArr != null) {
                        i = 0;
                        for (String str2 : strArr) {
                            fileRequestArr[i] = mapA0l.get(str2);
                            i++;
                        }
                    } else {
                        i = 0;
                    }
                    String[] strArr2 = (String[]) r8.get(CloudStorage2FileAction.UPDATE);
                    if (strArr2 != null) {
                        for (String str3 : strArr2) {
                            fileRequestArr[i] = mapA0l.get(str3);
                            i++;
                        }
                    }
                    return fileRequestArr;
                } catch (Throwable th) {
                    C0UQ.A02();
                    C08f.A01(contextA08);
                    throw th;
                }
            }
        }, C18P.A00(new C1Iu<UserCloudFilesResponse, UserCloudFilesResponse>() { // from class: com.oculus.horizon.cloudstorage2.task.DownloadSyncTask.6
            /* JADX WARN: Type inference failed for: r0v4, types: [T, com.oculus.horizon.cloudstorage2.model.CloudStorage2Metadata] */
            /* JADX WARN: Type inference failed for: r0v8, types: [T, java.lang.String] */
            @Override // kotlin.C1Iu
            public final /* bridge */ /* synthetic */ UserCloudFilesResponse then(C1Ik<UserCloudFilesResponse> c1Ik) throws Exception {
                this.mReporter.A02(Step.READ_REMOTE_STATE);
                anonymousClass1722.A00 = CloudStorage2Metadata.A00(c1Ik.A08());
                anonymousClass172.A00 = this.mGson.A08(anonymousClass1722.A00);
                return c1Ik.A08();
            }
        }, C18O.A00(new C1Iu<Void, C1Ik<UserCloudFilesResponse>>() { // from class: com.oculus.horizon.cloudstorage2.task.DownloadSyncTask.7
            @Override // kotlin.C1Iu
            public final /* bridge */ /* synthetic */ C1Ik<UserCloudFilesResponse> then(C1Ik<Void> c1Ik) throws Exception {
                this.mReporter.A02(Step.DOWNLOAD_META);
                return downloadMetadataTaskProvider.A00(this.mReporter, appA03.applicationGroupingId).A00();
            }
        }, C18O.A00(new C1Iu<String[], C1Ik<Void>>() { // from class: com.oculus.horizon.cloudstorage2.task.DownloadSyncTask.8
            /* JADX WARN: Multi-variable type inference failed */
            @Override // kotlin.C1Iu
            public final /* bridge */ /* synthetic */ C1Ik<Void> then(C1Ik<String[]> c1Ik) throws Exception {
                this.mReporter.A02(Step.PREPARE_CONFLICT_DATA);
                String[] strArrA08 = c1Ik.A08();
                if (strArrA08 == null || strArrA08.length == 0) {
                    return null;
                }
                BuildConflictDataTaskProvider buildConflictDataTaskProvider2 = buildConflictDataTaskProvider;
                App app = appA03;
                CloudStorage2Metadata cloudStorage2Metadata = (CloudStorage2Metadata) anonymousClass1724.A00;
                TaskProgressReporter<Step> taskProgressReporter = this.mReporter;
                Context contextA08 = C08520qb.A08(buildConflictDataTaskProvider2);
                try {
                    C0UQ.A03(buildConflictDataTaskProvider2);
                    BuildConflictDataTask buildConflictDataTask = new BuildConflictDataTask(buildConflictDataTaskProvider2, taskProgressReporter, cloudStorage2Metadata, app);
                    C0UQ.A02();
                    C08f.A01(contextA08);
                    return C1Ik.A00(new C1Iu<ConflictData, Void>() { // from class: com.oculus.horizon.cloudstorage2.task.DownloadSyncTask.8.1
                        @Override // kotlin.C1Iu
                        public final /* bridge */ /* synthetic */ Void then(C1Ik<ConflictData> c1Ik2) throws Exception {
                            if (c1Ik2.A0C()) {
                                throw c1Ik2.A07();
                            }
                            this.mConflictData = c1Ik2.A08();
                            throw AnonymousClass000.A0J("This app is in conflict!");
                        }
                    }, buildConflictDataTask.mDownloadMetadataProvider.get().A00(buildConflictDataTask, buildConflictDataTask.mApp.applicationGroupingId).A00().A06(new C1Iu<UserCloudFilesResponse, ConflictData>() { // from class: com.oculus.horizon.cloudstorage2.task.BuildConflictDataTask.1
                        public AnonymousClass1() {
                        }

                        @Override // kotlin.C1Iu
                        public final /* bridge */ /* synthetic */ ConflictData then(C1Ik<UserCloudFilesResponse> c1Ik2) throws Exception {
                            BuildConflictDataTask.this.mCloudStorageManager.get();
                            long j = -1;
                            for (CloudStorage2FileMetadata cloudStorage2FileMetadata : BuildConflictDataTask.this.mLocalMeta.files) {
                                if (cloudStorage2FileMetadata.modifiedTime > j) {
                                    j = cloudStorage2FileMetadata.modifiedTime;
                                }
                            }
                            CloudStorage2Metadata cloudStorage2MetadataA00 = CloudStorage2Metadata.A00(c1Ik2.A08());
                            BuildConflictDataTask.this.mCloudStorageManager.get();
                            CloudStorage2FileMetadata[] cloudStorage2FileMetadataArr = cloudStorage2MetadataA00.files;
                            long j2 = -1;
                            for (CloudStorage2FileMetadata cloudStorage2FileMetadata2 : cloudStorage2FileMetadataArr) {
                                if (cloudStorage2FileMetadata2.modifiedTime > j2) {
                                    j2 = cloudStorage2FileMetadata2.modifiedTime;
                                }
                            }
                            return new ConflictData(j, j2);
                        }
                    }), OculusThreadExecutor.A00());
                } catch (Throwable th) {
                    C0UQ.A02();
                    C08f.A01(contextA08);
                    throw th;
                }
            }
        }, C18P.A00(new C1Iu<Void, String[]>() { // from class: com.oculus.horizon.cloudstorage2.task.DownloadSyncTask.9
            /* JADX WARN: Multi-variable type inference failed */
            @Override // kotlin.C1Iu
            public final /* bridge */ /* synthetic */ String[] then(C1Ik<Void> c1Ik) throws Exception {
                this.mReporter.A02(Step.EXISTING_CONFLICT_CHECK);
                if (z) {
                    return null;
                }
                return PlatformPluginManager.nativeGetCloudStorage2DownloadConflictFiles(this.mGson.A08(C08530qc.A0S(this.mCloudStorageManager).A01(appA03)), (String) anonymousClass1723.A00);
            }
        }, C18P.A00(new C1Iu<String[], Void>() { // from class: com.oculus.horizon.cloudstorage2.task.DownloadSyncTask.10
            /* JADX WARN: Multi-variable type inference failed */
            /* JADX WARN: Type inference failed for: r0v2, types: [T, java.lang.Object] */
            /* JADX WARN: Type inference failed for: r1v4, types: [T, java.lang.Object] */
            /* JADX WARN: Type inference failed for: r2v1, types: [T, java.lang.String] */
            @Override // kotlin.C1Iu
            public final /* bridge */ /* synthetic */ Void then(C1Ik<String[]> c1Ik) throws Exception {
                this.mReporter.A02(Step.READ_LOCAL_STATE);
                anonymousClass1726.A00 = c1Ik.A08();
                ?? A03 = C08530qc.A0S(this.mCloudStorageManager).A03(appA03, (String[]) anonymousClass1726.A00);
                ?? A06 = this.mGson.A06(CloudStorage2Metadata.class, A03);
                anonymousClass1723.A00 = A03;
                anonymousClass1724.A00 = A06;
                return null;
            }
        }, C18O.A00(new C1Iu<Void, C1Ik<String[]>>() { // from class: com.oculus.horizon.cloudstorage2.task.DownloadSyncTask.11
            @Override // kotlin.C1Iu
            public final /* bridge */ /* synthetic */ C1Ik<String[]> then(C1Ik<Void> c1Ik) throws Exception {
                DownloadSyncTask.this.mReporter.A02(Step.DOWNLOAD_PATTERNS);
                return downloadWildcardsTaskProvider.A00(DownloadSyncTask.this.mReporter, appA03.applicationGroupingId).A00();
            }
        }, C18O.A00(new C1Iu<Void, C1Ik<Void>>() { // from class: com.oculus.horizon.cloudstorage2.task.DownloadSyncTask.12
            @Override // kotlin.C1Iu
            public final /* bridge */ /* synthetic */ C1Ik<Void> then(C1Ik<Void> c1Ik) throws Exception {
                DownloadSyncTask downloadSyncTask = DownloadSyncTask.this;
                CloudStorageStatus cloudStorageStatus = appA03.cloudStorageStatus;
                if (cloudStorageStatus == null) {
                    throw null;
                }
                downloadSyncTask.mInitialStatus = new Present(cloudStorageStatus);
                C08530qc.A0S(downloadSyncTask.mCloudStorageManager).A06(CloudStorageStatus.DOWNLOAD_SYNCING, DownloadSyncTask.this.mAppId);
                C08530qc.A0S(DownloadSyncTask.this.mCloudStorageManager).A05(appA03);
                return null;
            }
        }, C18O.A00(new C1Iu<Void, C1Ik<Void>>() { // from class: com.oculus.horizon.cloudstorage2.task.DownloadSyncTask.13
            @Override // kotlin.C1Iu
            public final /* bridge */ /* synthetic */ C1Ik<Void> then(C1Ik<Void> c1Ik) throws Exception {
                DownloadSyncTask.this.mReporter.A02(Step.SYNCHRONIZE_APP_GROUP);
                C1Ik<?> c1IkA01 = C1Ik.A07;
                Iterator<App> it = C08530qc.A0S(DownloadSyncTask.this.mCloudStorageManager).A04(appA03).iterator();
                while (it.hasNext()) {
                    final App next = it.next();
                    if (CloudStorageStatus.isUploadSyncRequired(next.cloudStorageStatus)) {
                        c1IkA01 = C18O.A01(new C1Iu<Void, C1Ik<Void>>() { // from class: com.oculus.horizon.cloudstorage2.task.DownloadSyncTask.13.1
                            @Override // kotlin.C1Iu
                            public final /* bridge */ /* synthetic */ C1Ik<Void> then(C1Ik<Void> c1Ik2) throws Exception {
                                AnonymousClass13 anonymousClass13 = AnonymousClass13.this;
                                Object[] objArrA1Z = AnonymousClass000.A1Z();
                                App app = next;
                                String str = app.id;
                                objArrA1Z[0] = str;
                                objArrA1Z[1] = app.applicationGroupingId;
                                return uploadSyncTaskProvider.A00(str).A02();
                            }
                        }, c1IkA01, C1Ik.A0A);
                    }
                }
                return C1Ik.A00(new C1Iu<Void, Void>() { // from class: com.oculus.horizon.cloudstorage2.task.DownloadSyncTask.13.2
                    @Override // kotlin.C1Iu
                    public final /* bridge */ /* synthetic */ Void then(C1Ik<Void> c1Ik2) throws Exception {
                        if (!c1Ik2.A0C()) {
                            return null;
                        }
                        AnonymousClass001.A08()[0] = c1Ik2.A07().toString();
                        return null;
                    }
                }, c1IkA01, OculusThreadExecutor.A00());
            }
        }, C1Ik.A01(new C1Iu<Object, C1Ik<Void>>() { // from class: com.oculus.horizon.cloudstorage2.task.DownloadSyncTask.14
            @Override // kotlin.C1Iu
            public final /* bridge */ /* synthetic */ C1Ik<Void> then(C1Ik<Object> c1Ik) throws Exception {
                String str;
                DownloadSyncTask.this.mReporter.A02(Step.PREFLIGHT_CHECK);
                App app = appA03;
                if (app == null) {
                    throw AnonymousClass000.A0H("App was not found in library!");
                }
                DownloadSyncTask.this.mReporter.A01(app);
                DownloadSyncTask downloadSyncTask = DownloadSyncTask.this;
                Object[] objArrA08 = AnonymousClass001.A08();
                CloudStorageStatus cloudStorageStatus = appA03.cloudStorageStatus;
                objArrA08[0] = cloudStorageStatus.name();
                if (CloudStorageStatus.isEnabled(cloudStorageStatus)) {
                    boolean zA07 = C08530qc.A0S(downloadSyncTask.mCloudStorageManager).A07(appA03);
                    DownloadSyncTask downloadSyncTask2 = DownloadSyncTask.this;
                    if (zA07) {
                        return C1Ik.A06;
                    }
                    if (AnonymousClass000.A1N(C05E.A00(C08520qb.A0A(C08530qc.A0S(downloadSyncTask2.mCloudStorageManager).mContext), OVRMediaServiceManager.EXTERNAL_STORAGE_PERMISSION))) {
                        return null;
                    }
                    str = "External storage permission needs to be granted.";
                } else {
                    str = "Cloud syncing is not enabled for this app!";
                }
                throw AnonymousClass000.A0J(str);
            }
        }, C1Ik.A07, OculusThreadExecutor.A00()))))))))))))), OculusThreadExecutor.A00());
        return c08661InA01.A00;
    }
}
