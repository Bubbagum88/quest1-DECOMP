package com.oculus.horizon.cloudstorage2.task;

import android.content.Context;
import androidx.annotation.Nullable;
import androidx.annotation.VisibleForTesting;
import com.facebook.common.stringformat.StringFormatUtil;
import com.facebook.inject.Assisted;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.executors.OculusThreadExecutor;
import com.oculus.horizon.api.cloudstorage2.RemoveUserCloudFile;
import com.oculus.horizon.api.cloudstorage2.UploadAndRemoveUserCloudFilesRequest;
import com.oculus.horizon.api.cloudstorage2.UploadAndRemoveUserCloudFilesResponse;
import com.oculus.horizon.api.cloudstorage2.UploadUserCloudFile;
import com.oculus.horizon.api.cloudstorage2.UserCloudFilesResponse;
import com.oculus.horizon.cloudstorage2.CloudStorageManager;
import com.oculus.horizon.cloudstorage2.TaskProgressReporter;
import com.oculus.horizon.cloudstorage2.TaskProgressReporterProvider;
import com.oculus.horizon.cloudstorage2.callable.UploadConflictDetectorProvider;
import com.oculus.horizon.cloudstorage2.callable.UploadVerifierProvider;
import com.oculus.horizon.cloudstorage2.callable.WriteMetadataToFileProvider;
import com.oculus.horizon.cloudstorage2.model.CloudStorage2ActionMap;
import com.oculus.horizon.cloudstorage2.model.CloudStorage2FileAction;
import com.oculus.horizon.cloudstorage2.model.CloudStorage2FileMetadata;
import com.oculus.horizon.cloudstorage2.model.CloudStorage2Metadata;
import com.oculus.horizon.cloudstorage2.task.FileUploadTask;
import com.oculus.horizon.platformplugin.PlatformPluginManager;
import com.oculus.horizon.service_media.OVRMediaServiceManager;
import com.oculus.http.core.base.ApiCallback;
import com.oculus.http.core.base.ApiError;
import com.oculus.library.model.App;
import com.oculus.library.model.CloudStorageStatus;
import com.oculus.libraryapi.OVRLibrary;
import com.oculus.processtokentracker.ProcessTokenTracker;
import java.io.File;
import java.io.FileNotFoundException;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Collection;
import java.util.Collections;
import java.util.HashMap;
import java.util.HashSet;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.Set;
import java.util.concurrent.Callable;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass001;
import kotlin.AnonymousClass066;
import kotlin.AnonymousClass123;
import kotlin.AnonymousClass172;
import kotlin.C003303x;
import kotlin.C05E;
import kotlin.C08520qb;
import kotlin.C08530qc;
import kotlin.C08540qd;
import kotlin.C08661In;
import kotlin.C08711br;
import kotlin.C08f;
import kotlin.C08m;
import kotlin.C09x;
import kotlin.C0Tp;
import kotlin.C0UQ;
import kotlin.C18O;
import kotlin.C18P;
import kotlin.C1Ik;
import kotlin.C1Iu;
import kotlin.C1J5;
import kotlin.C1Ni;
import kotlin.C1Nw;
import kotlin.C1Nx;
import kotlin.C1O3;
import kotlin.C1O9;
import kotlin.C1OD;
import kotlin.C1OL;
import kotlin.C1OM;
import kotlin.C1QF;
import kotlin.C1bk;
import kotlin.C1bu;
import kotlin.InterfaceC04230eN;
import kotlin.InterfaceC04240eO;
import kotlin.InterfaceC08761bz;

@Dependencies({})
/* loaded from: classes2.dex */
public class UploadSyncTask implements MasterTask {
    public static final Class<? extends MasterTask> TAG = UploadSyncTask.class;
    public C0Tp _UL_mInjectionContext;
    public final String mAppId;
    public final InterfaceC04230eN<OVRLibrary> mLibrary;
    public final TaskProgressReporter<Step> mReporter;
    public final InterfaceC04230eN<TaskProgressReporterProvider> mTaskProgressReporterProvider;
    public final C09x mGson = new C09x();
    public boolean mShouldRetryOnFailure = true;
    public final HashMap<String, CloudStorageStatus> mInitialStatuses = AnonymousClass000.A0l();
    public final InterfaceC04230eN<CloudStorageManager> mCloudStorageManager = C08530qc.A0G(AnonymousClass123.A57);
    public final InterfaceC04230eN<ProcessTokenTracker> mProcessTokenTracker = C08530qc.A0G(AnonymousClass123.A53);

    public enum Step {
        INIT,
        PREFLIGHT_CHECK,
        DOWNLOAD_META,
        NEW_CONFLICT_CHECK,
        DOWNLOAD_PATTERNS,
        READ_LOCAL_STATE,
        BUILD_ACTION_MAP,
        UPLOAD_FILES,
        SEND_MUTATION,
        DOWNLOAD_META_AGAIN,
        VALIDATE_UPLOAD,
        WRITE_LOCAL_META,
        DONE
    }

    public static class UploadSyncException extends Exception {
        public UploadSyncException(Step step, Throwable th) {
            super(StringFormatUtil.formatStrLocaleSafe("Upload sync failed during step %s: %s", step, th.getMessage()), th);
        }
    }

    public static void A00(UploadSyncTask uploadSyncTask, boolean z) {
        CloudStorageManager cloudStorageManagerA0S;
        CloudStorageStatus cloudStorageStatus;
        Iterator<String> it = uploadSyncTask.mInitialStatuses.keySet().iterator();
        while (it.hasNext()) {
            String strA0Z = AnonymousClass000.A0Z(it);
            if (!strA0Z.equals(uploadSyncTask.mAppId)) {
                cloudStorageManagerA0S = C08530qc.A0S(uploadSyncTask.mCloudStorageManager);
                CloudStorageStatus cloudStorageStatus2 = uploadSyncTask.mInitialStatuses.get(strA0Z);
                if (cloudStorageStatus2 == null) {
                    throw AnonymousClass000.A0G("value set during PREFLIGHT_CHECK");
                }
                cloudStorageStatus = cloudStorageStatus2;
            } else if (z && uploadSyncTask.mShouldRetryOnFailure) {
                cloudStorageManagerA0S = C08530qc.A0S(uploadSyncTask.mCloudStorageManager);
                cloudStorageStatus = CloudStorageStatus.UPLOAD_SYNC_REQUIRED;
            } else {
                cloudStorageManagerA0S = C08530qc.A0S(uploadSyncTask.mCloudStorageManager);
                cloudStorageStatus = CloudStorageStatus.ENABLED;
            }
            cloudStorageManagerA0S.A06(cloudStorageStatus, strA0Z);
        }
        uploadSyncTask.mInitialStatuses.clear();
    }

    @VisibleForTesting
    public static final void A01(Set<String> set, @Nullable String[] strArr) throws IllegalStateException {
        if (strArr != null) {
            for (String str : strArr) {
                if (set.contains(str)) {
                    throw AnonymousClass000.A0J(StringFormatUtil.formatStrLocaleSafe("Duplicate file in upload list: %s", str));
                }
                set.add(str);
            }
        }
    }

    public final C1Ik<Void> A02() {
        final App appA03 = C08540qd.A0X(this.mLibrary).A03(this.mAppId);
        final DownloadMetadataTaskProvider downloadMetadataTaskProvider = (DownloadMetadataTaskProvider) C0UQ.A00(null, this._UL_mInjectionContext, AnonymousClass123.A6X);
        final DownloadWildcardsTaskProvider downloadWildcardsTaskProvider = (DownloadWildcardsTaskProvider) C0UQ.A00(null, this._UL_mInjectionContext, AnonymousClass123.A6h);
        final UploadMutationTaskProvider uploadMutationTaskProvider = (UploadMutationTaskProvider) C0UQ.A00(null, this._UL_mInjectionContext, AnonymousClass123.A4u);
        final UploadConflictDetectorProvider uploadConflictDetectorProvider = (UploadConflictDetectorProvider) C0UQ.A00(null, this._UL_mInjectionContext, AnonymousClass123.A1T);
        final UploadVerifierProvider uploadVerifierProvider = (UploadVerifierProvider) C0UQ.A00(null, this._UL_mInjectionContext, AnonymousClass123.A3O);
        final WriteMetadataToFileProvider writeMetadataToFileProvider = (WriteMetadataToFileProvider) C0UQ.A00(null, this._UL_mInjectionContext, AnonymousClass123.A49);
        final AnonymousClass172 anonymousClass172 = new AnonymousClass172();
        final AnonymousClass172 anonymousClass1722 = new AnonymousClass172();
        final AnonymousClass172 anonymousClass1723 = new AnonymousClass172();
        final AnonymousClass172 anonymousClass1724 = new AnonymousClass172();
        final AnonymousClass172 anonymousClass1725 = new AnonymousClass172();
        final AnonymousClass172 anonymousClass1726 = new AnonymousClass172();
        final AnonymousClass172 anonymousClass1727 = new AnonymousClass172();
        final C08661In c08661InA01 = C08661In.A01();
        C1Ik.A00(new C1Iu<File, Void>() { // from class: com.oculus.horizon.cloudstorage2.task.UploadSyncTask.1
            @Override // kotlin.C1Iu
            public final /* bridge */ /* synthetic */ Void then(C1Ik<File> c1Ik) throws Exception {
                TaskProgressReporter<Step> taskProgressReporter = this.mReporter;
                Step step = Step.DONE;
                E e = taskProgressReporter.mProgress;
                TaskProgressReporter.A00(taskProgressReporter, step, ((Enum[]) e.getClass().getEnumConstants()).length - 1);
                Step step2 = (Step) e;
                UploadSyncTask.A00(this, c1Ik.A0C());
                if (!c1Ik.A0C()) {
                    c08661InA01.A04(null);
                    this.mReporter.A04(c1Ik.A0A() ? "canceled" : "success");
                    return null;
                }
                UploadSyncException uploadSyncException = new UploadSyncException(step2, c1Ik.A07());
                c08661InA01.A03(uploadSyncException);
                this.mReporter.A03(uploadSyncException);
                return null;
            }
        }, C18P.A00(new C1Iu<CloudStorage2Metadata, File>() { // from class: com.oculus.horizon.cloudstorage2.task.UploadSyncTask.2
            @Override // kotlin.C1Iu
            public final /* bridge */ /* synthetic */ File then(C1Ik<CloudStorage2Metadata> c1Ik) throws Exception {
                this.mReporter.A02(Step.WRITE_LOCAL_META);
                WriteMetadataToFileProvider writeMetadataToFileProvider2 = writeMetadataToFileProvider;
                App app = appA03;
                return writeMetadataToFileProvider2.A00(this.mReporter, c1Ik.A08(), app).call();
            }
        }, C18P.A00(new C1Iu<UserCloudFilesResponse, CloudStorage2Metadata>() { // from class: com.oculus.horizon.cloudstorage2.task.UploadSyncTask.3
            /* JADX WARN: Multi-variable type inference failed */
            @Override // kotlin.C1Iu
            public final /* bridge */ /* synthetic */ CloudStorage2Metadata then(C1Ik<UserCloudFilesResponse> c1Ik) throws Exception {
                this.mReporter.A02(Step.VALIDATE_UPLOAD);
                UploadVerifierProvider uploadVerifierProvider2 = uploadVerifierProvider;
                App app = appA03;
                UserCloudFilesResponse userCloudFilesResponseA08 = c1Ik.A08();
                String[] strArr = (String[]) anonymousClass1726.A00;
                Context contextA08 = C08520qb.A08(uploadVerifierProvider2);
                try {
                    C0UQ.A03(uploadVerifierProvider2);
                    AnonymousClass066 anonymousClass066A0G = C08530qc.A0G(AnonymousClass123.A57);
                    new C0Tp(uploadVerifierProvider2, 0);
                    C0UQ.A02();
                    C08f.A01(contextA08);
                    C09x c09x = new C09x();
                    CloudStorage2Metadata cloudStorage2MetadataA00 = CloudStorage2Metadata.A00(userCloudFilesResponseA08);
                    CloudStorage2Metadata cloudStorage2Metadata = (CloudStorage2Metadata) c09x.A06(CloudStorage2Metadata.class, C08530qc.A0S(anonymousClass066A0G).A03(app, strArr));
                    String[] strArrNativeGetCloudStorage2UploadConflictFiles = PlatformPluginManager.nativeGetCloudStorage2UploadConflictFiles(c09x.A08(cloudStorage2MetadataA00), c09x.A08(cloudStorage2Metadata));
                    int length = strArrNativeGetCloudStorage2UploadConflictFiles.length;
                    if (length == 0) {
                        return cloudStorage2MetadataA00;
                    }
                    Map<String, CloudStorage2FileMetadata> mapA01 = cloudStorage2MetadataA00.A01();
                    Map<String, CloudStorage2FileMetadata> mapA012 = cloudStorage2Metadata.A01();
                    int i = 0;
                    do {
                        String str = strArrNativeGetCloudStorage2UploadConflictFiles[i];
                        CloudStorage2FileMetadata cloudStorage2FileMetadata = mapA01.get(str);
                        CloudStorage2FileMetadata cloudStorage2FileMetadata2 = mapA012.get(str);
                        Object[] objArrA1a = C08540qd.A1a();
                        objArrA1a[0] = str;
                        objArrA1a[1] = cloudStorage2FileMetadata2 == null ? "" : cloudStorage2FileMetadata2.sha1;
                        objArrA1a[2] = cloudStorage2FileMetadata != null ? cloudStorage2FileMetadata.sha1 : "";
                        i++;
                    } while (i < length);
                    throw AnonymousClass000.A0J("Upload verification failed!");
                } catch (Throwable th) {
                    C0UQ.A02();
                    C08f.A01(contextA08);
                    throw th;
                }
            }
        }, C18O.A00(new C1Iu<UploadAndRemoveUserCloudFilesResponse, C1Ik<UserCloudFilesResponse>>() { // from class: com.oculus.horizon.cloudstorage2.task.UploadSyncTask.4
            @Override // kotlin.C1Iu
            public final /* bridge */ /* synthetic */ C1Ik<UserCloudFilesResponse> then(C1Ik<UploadAndRemoveUserCloudFilesResponse> c1Ik) throws Exception {
                this.mReporter.A02(Step.DOWNLOAD_META_AGAIN);
                return downloadMetadataTaskProvider.A00(this.mReporter, appA03.applicationGroupingId).A00();
            }
        }, C18O.A00(new C1Iu<List<FileUploadTask.RemoteFile>, C1Ik<UploadAndRemoveUserCloudFilesResponse>>() { // from class: com.oculus.horizon.cloudstorage2.task.UploadSyncTask.5
            /* JADX WARN: Multi-variable type inference failed */
            @Override // kotlin.C1Iu
            public final /* bridge */ /* synthetic */ C1Ik<UploadAndRemoveUserCloudFilesResponse> then(C1Ik<List<FileUploadTask.RemoteFile>> c1Ik) throws Exception {
                this.mReporter.A02(Step.SEND_MUTATION);
                UploadMutationTaskProvider uploadMutationTaskProvider2 = uploadMutationTaskProvider;
                App app = appA03;
                String str = app.applicationGroupingId;
                UploadSyncTask uploadSyncTask = this;
                List<FileUploadTask.RemoteFile> listA08 = c1Ik.A08();
                CloudStorage2Metadata cloudStorage2Metadata = (CloudStorage2Metadata) anonymousClass1725.A00;
                ArrayList arrayListA0j = AnonymousClass000.A0j();
                Map<String, CloudStorage2FileMetadata> mapA01 = cloudStorage2Metadata.A01();
                String strA02 = C08530qc.A0S(uploadSyncTask.mCloudStorageManager).A02(app);
                for (FileUploadTask.RemoteFile remoteFile : listA08) {
                    uploadSyncTask.mCloudStorageManager.get();
                    String canonicalPath = remoteFile.file.getCanonicalPath();
                    if (!canonicalPath.startsWith(strA02)) {
                        throw new FileNotFoundException(StringFormatUtil.formatStrLocaleSafe("File is not within root sync directory! [%s, %s]", strA02, canonicalPath));
                    }
                    String strSubstring = canonicalPath.substring(strA02.length());
                    CloudStorage2FileMetadata cloudStorage2FileMetadata = mapA01.get(strSubstring);
                    arrayListA0j.add(new UploadUserCloudFile(strSubstring, remoteFile.uploadedHandle, cloudStorage2FileMetadata != null ? cloudStorage2FileMetadata.sha1 : null));
                }
                UploadUserCloudFile[] uploadUserCloudFileArr = (UploadUserCloudFile[]) arrayListA0j.toArray(new UploadUserCloudFile[arrayListA0j.size()]);
                CloudStorage2ActionMap cloudStorage2ActionMap = (CloudStorage2ActionMap) anonymousClass1727.A00;
                CloudStorage2Metadata cloudStorage2Metadata2 = (CloudStorage2Metadata) anonymousClass1725.A00;
                ArrayList arrayListA0j2 = AnonymousClass000.A0j();
                String[] strArr = cloudStorage2ActionMap.get(CloudStorage2FileAction.REMOVE);
                Map<String, CloudStorage2FileMetadata> mapA012 = cloudStorage2Metadata2.A01();
                if (strArr != null) {
                    for (String str2 : strArr) {
                        CloudStorage2FileMetadata cloudStorage2FileMetadata2 = mapA012.get(str2);
                        if (cloudStorage2FileMetadata2 == null) {
                            throw AnonymousClass000.A0J(StringFormatUtil.formatStrLocaleSafe("File to be removed was not found in metadata: %s", str2));
                        }
                        arrayListA0j2.add(new RemoveUserCloudFile(cloudStorage2FileMetadata2.relativePath, cloudStorage2FileMetadata2.sha1));
                    }
                }
                RemoveUserCloudFile[] removeUserCloudFileArr = (RemoveUserCloudFile[]) arrayListA0j2.toArray(new RemoveUserCloudFile[arrayListA0j2.size()]);
                TaskProgressReporter<Step> taskProgressReporter = this.mReporter;
                Context contextA08 = C08520qb.A08(uploadMutationTaskProvider2);
                try {
                    C0UQ.A03(uploadMutationTaskProvider2);
                    final UploadMutationTask uploadMutationTask = new UploadMutationTask(uploadMutationTaskProvider2, taskProgressReporter, str, removeUserCloudFileArr, uploadUserCloudFileArr);
                    C0UQ.A02();
                    C08f.A01(contextA08);
                    final C08661In c08661InA012 = C08661In.A01();
                    C08540qd.A0S(uploadMutationTask.mApiRequestManager).post(new UploadAndRemoveUserCloudFilesRequest(uploadMutationTask.mAppGroupingId, uploadMutationTask.mUploads, uploadMutationTask.mRemoves), new ApiCallback<UploadAndRemoveUserCloudFilesResponse>() { // from class: com.oculus.horizon.cloudstorage2.task.UploadMutationTask.1
                        @Override // com.oculus.http.core.base.ApiCallback
                        public final void onError(ApiError apiError) {
                            c08661InA012.A03(apiError);
                        }

                        @Override // com.oculus.http.core.base.ApiCallback
                        public final /* bridge */ /* synthetic */ void onResponse(UploadAndRemoveUserCloudFilesResponse uploadAndRemoveUserCloudFilesResponse) {
                            c08661InA012.A04(uploadAndRemoveUserCloudFilesResponse);
                        }
                    });
                    return c08661InA012.A00;
                } catch (Throwable th) {
                    C0UQ.A02();
                    C08f.A01(contextA08);
                    throw th;
                }
            }
        }, C18O.A00(new C1Iu<Void, C1Ik<List<FileUploadTask.RemoteFile>>>() { // from class: com.oculus.horizon.cloudstorage2.task.UploadSyncTask.6
            /* JADX WARN: Multi-variable type inference failed */
            /* JADX WARN: Type inference failed for: r12v0, types: [X.1OU] */
            @Override // kotlin.C1Iu
            public final /* bridge */ /* synthetic */ C1Ik<List<FileUploadTask.RemoteFile>> then(C1Ik<Void> c1Ik) throws Exception {
                Object objA02;
                final C1Ni c1Ni;
                String str;
                this.mReporter.A02(Step.UPLOAD_FILES);
                CloudStorage2ActionMap cloudStorage2ActionMap = (CloudStorage2ActionMap) anonymousClass1727.A00;
                CloudStorage2FileAction cloudStorage2FileAction = CloudStorage2FileAction.REMOVE;
                String[] strArr = cloudStorage2ActionMap.get(cloudStorage2FileAction);
                if (cloudStorage2ActionMap.A00() + (strArr != null ? strArr.length : 0) == 0) {
                    return C1Ik.A06;
                }
                Object[] objArr = new Object[1];
                CloudStorage2ActionMap cloudStorage2ActionMap2 = (CloudStorage2ActionMap) anonymousClass1727.A00;
                String[] strArr2 = cloudStorage2ActionMap2.get(cloudStorage2FileAction);
                AnonymousClass000.A1G(objArr, cloudStorage2ActionMap2.A00() + (strArr2 != null ? strArr2.length : 0), 0);
                UploadSyncTask uploadSyncTask = this;
                App app = appA03;
                CloudStorage2ActionMap cloudStorage2ActionMap3 = (CloudStorage2ActionMap) anonymousClass1727.A00;
                CloudStorage2Metadata cloudStorage2Metadata = (CloudStorage2Metadata) anonymousClass1724.A00;
                TaskProgressReporter<Step> taskProgressReporter = uploadSyncTask.mReporter;
                C08m c08m = (C08m) C0UQ.A00(null, uploadSyncTask._UL_mInjectionContext, AnonymousClass123.A1C);
                Map<String, CloudStorage2FileMetadata> mapA01 = cloudStorage2Metadata.A01();
                HashSet hashSetA03 = AnonymousClass001.A03();
                UploadSyncTask.A01(hashSetA03, cloudStorage2ActionMap3.get(CloudStorage2FileAction.ADD));
                UploadSyncTask.A01(hashSetA03, cloudStorage2ActionMap3.get(CloudStorage2FileAction.UPDATE));
                String strA02 = C08530qc.A0S(uploadSyncTask.mCloudStorageManager).A02(app);
                final ArrayList arrayListA0j = AnonymousClass000.A0j();
                Iterator it = hashSetA03.iterator();
                while (it.hasNext()) {
                    String strA0Z = AnonymousClass000.A0Z(it);
                    File file = new File(strA02, strA0Z);
                    CloudStorage2FileMetadata cloudStorage2FileMetadata = mapA01.get(strA0Z);
                    if (cloudStorage2FileMetadata == null) {
                        throw AnonymousClass000.A0J(StringFormatUtil.formatStrLocaleSafe("Could not lookup sha1 for file upload of %s", strA0Z));
                    }
                    String str2 = cloudStorage2FileMetadata.sha1;
                    Context contextA08 = C08520qb.A08(c08m);
                    try {
                        C0UQ.A03(c08m);
                        final FileUploadTask fileUploadTask = new FileUploadTask(c08m, taskProgressReporter, file, str2);
                        C0UQ.A02();
                        C08f.A01(contextA08);
                        if (fileUploadTask.mFile.length() == 0) {
                            objA02 = C1Ik.A02(new FileUploadTask.RemoteFile(fileUploadTask.mFile, null));
                        } else {
                            final C08661In c08661InA012 = C08661In.A01();
                            C1Nx c1Nx = new C1Nx(fileUploadTask.mFile, fileUploadTask.mSha1);
                            C1QF c1qf = C1QF.OCULUS_CLOUD_STORAGE;
                            HashMap mapA0l = AnonymousClass000.A0l();
                            ?? r12 = new Object() { // from class: X.1OU
                            };
                            C1OL c1ol = new C1OL(r12);
                            C1O9 c1o9 = new C1O9(C1Nw.SHA256.name());
                            C1OM c1om = new C1OM(c1o9, c1qf, r12, new C1OD(c1o9), c1ol, mapA0l);
                            InterfaceC08761bz interfaceC08761bz = new InterfaceC08761bz() { // from class: com.oculus.horizon.cloudstorage2.task.FileUploadTask.1
                                @Override // kotlin.InterfaceC08761bz
                                public final void A5B(C1bk c1bk) {
                                    c08661InA012.A04(new RemoteFile(fileUploadTask.mFile, c1bk.A04));
                                }

                                @Override // kotlin.InterfaceC08761bz
                                public final void A5P(C1J5 c1j5) {
                                    c08661InA012.A03(c1j5);
                                }

                                @Override // kotlin.InterfaceC08761bz
                                public final void A5g(float f) {
                                    if (fileUploadTask.mProgressListener != null) {
                                        throw AnonymousClass000.A0K("onProgress");
                                    }
                                }

                                @Override // kotlin.InterfaceC08761bz
                                public final void onStart() {
                                    if (fileUploadTask.mProgressListener != null) {
                                        throw AnonymousClass000.A0K("onProgress");
                                    }
                                }
                            };
                            try {
                                c1Ni = fileUploadTask.mFbUploader.get();
                                str = c1Nx.A02;
                            } catch (C1J5 e) {
                                c08661InA012.A03(e);
                            }
                            if (str == null || str.isEmpty()) {
                                throw new C1J5(null, null, "Empty file key", Collections.emptyMap(), 0, 0L, false);
                            }
                            InterfaceC08761bz interfaceC08761bz2 = new InterfaceC08761bz() { // from class: X.1Nj
                                @Override // kotlin.InterfaceC08761bz
                                public final void A5g(float f) {
                                }

                                @Override // kotlin.InterfaceC08761bz
                                public final void onStart() {
                                }

                                @Override // kotlin.InterfaceC08761bz
                                public final void A5B(C1bk c1bk) {
                                    Map<C1Nj, C1O3> map = c1Ni.A01;
                                    C1O3 c1o3 = map.get(this);
                                    if (c1o3 != null) {
                                        C1O3 c1o32 = c1o3;
                                        c1o32.A02 = c1bk;
                                        c1o32.A00 = null;
                                        synchronized (c1o3) {
                                            c1o3.notify();
                                        }
                                        map.remove(this);
                                    }
                                }

                                @Override // kotlin.InterfaceC08761bz
                                public final void A5P(C1J5 c1j5) {
                                    Map<C1Nj, C1O3> map = c1Ni.A01;
                                    C1O3 c1o3 = map.get(this);
                                    if (c1o3 != null) {
                                        C1O3 c1o32 = c1o3;
                                        c1o32.A02 = null;
                                        c1o32.A00 = c1j5;
                                        synchronized (c1o3) {
                                            c1o3.notify();
                                        }
                                        map.remove(this);
                                    }
                                }
                            };
                            ArrayList arrayListA0j2 = AnonymousClass000.A0j();
                            arrayListA0j2.add(interfaceC08761bz2);
                            arrayListA0j2.add(interfaceC08761bz);
                            C1O3 c1o3 = new C1O3(new C08711br(new C1bu(arrayListA0j2), c1om, c1Nx, c1Ni.A00.A00));
                            c1Ni.A01.put(interfaceC08761bz2, c1o3);
                            C08711br c08711br = c1o3.A01;
                            c08711br.A01.onStart();
                            C1OL c1ol2 = c08711br.A04.A03;
                            c1ol2.A01 = 0;
                            c1ol2.A00 = 1;
                            c08711br.A02();
                            objA02 = c08661InA012.A00;
                        }
                        arrayListA0j.add(objA02);
                    } catch (Throwable th) {
                        C0UQ.A02();
                        C08f.A01(contextA08);
                        throw th;
                    }
                }
                return C1Ik.A03(arrayListA0j).A06(new C1Iu<Void, List<TResult>>() { // from class: X.1EE
                    @Override // kotlin.C1Iu
                    public final /* bridge */ /* synthetic */ Object then(C1Ik<Void> c1Ik2) throws Exception {
                        Collection collection = arrayListA0j;
                        if (collection.size() == 0) {
                            return Collections.emptyList();
                        }
                        ArrayList arrayListA0j3 = AnonymousClass000.A0j();
                        Iterator it2 = collection.iterator();
                        while (it2.hasNext()) {
                            arrayListA0j3.add(((C1Ik) it2.next()).A08());
                        }
                        return arrayListA0j3;
                    }
                });
            }
        }, C18P.A00(new C1Iu<Void, Void>() { // from class: com.oculus.horizon.cloudstorage2.task.UploadSyncTask.7
            /* JADX WARN: Multi-variable type inference failed */
            /* JADX WARN: Type inference failed for: r2v1, types: [T, java.lang.Object] */
            @Override // kotlin.C1Iu
            public final /* bridge */ /* synthetic */ Void then(C1Ik<Void> c1Ik) throws Exception {
                this.mReporter.A02(Step.BUILD_ACTION_MAP);
                ?? A06 = this.mGson.A06(CloudStorage2ActionMap.class, PlatformPluginManager.nativeGetCloudStorage2SyncFileActions((String) anonymousClass1723.A00, (String) anonymousClass172.A00));
                C003303x.A02("Action map: ", this.mGson.A08(A06));
                anonymousClass1727.A00 = A06;
                return null;
            }
        }, C18P.A00(new C1Iu<String[], Void>() { // from class: com.oculus.horizon.cloudstorage2.task.UploadSyncTask.8
            /* JADX WARN: Multi-variable type inference failed */
            /* JADX WARN: Type inference failed for: r0v2, types: [T, java.lang.Object] */
            /* JADX WARN: Type inference failed for: r1v5, types: [T, com.oculus.horizon.cloudstorage2.model.CloudStorage2Metadata] */
            /* JADX WARN: Type inference failed for: r2v1, types: [T, java.lang.Object] */
            /* JADX WARN: Type inference failed for: r3v0, types: [T, java.lang.String] */
            @Override // kotlin.C1Iu
            public final /* bridge */ /* synthetic */ Void then(C1Ik<String[]> c1Ik) throws Exception {
                this.mReporter.A02(Step.READ_LOCAL_STATE);
                anonymousClass1726.A00 = c1Ik.A08();
                ?? A03 = C08530qc.A0S(this.mCloudStorageManager).A03(appA03, (String[]) anonymousClass1726.A00);
                ?? A06 = this.mGson.A06(CloudStorage2Metadata.class, A03);
                ?? A01 = C08530qc.A0S(this.mCloudStorageManager).A01(appA03);
                anonymousClass1723.A00 = A03;
                anonymousClass1724.A00 = A06;
                anonymousClass1725.A00 = A01;
                return null;
            }
        }, C18O.A00(new C1Iu<CloudStorage2Metadata, C1Ik<String[]>>() { // from class: com.oculus.horizon.cloudstorage2.task.UploadSyncTask.9
            /* JADX WARN: Type inference failed for: r0v4, types: [T, java.lang.String] */
            /* JADX WARN: Type inference failed for: r0v5, types: [T, java.lang.Object] */
            @Override // kotlin.C1Iu
            public final /* bridge */ /* synthetic */ C1Ik<String[]> then(C1Ik<CloudStorage2Metadata> c1Ik) throws Exception {
                this.mReporter.A02(Step.DOWNLOAD_PATTERNS);
                anonymousClass172.A00 = this.mGson.A08(c1Ik.A08());
                anonymousClass1722.A00 = c1Ik.A08();
                return downloadWildcardsTaskProvider.A00(this.mReporter, appA03.applicationGroupingId).A00();
            }
        }, C18P.A00(new C1Iu<UserCloudFilesResponse, CloudStorage2Metadata>() { // from class: com.oculus.horizon.cloudstorage2.task.UploadSyncTask.10
            @Override // kotlin.C1Iu
            public final /* bridge */ /* synthetic */ CloudStorage2Metadata then(C1Ik<UserCloudFilesResponse> c1Ik) throws Exception {
                this.mReporter.A02(Step.NEW_CONFLICT_CHECK);
                try {
                    UploadConflictDetectorProvider uploadConflictDetectorProvider2 = uploadConflictDetectorProvider;
                    App app = appA03;
                    UserCloudFilesResponse userCloudFilesResponseA08 = c1Ik.A08();
                    Context contextA08 = C08520qb.A08(uploadConflictDetectorProvider2);
                    try {
                        C0UQ.A03(uploadConflictDetectorProvider2);
                        AnonymousClass066 anonymousClass066A0G = C08530qc.A0G(AnonymousClass123.A57);
                        new C0Tp(uploadConflictDetectorProvider2, 0);
                        C0UQ.A02();
                        C08f.A01(contextA08);
                        C09x c09x = new C09x();
                        CloudStorage2Metadata cloudStorage2MetadataA00 = CloudStorage2Metadata.A00(userCloudFilesResponseA08);
                        String[] strArrNativeGetCloudStorage2UploadConflictFiles = PlatformPluginManager.nativeGetCloudStorage2UploadConflictFiles(c09x.A08(cloudStorage2MetadataA00), c09x.A08(C08530qc.A0S(anonymousClass066A0G).A01(app)));
                        if (strArrNativeGetCloudStorage2UploadConflictFiles.length == 0) {
                            return cloudStorage2MetadataA00;
                        }
                        throw AnonymousClass000.A0J(StringFormatUtil.formatStrLocaleSafe("Upload conflicts detected: %s", Arrays.toString(strArrNativeGetCloudStorage2UploadConflictFiles)));
                    } catch (Throwable th) {
                        C0UQ.A02();
                        C08f.A01(contextA08);
                        throw th;
                    }
                } catch (IllegalStateException e) {
                    this.mShouldRetryOnFailure = false;
                    throw e;
                }
            }
        }, C18O.A00(new C1Iu<Void, C1Ik<UserCloudFilesResponse>>() { // from class: com.oculus.horizon.cloudstorage2.task.UploadSyncTask.11
            @Override // kotlin.C1Iu
            public final /* bridge */ /* synthetic */ C1Ik<UserCloudFilesResponse> then(C1Ik<Void> c1Ik) throws Exception {
                this.mReporter.A02(Step.DOWNLOAD_META);
                return downloadMetadataTaskProvider.A00(this.mReporter, appA03.applicationGroupingId).A00();
            }
        }, C1Ik.A04(new Callable<Void>() { // from class: com.oculus.horizon.cloudstorage2.task.UploadSyncTask.12
            @Override // java.util.concurrent.Callable
            public final /* bridge */ /* synthetic */ Void call() throws Exception {
                String str;
                UploadSyncTask.this.mReporter.A02(Step.PREFLIGHT_CHECK);
                App app = appA03;
                UploadSyncTask uploadSyncTask = UploadSyncTask.this;
                if (app == null) {
                    uploadSyncTask.mShouldRetryOnFailure = false;
                    throw AnonymousClass000.A0H("App was not found in library!");
                }
                uploadSyncTask.mReporter.A01(app);
                UploadSyncTask uploadSyncTask2 = UploadSyncTask.this;
                Object[] objArrA08 = AnonymousClass001.A08();
                CloudStorageStatus cloudStorageStatus = appA03.cloudStorageStatus;
                objArrA08[0] = cloudStorageStatus.name();
                if (!CloudStorageStatus.isEnabled(cloudStorageStatus)) {
                    uploadSyncTask2.mShouldRetryOnFailure = false;
                    str = "Cloud syncing is not enabled for this app!";
                } else if (C08530qc.A0S(uploadSyncTask2.mCloudStorageManager).A07(appA03)) {
                    str = "App process is currently running!";
                } else {
                    boolean zA1N = AnonymousClass000.A1N(C05E.A00(C08520qb.A0A(C08530qc.A0S(UploadSyncTask.this.mCloudStorageManager).mContext), OVRMediaServiceManager.EXTERNAL_STORAGE_PERMISSION));
                    UploadSyncTask uploadSyncTask3 = UploadSyncTask.this;
                    if (zA1N) {
                        Iterator<App> it = C08530qc.A0S(uploadSyncTask3.mCloudStorageManager).A04(appA03).iterator();
                        while (it.hasNext()) {
                            App next = it.next();
                            CloudStorageStatus cloudStorageStatus2 = next.cloudStorageStatus;
                            if (CloudStorageStatus.isEnabled(cloudStorageStatus2)) {
                                UploadSyncTask.this.mInitialStatuses.put(next.id, cloudStorageStatus2);
                                C08530qc.A0S(UploadSyncTask.this.mCloudStorageManager).A06(CloudStorageStatus.UPLOAD_SYNCING, next.id);
                            }
                        }
                        C08530qc.A0S(UploadSyncTask.this.mCloudStorageManager).A05(appA03);
                        return null;
                    }
                    uploadSyncTask3.mShouldRetryOnFailure = false;
                    str = "External storage permission needs to be granted";
                }
                throw AnonymousClass000.A0J(str);
            }
        }, OculusThreadExecutor.A00()))))))))))), OculusThreadExecutor.A00());
        return c08661InA01.A00;
    }

    @Inject
    public UploadSyncTask(InterfaceC04240eO interfaceC04240eO, @Assisted String str) {
        this.mLibrary = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A2B);
        this.mTaskProgressReporterProvider = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A3A);
        this._UL_mInjectionContext = C08520qb.A0N(interfaceC04240eO);
        this.mAppId = str;
        this.mReporter = this.mTaskProgressReporterProvider.get().A00(TAG, Step.INIT, str);
    }
}
