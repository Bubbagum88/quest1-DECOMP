package com.oculus.horizon.cloudstorage2;

import androidx.annotation.Nullable;
import com.oculus.cloudstoragehelper.CloudStorageHelper;
import com.oculus.horizon.cloudstorage2.task.DownloadSyncTaskProvider;
import com.oculus.horizon.cloudstorage2.task.ResolveConflictTaskProvider;
import com.oculus.security.basecomponent.OculusPublicIntentService;
import com.oculus.signature.inject.SignatureChecker;
import kotlin.AnonymousClass123;
import kotlin.C08530qc;
import kotlin.C0Tp;
import kotlin.InterfaceC04230eN;

/* loaded from: classes2.dex */
public class CloudStorageIntentService extends OculusPublicIntentService {
    public static final Class<?> TAG = CloudStorageIntentService.class;
    public C0Tp _UL_mInjectionContext;

    @Nullable
    public InterfaceC04230eN<CloudStorageLogger> mCloudStorageLogger;

    @Nullable
    public InterfaceC04230eN<DownloadSyncTaskProvider> mDownloadSyncTaskProvider;

    @Nullable
    public InterfaceC04230eN<ResolveConflictTaskProvider> mResolveConflictTaskProvider;
    public final InterfaceC04230eN<SignatureChecker> mSignatureChecker;

    /* renamed from: com.oculus.horizon.cloudstorage2.CloudStorageIntentService$5, reason: invalid class name */
    public static /* synthetic */ class AnonymousClass5 {
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$cloudstoragehelper$CloudStorageHelper$RunType;

        static {
            int[] iArr = new int[CloudStorageHelper.RunType.values().length];
            $SwitchMap$com$oculus$cloudstoragehelper$CloudStorageHelper$RunType = iArr;
            try {
                iArr[CloudStorageHelper.RunType.LAUNCH_SYNC.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[CloudStorageHelper.RunType.RESOLVE_CONFLICT.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
        }
    }

    public CloudStorageIntentService() {
        super(TAG.getSimpleName());
        this.mSignatureChecker = C08530qc.A0G(AnonymousClass123.A2k);
    }

    @Override // com.oculus.security.basecomponent.OculusPublicIntentService, kotlin.C1Gy, android.app.IntentService, android.app.Service
    public final void onCreate() {
        super.onCreate();
        this.mDownloadSyncTaskProvider = C08530qc.A0H(this, AnonymousClass123.A7R);
        this.mResolveConflictTaskProvider = C08530qc.A0H(this, AnonymousClass123.A0M);
        this.mCloudStorageLogger = C08530qc.A0H(this, AnonymousClass123.A0y);
    }
}
