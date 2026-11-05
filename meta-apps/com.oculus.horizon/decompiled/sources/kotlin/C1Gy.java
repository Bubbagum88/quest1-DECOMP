package kotlin;

import android.app.IntentService;
import android.app.Notification;
import android.app.NotificationManager;
import android.app.PendingIntent;
import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.os.Bundle;
import android.os.IBinder;
import android.os.Parcel;
import android.os.RemoteException;
import android.text.TextUtils;
import android.util.Base64;
import androidx.core.app.NotificationCompat$BigTextStyle;
import com.facebook.GraphRequest;
import com.facebook.common.stringformat.StringFormatUtil;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.privacy.ple.core.NonFsPleClient;
import com.facebook.privacy.ple.core.ServerPublicKey;
import com.oculus.cloudstoragehelper.CloudStorageHelper;
import com.oculus.cloudstoragehelper.CloudStorageResult;
import com.oculus.executors.OculusThreadExecutor;
import com.oculus.horizon.R;
import com.oculus.horizon.abuse_prevention.AbuseReportFileUtils;
import com.oculus.horizon.abuse_prevention.VideoUploaderException;
import com.oculus.horizon.abuse_prevention.VideoUploaderService;
import com.oculus.horizon.abuse_prevention.VideoUploaderServiceManager;
import com.oculus.horizon.api.cloudstorage2.UserCloudFilesResponse;
import com.oculus.horizon.api.common.user.ProfilePhoto;
import com.oculus.horizon.cloudstorage2.CloudStorageIntentService;
import com.oculus.horizon.cloudstorage2.CloudStorageLogger;
import com.oculus.horizon.cloudstorage2.TaskProgressReporter;
import com.oculus.horizon.cloudstorage2.callable.WriteMetadataToFileProvider;
import com.oculus.horizon.cloudstorage2.model.CloudStorage2Metadata;
import com.oculus.horizon.cloudstorage2.model.CloudStorage2ResolutionPolicy;
import com.oculus.horizon.cloudstorage2.task.DownloadSyncTask;
import com.oculus.horizon.cloudstorage2.task.DownloadSyncTaskProvider;
import com.oculus.horizon.cloudstorage2.task.ResolveConflictTask;
import com.oculus.horizon.cloudstorage2.task.ResolveConflictTaskProvider;
import com.oculus.horizon.logging.LoggingEvents;
import com.oculus.horizon.logging.OculusLogger;
import com.oculus.horizon.logging.OculusLogger.VideoUploaderLogger;
import com.oculus.horizon.platformplugin.PlatformPluginManager;
import com.oculus.horizon.privacy.ConsentSyncIntentService;
import com.oculus.horizon.privacy.DevicePrivacyConsentSyncWorker;
import com.oculus.horizon.privacy.HandsTrackingConsentSyncIntentService;
import com.oculus.horizon.privacy.HandsTrackingConsentSyncWorker;
import com.oculus.horizon.service_media.OVRMediaServiceManager;
import com.oculus.identitymanagement.usermanagerupdater.UserManagerUpdater;
import com.oculus.identitymanagement.usermanagerupdater.UserManagerUpdaterService;
import com.oculus.ipc.common.Constants;
import com.oculus.ipc.common.ParcelableCallbackReceiver;
import com.oculus.ipc.service.CallerIdentityHandshakeServer;
import com.oculus.ipc.service.CallerIdentityHandshakeServer.HandshakeBinder;
import com.oculus.library.model.App;
import com.oculus.library.model.CloudStorageStatus;
import com.oculus.logging.utils.EventManagerImpl;
import com.oculus.mediaupload.io.FileUtils;
import com.oculus.security.basecomponent.OculusPublicIntentService;
import com.oculus.signature.inject.SignatureCheck;
import com.oculus.signature.inject.SignatureCheckProvider;
import com.oculus.signature.inject.SignatureChecker;
import com.oculus.userserver.api.OculusUserManager;
import com.oculus.userserver.api.user.SparseOculusUser;
import java.io.File;
import java.io.IOException;
import java.io.PrintWriter;
import java.io.StringWriter;
import java.util.Collections;
import java.util.UUID;
import java.util.concurrent.Callable;
import java.util.concurrent.CountDownLatch;
import javax.annotation.Nullable;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass001;
import kotlin.AnonymousClass123;
import kotlin.C05E;
import kotlin.C08520qb;
import kotlin.C08530qc;
import kotlin.C08661In;
import kotlin.C08f;
import kotlin.C0UQ;
import kotlin.C18P;
import kotlin.C1Ik;
import kotlin.C1Iu;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.1Gy, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C1Gy extends IntentService {
    public static final String SUB_ENDPOINT_ON_BIND = "onBind";
    public static final String SUB_ENDPOINT_ON_HANDLE_INTENT = "onHandleIntent";
    public String mEndpointName;
    public InterfaceC06250lS mPermissionChecker;
    public final String name;

    public void A00(@Nullable Intent intent) throws Throwable {
        Object[] objArr;
        String str;
        C2Bf c2Bf;
        Class cls;
        String action;
        if (this instanceof UserManagerUpdaterService) {
            UserManagerUpdaterService userManagerUpdaterService = (UserManagerUpdaterService) this;
            if (intent == null || (action = intent.getAction()) == null) {
                return;
            }
            if (action.hashCode() != 1555314383 || !action.equals(UserManagerUpdaterService.ACTION_UPDATE_USER_MANAGER)) {
                String str2 = UserManagerUpdaterService.TAG;
                Object[] objArrA08 = AnonymousClass001.A08();
                objArrA08[0] = action;
                C0Qr.A0Q(str2, "Unsupported action: %s", objArrA08);
                return;
            }
            UserManagerUpdater userManagerUpdater = userManagerUpdaterService.mUpdater.get();
            String str3 = C08520qb.A0Y(userManagerUpdater.mUserProfileHelper).name;
            String str4 = C08520qb.A0Y(userManagerUpdater.mUserProfileHelper).alias;
            if (TextUtils.isEmpty(str3)) {
                str3 = str4;
            }
            ProfilePhoto profilePhoto = C08520qb.A0Y(userManagerUpdater.mUserProfileHelper).profile_photo;
            String str5 = profilePhoto != null ? profilePhoto.uri : null;
            SparseOculusUser.Builder builder = new SparseOculusUser.Builder();
            if (!TextUtils.isEmpty(str3)) {
                builder.mUserName = str3;
            }
            builder.mPictureUri = str5 != null ? str5 : "";
            SparseOculusUser sparseOculusUser = new SparseOculusUser(builder);
            try {
                OculusUserManager oculusUserManager = new OculusUserManager(C08520qb.A0A(userManagerUpdater.mOculusUserManagerProvider.get().mContext));
                try {
                    oculusUserManager.A03(sparseOculusUser);
                    oculusUserManager.close();
                    return;
                } catch (Throwable th) {
                    try {
                        oculusUserManager.close();
                    } catch (Throwable unused) {
                    }
                    throw th;
                }
            } catch (RemoteException | RuntimeException e) {
                C08530qc.A0R(userManagerUpdater.mErrorReporter).A82("UserManagerUpdater", "Error updating user manager", e);
                return;
            }
        }
        if (this instanceof ConsentSyncIntentService) {
            ConsentSyncIntentService consentSyncIntentService = (ConsentSyncIntentService) this;
            if (intent != null) {
                try {
                    C06270lU c06270lU = new C06270lU();
                    if (TextUtils.isEmpty(ConsentSyncIntentService.INTENT_PERMISSION)) {
                        throw new IllegalArgumentException();
                    }
                    c06270lU.A03.add(ConsentSyncIntentService.INTENT_PERMISSION);
                    c06270lU.A00 |= 1;
                    C06260lT.A00(consentSyncIntentService, intent, null, c06270lU.A00());
                    C2BI c2biA00 = C2BI.A00(C08520qb.A0A(consentSyncIntentService.mContext));
                    boolean z = consentSyncIntentService instanceof HandsTrackingConsentSyncIntentService;
                    C2CO c2co = new C2CO();
                    C2CJ c2cj = C2CJ.CONNECTED;
                    if (z) {
                        c2Bf = new C2Bf(c2co, c2cj);
                        cls = HandsTrackingConsentSyncWorker.class;
                    } else {
                        c2Bf = new C2Bf(c2co, c2cj);
                        cls = DevicePrivacyConsentSyncWorker.class;
                    }
                    C25G c25g = new C25G(cls);
                    c25g.A01.A08 = c2Bf;
                    new C2BV(c2biA00, AnonymousClass004.A00, z ? HandsTrackingConsentSyncWorker.HANDS_CONSENT_WORK_NAME : DevicePrivacyConsentSyncWorker.PRIVACY_CONSENT_WORK_NAME, Collections.singletonList(c25g.A00())).A00();
                    return;
                } catch (SecurityException e2) {
                    C0Qr.A0H(ConsentSyncIntentService.TAG, "Error validating calling intent permissions, exiting", e2);
                    return;
                }
            }
            return;
        }
        if (this instanceof CloudStorageIntentService) {
            final CloudStorageIntentService cloudStorageIntentService = (CloudStorageIntentService) this;
            Class<?> cls2 = CloudStorageIntentService.TAG;
            try {
                if (intent == null) {
                    throw AnonymousClass000.A0H("Empty intent received!");
                }
                Bundle extras = intent.getExtras();
                if (!extras.containsKey("app_id")) {
                    throw AnonymousClass000.A0H("Application ID was not provided!");
                }
                if (!extras.containsKey(CloudStorageHelper.EXTRA_KEY_WORK_TYPE)) {
                    throw AnonymousClass000.A0H("Work type was not provided!");
                }
                if (extras.getParcelable(CloudStorageHelper.EXTRA_KEY_CALLBACK_RECEIVER) == null) {
                    throw AnonymousClass000.A0H("Result callback was not provided!");
                }
                String string = extras.getString("app_id");
                CloudStorageHelper.RunType runTypeValueOf = CloudStorageHelper.RunType.valueOf(extras.getString(CloudStorageHelper.EXTRA_KEY_WORK_TYPE));
                final ParcelableCallbackReceiver parcelableCallbackReceiver = new ParcelableCallbackReceiver(extras.getParcelable(CloudStorageHelper.EXTRA_KEY_CALLBACK_RECEIVER));
                try {
                    CallerIdentityHandshakeServer callerIdentityHandshakeServer = new CallerIdentityHandshakeServer();
                    IBinder binder = extras.getBinder(Constants.EXTRA_KEY_HANDSHAKE_BINDER);
                    if (binder == null) {
                        throw new RemoteException("Bundle is missing handshake binder!");
                    }
                    CallerIdentityHandshakeServer.HandshakeBinder handshakeBinder = callerIdentityHandshakeServer.new HandshakeBinder();
                    Parcel parcelObtain = Parcel.obtain();
                    parcelObtain.writeStrongBinder(handshakeBinder);
                    binder.transact(1, parcelObtain, null, 0);
                    int i = callerIdentityHandshakeServer.mCallingUid;
                    if (i == -1) {
                        throw new RemoteException("HandshakeBinder did not receive a response from the client.");
                    }
                    SignatureChecker signatureChecker = cloudStorageIntentService.mSignatureChecker.get();
                    String[] packagesForUid = C08520qb.A0A(signatureChecker.mContext).getPackageManager().getPackagesForUid(i);
                    String str6 = (packagesForUid == null || packagesForUid.length == 0) ? null : packagesForUid[0];
                    SignatureCheckProvider signatureCheckProvider = signatureChecker.mSignatureCheckProvider;
                    Context contextA08 = C08520qb.A08(signatureCheckProvider);
                    try {
                        C0UQ.A03(signatureCheckProvider);
                        SignatureCheck signatureCheck = new SignatureCheck(signatureCheckProvider, str6);
                        C0UQ.A02();
                        C08f.A01(contextA08);
                        if (!signatureCheck.A00()) {
                            throw new SignatureChecker.NotFirstPartySignatureException(signatureCheck);
                        }
                        switch (runTypeValueOf) {
                            case LAUNCH_SYNC:
                                cloudStorageIntentService.mCloudStorageLogger.get().A00(string, CloudStorageLogger.SERVICE_OPERATION_LAUNCH_SYNC);
                                final CountDownLatch countDownLatch = new CountDownLatch(1);
                                DownloadSyncTaskProvider downloadSyncTaskProvider = cloudStorageIntentService.mDownloadSyncTaskProvider.get();
                                Context contextA082 = C08520qb.A08(downloadSyncTaskProvider);
                                try {
                                    C0UQ.A03(downloadSyncTaskProvider);
                                    final DownloadSyncTask downloadSyncTask = new DownloadSyncTask(downloadSyncTaskProvider, string);
                                    C0UQ.A02();
                                    C08f.A01(contextA082);
                                    downloadSyncTask.mReporter.mProgressListener = new TaskProgressReporter.ProgressListener() { // from class: com.oculus.horizon.cloudstorage2.CloudStorageIntentService.1
                                        @Override // com.oculus.horizon.cloudstorage2.TaskProgressReporter.ProgressListener
                                        public final void A5g(float f) {
                                            parcelableCallbackReceiver.A00(new CloudStorageResult(CloudStorageResult.SyncResultType.PROGRESS, null, f, -1L, -1L));
                                        }
                                    };
                                    C1Ik.A00(new C1Iu<Void, Void>() { // from class: com.oculus.horizon.cloudstorage2.CloudStorageIntentService.2
                                        @Override // kotlin.C1Iu
                                        public final /* bridge */ /* synthetic */ Void then(C1Ik<Void> c1Ik) throws Exception {
                                            ParcelableCallbackReceiver parcelableCallbackReceiver2;
                                            CloudStorageResult.SyncResultType syncResultType;
                                            String message;
                                            CloudStorageResult cloudStorageResult;
                                            if (c1Ik.A0C()) {
                                                ConflictData conflictData = downloadSyncTask.mConflictData;
                                                parcelableCallbackReceiver2 = parcelableCallbackReceiver;
                                                if (conflictData != null) {
                                                    cloudStorageResult = new CloudStorageResult(CloudStorageResult.SyncResultType.CONFLICT, null, 1.0f, conflictData.localTimestamp, conflictData.remoteTimestamp);
                                                    parcelableCallbackReceiver2.A00(cloudStorageResult);
                                                    countDownLatch.countDown();
                                                    return null;
                                                }
                                                message = c1Ik.A07().getMessage();
                                                syncResultType = CloudStorageResult.SyncResultType.FAILURE;
                                            } else {
                                                parcelableCallbackReceiver2 = parcelableCallbackReceiver;
                                                syncResultType = CloudStorageResult.SyncResultType.SUCCESS;
                                                message = null;
                                            }
                                            cloudStorageResult = new CloudStorageResult(syncResultType, message, 1.0f, -1L, -1L);
                                            parcelableCallbackReceiver2.A00(cloudStorageResult);
                                            countDownLatch.countDown();
                                            return null;
                                        }
                                    }, downloadSyncTask.A00(false), C1Ik.A0A);
                                    try {
                                        countDownLatch.await();
                                        return;
                                    } catch (InterruptedException e3) {
                                        e = e3;
                                        objArr = new Object[0];
                                        str = "Launch sync latch was interrupted!";
                                        C0Qr.A07(cls2, str, e, objArr);
                                        return;
                                    }
                                } catch (Throwable th2) {
                                    C0UQ.A02();
                                    C08f.A01(contextA082);
                                    throw th2;
                                }
                            case RESOLVE_CONFLICT:
                                if (!extras.containsKey(CloudStorageHelper.EXTRA_KEY_CONFLICT_RESOLUTION)) {
                                    throw AnonymousClass000.A0H("Conflict resolution option was not provided!");
                                }
                                CloudStorageHelper.ResolutionType resolutionTypeValueOf = CloudStorageHelper.ResolutionType.valueOf(extras.getString(CloudStorageHelper.EXTRA_KEY_CONFLICT_RESOLUTION));
                                cloudStorageIntentService.mCloudStorageLogger.get().A00(string, resolutionTypeValueOf.name().toLowerCase());
                                final CountDownLatch countDownLatch2 = new CountDownLatch(1);
                                ResolveConflictTaskProvider resolveConflictTaskProvider = cloudStorageIntentService.mResolveConflictTaskProvider.get();
                                CloudStorage2ResolutionPolicy cloudStorage2ResolutionPolicyFrom = CloudStorage2ResolutionPolicy.from(resolutionTypeValueOf);
                                Context contextA083 = C08520qb.A08(resolveConflictTaskProvider);
                                try {
                                    C0UQ.A03(resolveConflictTaskProvider);
                                    ResolveConflictTask resolveConflictTask = new ResolveConflictTask(resolveConflictTaskProvider, cloudStorage2ResolutionPolicyFrom, string);
                                    C0UQ.A02();
                                    C08f.A01(contextA083);
                                    resolveConflictTask.mReporter.mProgressListener = new TaskProgressReporter.ProgressListener() { // from class: com.oculus.horizon.cloudstorage2.CloudStorageIntentService.3
                                        @Override // com.oculus.horizon.cloudstorage2.TaskProgressReporter.ProgressListener
                                        public final void A5g(float f) {
                                            parcelableCallbackReceiver.A00(new CloudStorageResult(CloudStorageResult.SyncResultType.PROGRESS, null, f, -1L, -1L));
                                        }
                                    };
                                    C08661In c08661InA01 = C08661In.A01();
                                    App appA03 = C08540qd.A0X(resolveConflictTask.mLibrary).A03(resolveConflictTask.mAppId);
                                    C1Ik.A00(new C1Iu<Void, Void>() { // from class: com.oculus.horizon.cloudstorage2.task.ResolveConflictTask.1
                                        public final /* synthetic */ ResolveConflictTask this$0;
                                        public final /* synthetic */ C08661In val$completionSource;

                                        public AnonymousClass1(C08661In c08661InA012, ResolveConflictTask resolveConflictTask2) {
                                            resolveConflictTask = resolveConflictTask2;
                                            c08661In = c08661InA012;
                                        }

                                        @Override // kotlin.C1Iu
                                        public final /* bridge */ /* synthetic */ Void then(C1Ik<Void> c1Ik) throws Exception {
                                            TaskProgressReporter<Step> taskProgressReporter = resolveConflictTask.mReporter;
                                            Step step = Step.DONE;
                                            E e4 = taskProgressReporter.mProgress;
                                            TaskProgressReporter.A00(taskProgressReporter, step, ((Enum[]) e4.getClass().getEnumConstants()).length - 1);
                                            Step step2 = (Step) e4;
                                            if (!c1Ik.A0C()) {
                                                c08661In.A04(null);
                                                resolveConflictTask.mReporter.A04(c1Ik.A0A() ? "canceled" : "success");
                                                return null;
                                            }
                                            ResolveConflictException resolveConflictException = new ResolveConflictException(step2, c1Ik.A07());
                                            c08661In.A03(resolveConflictException);
                                            resolveConflictTask.mReporter.A03(resolveConflictException);
                                            return null;
                                        }
                                    }, C18O.A00(new C1Iu<Void, C1Ik<Void>>() { // from class: com.oculus.horizon.cloudstorage2.task.ResolveConflictTask.2
                                        public final /* synthetic */ ResolveConflictTask this$0;
                                        public final /* synthetic */ App val$app;
                                        public final /* synthetic */ DownloadMetadataToFileTaskProvider val$downloadMetadataToFileTaskProvider;
                                        public final /* synthetic */ DownloadSyncTaskProvider val$downloadSyncTaskProvider;

                                        /* renamed from: com.oculus.horizon.cloudstorage2.task.ResolveConflictTask$2$1 */
                                        public class AnonymousClass1 implements C1Iu<File, Void> {
                                            public AnonymousClass1() {
                                            }

                                            @Override // kotlin.C1Iu
                                            public final /* bridge */ /* synthetic */ Void then(C1Ik<File> c1Ik) throws Exception {
                                                return null;
                                            }
                                        }

                                        public AnonymousClass2(DownloadMetadataToFileTaskProvider downloadMetadataToFileTaskProvider, DownloadSyncTaskProvider downloadSyncTaskProvider2, ResolveConflictTask resolveConflictTask2, App appA032) {
                                            resolveConflictTask = resolveConflictTask2;
                                            downloadSyncTaskProvider = downloadSyncTaskProvider2;
                                            app = appA032;
                                            downloadMetadataToFileTaskProvider = downloadMetadataToFileTaskProvider;
                                        }

                                        @Override // kotlin.C1Iu
                                        public final /* bridge */ /* synthetic */ C1Ik<Void> then(C1Ik<Void> c1Ik) throws Exception {
                                            Context contextA084;
                                            resolveConflictTask.mReporter.A02(Step.EXECUTE_POLICY);
                                            ResolveConflictTask resolveConflictTask2 = resolveConflictTask;
                                            TaskProgressReporter<Step> taskProgressReporter = resolveConflictTask2.mReporter;
                                            CloudStorage2ResolutionPolicy cloudStorage2ResolutionPolicy = resolveConflictTask2.mPolicy;
                                            new Object[1][0] = cloudStorage2ResolutionPolicy;
                                            switch (cloudStorage2ResolutionPolicy) {
                                                case USE_LOCAL:
                                                    DownloadMetadataToFileTaskProvider downloadMetadataToFileTaskProvider = downloadMetadataToFileTaskProvider;
                                                    App app = app;
                                                    contextA084 = C08520qb.A08(downloadMetadataToFileTaskProvider);
                                                    try {
                                                        C0UQ.A03(downloadMetadataToFileTaskProvider);
                                                        DownloadMetadataToFileTask downloadMetadataToFileTask = new DownloadMetadataToFileTask(downloadMetadataToFileTaskProvider, taskProgressReporter, app);
                                                        C0UQ.A02();
                                                        C08f.A01(contextA084);
                                                        return C18P.A00(new C1Iu<File, Void>() { // from class: com.oculus.horizon.cloudstorage2.task.ResolveConflictTask.2.1
                                                            public AnonymousClass1() {
                                                            }

                                                            @Override // kotlin.C1Iu
                                                            public final /* bridge */ /* synthetic */ Void then(C1Ik<File> c1Ik2) throws Exception {
                                                                return null;
                                                            }
                                                        }, ((DownloadMetadataTaskProvider) C0UQ.A00(null, downloadMetadataToFileTask._UL_mInjectionContext, AnonymousClass123.A6X)).A00(downloadMetadataToFileTask, downloadMetadataToFileTask.mApp.applicationGroupingId).A00().A06(new C1Iu<UserCloudFilesResponse, File>() { // from class: com.oculus.horizon.cloudstorage2.task.DownloadMetadataToFileTask.1
                                                            public final /* synthetic */ DownloadMetadataToFileTask this$0;
                                                            public final /* synthetic */ WriteMetadataToFileProvider val$writeProvider;

                                                            public AnonymousClass1(WriteMetadataToFileProvider writeMetadataToFileProvider, DownloadMetadataToFileTask downloadMetadataToFileTask2) {
                                                                downloadMetadataToFileTask = downloadMetadataToFileTask2;
                                                                writeMetadataToFileProvider = writeMetadataToFileProvider;
                                                            }

                                                            @Override // kotlin.C1Iu
                                                            public final /* bridge */ /* synthetic */ File then(C1Ik<UserCloudFilesResponse> c1Ik2) throws Exception {
                                                                CloudStorage2Metadata cloudStorage2MetadataA00 = CloudStorage2Metadata.A00(c1Ik2.A08());
                                                                WriteMetadataToFileProvider writeMetadataToFileProvider = writeMetadataToFileProvider;
                                                                DownloadMetadataToFileTask downloadMetadataToFileTask2 = downloadMetadataToFileTask;
                                                                return writeMetadataToFileProvider.A00(downloadMetadataToFileTask2, cloudStorage2MetadataA00, downloadMetadataToFileTask2.mApp).call();
                                                            }
                                                        }));
                                                    } finally {
                                                    }
                                                case USE_REMOTE:
                                                    DownloadSyncTaskProvider downloadSyncTaskProvider2 = downloadSyncTaskProvider;
                                                    String str7 = app.id;
                                                    contextA084 = C08520qb.A08(downloadSyncTaskProvider2);
                                                    try {
                                                        C0UQ.A03(downloadSyncTaskProvider2);
                                                        DownloadSyncTask downloadSyncTask2 = new DownloadSyncTask(downloadSyncTaskProvider2, str7);
                                                        C0UQ.A02();
                                                        C08f.A01(contextA084);
                                                        return downloadSyncTask2.A00(true);
                                                    } finally {
                                                    }
                                                default:
                                                    throw AnonymousClass000.A0H(StringFormatUtil.formatStrLocaleSafe("Unknown resolution policy: %s", cloudStorage2ResolutionPolicy));
                                            }
                                        }
                                    }, C18O.A00(new C1Iu<String[], C1Ik<Void>>() { // from class: com.oculus.horizon.cloudstorage2.task.ResolveConflictTask.3
                                        public final /* synthetic */ App val$app;

                                        public AnonymousClass3(App appA032) {
                                            app = appA032;
                                        }

                                        @Override // kotlin.C1Iu
                                        public final /* bridge */ /* synthetic */ C1Ik<Void> then(C1Ik<String[]> c1Ik) throws Exception {
                                            ResolveConflictTask.this.mReporter.A02(Step.EXISTING_CONFLICT_CHECK);
                                            return PlatformPluginManager.nativeGetCloudStorage2DownloadConflictFiles(ResolveConflictTask.this.mGson.A08(C08530qc.A0S(ResolveConflictTask.this.mCloudStorageManager).A01(app)), C08530qc.A0S(ResolveConflictTask.this.mCloudStorageManager).A03(app, c1Ik.A08())).length == 0 ? C1Ik.A06 : C1Ik.A07;
                                        }
                                    }, C18O.A00(new C1Iu<Void, C1Ik<String[]>>() { // from class: com.oculus.horizon.cloudstorage2.task.ResolveConflictTask.4
                                        public final /* synthetic */ ResolveConflictTask this$0;
                                        public final /* synthetic */ App val$app;
                                        public final /* synthetic */ DownloadWildcardsTaskProvider val$downloadWildcardsProvider;

                                        public AnonymousClass4(DownloadWildcardsTaskProvider downloadWildcardsTaskProvider, ResolveConflictTask resolveConflictTask2, App appA032) {
                                            resolveConflictTask = resolveConflictTask2;
                                            downloadWildcardsTaskProvider = downloadWildcardsTaskProvider;
                                            app = appA032;
                                        }

                                        @Override // kotlin.C1Iu
                                        public final /* bridge */ /* synthetic */ C1Ik<String[]> then(C1Ik<Void> c1Ik) throws Exception {
                                            resolveConflictTask.mReporter.A02(Step.DOWNLOAD_PATTERNS);
                                            return downloadWildcardsTaskProvider.A00(resolveConflictTask.mReporter, app.applicationGroupingId).A00();
                                        }
                                    }, C1Ik.A04(new Callable<Void>() { // from class: com.oculus.horizon.cloudstorage2.task.ResolveConflictTask.5
                                        public final /* synthetic */ App val$app;

                                        public AnonymousClass5(App appA032) {
                                            app = appA032;
                                        }

                                        @Override // java.util.concurrent.Callable
                                        public final /* bridge */ /* synthetic */ Void call() throws Exception {
                                            String str7;
                                            ResolveConflictTask.this.mReporter.A02(Step.PREFLIGHT_CHECK);
                                            App app = app;
                                            if (app == null) {
                                                throw AnonymousClass000.A0H("App was not found in library!");
                                            }
                                            ResolveConflictTask.this.mReporter.A01(app);
                                            ResolveConflictTask resolveConflictTask2 = ResolveConflictTask.this;
                                            Object[] objArrA082 = AnonymousClass001.A08();
                                            CloudStorageStatus cloudStorageStatus = app.cloudStorageStatus;
                                            objArrA082[0] = cloudStorageStatus.name();
                                            if (!CloudStorageStatus.isEnabled(cloudStorageStatus)) {
                                                str7 = "Cloud syncing is not enabled for this app!";
                                            } else if (CloudStorageStatus.isSyncing(cloudStorageStatus)) {
                                                str7 = "There is an existing sync running for this app!";
                                            } else {
                                                if (AnonymousClass000.A1N(C05E.A00(C08520qb.A0A(C08530qc.A0S(resolveConflictTask2.mCloudStorageManager).mContext), OVRMediaServiceManager.EXTERNAL_STORAGE_PERMISSION))) {
                                                    return null;
                                                }
                                                str7 = "External storage permission needs to be granted";
                                            }
                                            throw AnonymousClass000.A0J(str7);
                                        }
                                    }, OculusThreadExecutor.A00())))), OculusThreadExecutor.A00());
                                    C1Ik.A00(new C1Iu<Void, Void>() { // from class: com.oculus.horizon.cloudstorage2.CloudStorageIntentService.4
                                        @Override // kotlin.C1Iu
                                        public final /* bridge */ /* synthetic */ Void then(C1Ik<Void> c1Ik) throws Exception {
                                            CloudStorageResult.SyncResultType syncResultType;
                                            String message;
                                            boolean zA0C = c1Ik.A0C();
                                            ParcelableCallbackReceiver parcelableCallbackReceiver2 = parcelableCallbackReceiver;
                                            if (zA0C) {
                                                message = c1Ik.A07().getMessage();
                                                syncResultType = CloudStorageResult.SyncResultType.FAILURE;
                                            } else {
                                                syncResultType = CloudStorageResult.SyncResultType.SUCCESS;
                                                message = null;
                                            }
                                            parcelableCallbackReceiver2.A00(new CloudStorageResult(syncResultType, message, 1.0f, -1L, -1L));
                                            countDownLatch2.countDown();
                                            return null;
                                        }
                                    }, c08661InA012.A00, C1Ik.A0A);
                                    try {
                                        countDownLatch2.await();
                                        return;
                                    } catch (InterruptedException e4) {
                                        e = e4;
                                        objArr = new Object[0];
                                        str = "Resolve conflict latch was interrupted!";
                                        C0Qr.A07(cls2, str, e, objArr);
                                        return;
                                    }
                                } catch (Throwable th3) {
                                    C0UQ.A02();
                                    C08f.A01(contextA083);
                                    throw th3;
                                }
                            default:
                                return;
                        }
                    } catch (Throwable th4) {
                        C0UQ.A02();
                        C08f.A01(contextA08);
                        throw th4;
                    }
                } catch (RemoteException e5) {
                    throw new SecurityException("Calling identity could not be verified!", e5);
                }
            } catch (Exception e6) {
                C0Qr.A07(cls2, "Failed to start cloud storage action!", e6, C08540qd.A1Z());
                EventManagerImpl.EventImpl eventImplA0c = C08520qb.A0c(C08520qb.A0b(cloudStorageIntentService.mCloudStorageLogger.get().mEventManager), CloudStorageLogger.EVENT_CLOUD_STORAGE_SERVICE_ERROR);
                eventImplA0c.A17("result", e6.getMessage());
                eventImplA0c.A4g();
                return;
            }
        }
        VideoUploaderService videoUploaderService = (VideoUploaderService) this;
        String stringExtra = intent.getStringExtra("report_id");
        String stringExtra2 = intent.getStringExtra("recording_uuid");
        boolean booleanExtra = intent.getBooleanExtra(VideoUploaderService.KEY_NEEDS_ENCRYPTION, false);
        String stringExtra3 = intent.getStringExtra(VideoUploaderService.KEY_PLE_PUBLIC_KEY);
        long longExtra = intent.getLongExtra(VideoUploaderService.KEY_PLE_TIMESTAMP, 0L);
        int intExtra = intent.getIntExtra(VideoUploaderService.KEY_VALID_TIME, 0);
        OculusLogger.VideoUploaderLogger videoUploaderLogger = videoUploaderService.mOculusLogger.get().new VideoUploaderLogger(stringExtra2, stringExtra);
        OculusLogger.VideoUploaderLogger.A00(videoUploaderLogger, C08520qb.A0c(C08520qb.A0b(OculusLogger.this.mEventManager), LoggingEvents.ABUSE_VIDEO_UPLOAD_START));
        if (stringExtra != null) {
            try {
                if (!stringExtra.isEmpty()) {
                    if (stringExtra2 == null || stringExtra2.isEmpty()) {
                        throw new VideoUploaderException("no recording uuid provided; make sure to specify in your intent");
                    }
                    if (!stringExtra.matches("^\\d{1,20}$")) {
                        throw new VideoUploaderException("report ID '%s' is not a valid id", stringExtra);
                    }
                    try {
                        UUID uuidFromString = UUID.fromString(stringExtra2);
                        if (!uuidFromString.toString().equals(stringExtra2)) {
                            Object[] objArrA1Z = AnonymousClass000.A1Z();
                            objArrA1Z[0] = stringExtra2;
                            objArrA1Z[1] = uuidFromString.toString();
                            throw new VideoUploaderException("recording UUID '%s' does not match parsed '%s'", objArrA1Z);
                        }
                        Intent intentA0B = C08540qd.A0B();
                        intentA0B.putExtra("report_id", stringExtra);
                        intentA0B.putExtra("recording_uuid", stringExtra2);
                        intentA0B.putExtra(VideoUploaderService.KEY_NEEDS_ENCRYPTION, booleanExtra);
                        intentA0B.putExtra(VideoUploaderService.KEY_PLE_PUBLIC_KEY, stringExtra3);
                        intentA0B.putExtra(VideoUploaderService.KEY_PLE_TIMESTAMP, longExtra);
                        intentA0B.putExtra(VideoUploaderService.KEY_VALID_TIME, intExtra);
                        intentA0B.setComponent(new ComponentName(videoUploaderService, videoUploaderService.getClass()));
                        String stringExtra4 = intentA0B.getStringExtra("report_id");
                        String stringExtra5 = intentA0B.getStringExtra("recording_uuid");
                        boolean booleanExtra2 = intentA0B.getBooleanExtra(VideoUploaderService.KEY_NEEDS_ENCRYPTION, false);
                        String string2 = videoUploaderService.getString(R.string.abuse_prevention_upload_in_progress_title);
                        String string3 = videoUploaderService.getString(R.string.abuse_prevention_upload_in_progress_message);
                        C04T c04t = new C04T(videoUploaderService, null);
                        c04t.A0B = C04T.A00(string2);
                        c04t.A0A = C04T.A00(string3);
                        NotificationCompat$BigTextStyle notificationCompat$BigTextStyle = new NotificationCompat$BigTextStyle();
                        notificationCompat$BigTextStyle.bigText(string3);
                        if (c04t.A09 != notificationCompat$BigTextStyle) {
                            c04t.A09 = notificationCompat$BigTextStyle;
                            notificationCompat$BigTextStyle.setBuilder(c04t);
                        }
                        Notification notification = c04t.A05;
                        notification.icon = R.drawable.status_icon;
                        notification.tickerText = C04T.A00(string2);
                        videoUploaderService.startForeground(VideoUploaderService.VIDEO_UPLOADER_ID, new C06820mq(c04t).A00());
                        NotificationManager notificationManager = (NotificationManager) videoUploaderService.getSystemService("notification");
                        try {
                            if (booleanExtra2) {
                                ServerPublicKey serverPublicKey = new ServerPublicKey(VideoUploaderService.PRODUCT_USE_CASE, Base64.decode(intentA0B.getStringExtra(VideoUploaderService.KEY_PLE_PUBLIC_KEY), 8), intentA0B.getLongExtra(VideoUploaderService.KEY_PLE_TIMESTAMP, 0L), intentA0B.getIntExtra(VideoUploaderService.KEY_VALID_TIME, 0));
                                VideoUploaderServiceManager videoUploaderServiceManager = videoUploaderService.mVideoUploaderServiceManager.get();
                                try {
                                    File fileA00 = AbuseReportFileUtils.A00(videoUploaderService, stringExtra5, stringExtra4);
                                    File fileA0C = AnonymousClass000.A0C(fileA00, AbuseReportFileUtils.VIDEO_RECORDING_FILE);
                                    File fileCreateTempFile = File.createTempFile("temp", FileUtils.MP4_FILE_EXTENSION);
                                    NonFsPleClient.encryptFile(fileA0C, fileCreateTempFile, serverPublicKey);
                                    videoUploaderServiceManager.mRestMethods.get().A00(videoUploaderLogger, fileCreateTempFile, stringExtra4, true);
                                    AbuseReportFileUtils.A03(fileA00);
                                } catch (IOException e7) {
                                    throw new VideoUploaderException(e7);
                                }
                            } else {
                                VideoUploaderServiceManager videoUploaderServiceManager2 = videoUploaderService.mVideoUploaderServiceManager.get();
                                try {
                                    File fileA002 = AbuseReportFileUtils.A00(videoUploaderService, stringExtra5, stringExtra4);
                                    videoUploaderServiceManager2.mRestMethods.get().A00(videoUploaderLogger, AnonymousClass000.A0C(fileA002, AbuseReportFileUtils.VIDEO_RECORDING_FILE), stringExtra4, false);
                                    AbuseReportFileUtils.A03(fileA002);
                                } catch (IOException e8) {
                                    throw new VideoUploaderException(e8);
                                }
                            }
                            String string4 = videoUploaderService.getString(R.string.abuse_prevention_upload_succeeded_title);
                            String string5 = videoUploaderService.getString(R.string.abuse_prevention_upload_succeeded_message);
                            C04T c04t2 = new C04T(videoUploaderService, null);
                            c04t2.A0B = C04T.A00(string4);
                            c04t2.A0A = C04T.A00(string5);
                            NotificationCompat$BigTextStyle notificationCompat$BigTextStyle2 = new NotificationCompat$BigTextStyle();
                            notificationCompat$BigTextStyle2.bigText(string5);
                            if (c04t2.A09 != notificationCompat$BigTextStyle2) {
                                c04t2.A09 = notificationCompat$BigTextStyle2;
                                notificationCompat$BigTextStyle2.setBuilder(c04t2);
                            }
                            Notification notification2 = c04t2.A05;
                            notification2.icon = R.drawable.status_icon;
                            notification2.tickerText = C04T.A00(string4);
                            notification2.flags |= 16;
                            c04t2.A02 = 1;
                            notificationManager.notify(stringExtra4, VideoUploaderService.VIDEO_UPLOADER_ID, new C06820mq(c04t2).A00());
                            OculusLogger.VideoUploaderLogger.A00(videoUploaderLogger, C08520qb.A0c(C08520qb.A0b(OculusLogger.this.mEventManager), LoggingEvents.ABUSE_VIDEO_UPLOAD_SUCCESS));
                        } catch (VideoUploaderException e9) {
                            PendingIntent service = PendingIntent.getService(videoUploaderService, stringExtra4.hashCode() + stringExtra5.hashCode(), intentA0B, 0);
                            String string6 = videoUploaderService.getString(R.string.abuse_prevention_upload_failed_title);
                            C04T c04t3 = new C04T(videoUploaderService, null);
                            c04t3.A0B = C04T.A00(string6);
                            Notification notification3 = c04t3.A05;
                            notification3.icon = R.drawable.status_icon;
                            c04t3.A06 = service;
                            notification3.tickerText = C04T.A00(string6);
                            c04t3.A02 = 1;
                            c04t3.A0A = C04T.A00(videoUploaderService.getString(R.string.abuse_prevention_upload_failed_message_no_retry));
                            notificationManager.notify(stringExtra4, VideoUploaderService.VIDEO_UPLOADER_ID, new C06820mq(c04t3).A00());
                        }
                    } catch (IllegalArgumentException e10) {
                    }
                }
            } catch (VideoUploaderException e11) {
                C0Qr.A0I(VideoUploaderService.TAG, "Video uploading failed", e11);
                StringWriter stringWriter = new StringWriter();
                PrintWriter printWriter = new PrintWriter(stringWriter);
                e11.printStackTrace(printWriter);
                printWriter.flush();
                String string7 = stringWriter.toString();
                EventManagerImpl.EventImpl eventImplA0c2 = C08520qb.A0c(C08520qb.A0b(OculusLogger.this.mEventManager), LoggingEvents.ABUSE_VIDEO_UPLOAD_FAILURE);
                eventImplA0c2.A17("reason", string7);
                OculusLogger.VideoUploaderLogger.A00(videoUploaderLogger, eventImplA0c2);
            }
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:10:0x001a, code lost:
    
        if (r0 == false) goto L15;
     */
    @Override // android.app.IntentService
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void onHandleIntent(@javax.annotation.Nullable android.content.Intent r6) throws java.lang.Throwable {
        /*
            r5 = this;
            java.lang.String r4 = "deny"
            java.lang.String r3 = "onHandleIntent"
            if (r6 == 0) goto L2b
            X.0lq r0 = kotlin.C06510lt.A01()
            boolean r0 = r0.A01(r5, r6, r5)
            if (r0 == 0) goto L20
            r2 = r5
            monitor-enter(r2)
            X.0lS r1 = r5.mPermissionChecker     // Catch: java.lang.Throwable -> L1d
            r0 = 0
            boolean r0 = r1.A7u(r5, r6, r0, r5)     // Catch: java.lang.Throwable -> L1d
            monitor-exit(r2)
            if (r0 != 0) goto L2b
            goto L20
        L1d:
            r0 = move-exception
            monitor-exit(r2)
            throw r0
        L20:
            r0 = r5
            com.oculus.security.basecomponent.OculusPublicIntentService r0 = (com.oculus.security.basecomponent.OculusPublicIntentService) r0
            com.oculus.security.basecomponent.OculusIntentLogger r1 = r0.mOculusIntentLogger
            java.lang.String r0 = r5.mEndpointName
            r1.A00(r6, r0, r3, r4)
            return
        L2b:
            r0 = r5
            com.oculus.security.basecomponent.OculusPublicIntentService r0 = (com.oculus.security.basecomponent.OculusPublicIntentService) r0
            com.oculus.security.basecomponent.OculusIntentLogger r2 = r0.mOculusIntentLogger
            java.lang.String r1 = r5.mEndpointName
            java.lang.String r0 = "allow"
            r2.A00(r6, r1, r3, r0)
            r5.A00(r6)
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C1Gy.onHandleIntent(android.content.Intent):void");
    }

    public C1Gy(String str) {
        super(str);
        this.mPermissionChecker = AnonymousClass085.A00;
        this.name = str;
    }

    @Override // android.app.IntentService, android.app.Service
    @Nullable
    public final IBinder onBind(Intent intent) {
        boolean zA7u;
        if (C06510lt.A01().A01(this, intent, this)) {
            synchronized (this) {
                zA7u = this.mPermissionChecker.A7u(this, intent, null, this);
            }
            if (zA7u) {
                ((OculusPublicIntentService) this).mOculusIntentLogger.A00(intent, this.mEndpointName, "onBind", "allow");
                return null;
            }
        }
        ((OculusPublicIntentService) this).mOculusIntentLogger.A00(intent, this.mEndpointName, "onBind", "deny");
        return null;
    }

    @Override // android.app.IntentService, android.app.Service
    public void onCreate() {
        super.onCreate();
        Object[] objArrA1Z = AnonymousClass000.A1Z();
        objArrA1Z[0] = getPackageName();
        objArrA1Z[1] = AnonymousClass000.A0Q(this);
        this.mEndpointName = String.format(GraphRequest.GRAPH_PATH_FORMAT, objArrA1Z);
    }
}
