package com.oculus.horizon.cloudstorage2.task;

import com.facebook.common.stringformat.StringFormatUtil;
import com.facebook.inject.Assisted;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.horizon.cloudstorage2.CloudStorageManager;
import com.oculus.horizon.cloudstorage2.TaskProgressReporter;
import com.oculus.horizon.cloudstorage2.TaskProgressReporterProvider;
import com.oculus.horizon.cloudstorage2.model.CloudStorage2ResolutionPolicy;
import com.oculus.libraryapi.OVRLibrary;
import kotlin.AnonymousClass123;
import kotlin.C08520qb;
import kotlin.C08530qc;
import kotlin.C09x;
import kotlin.C0Tp;
import kotlin.InterfaceC04230eN;
import kotlin.InterfaceC04240eO;

@Dependencies({})
/* loaded from: classes2.dex */
public class ResolveConflictTask implements MasterTask {
    public static final Class<? extends MasterTask> TAG = ResolveConflictTask.class;
    public C0Tp _UL_mInjectionContext;
    public final String mAppId;
    public final InterfaceC04230eN<OVRLibrary> mLibrary;
    public final CloudStorage2ResolutionPolicy mPolicy;
    public final TaskProgressReporter<Step> mReporter;
    public final InterfaceC04230eN<TaskProgressReporterProvider> mTaskProgressReporterProvider;
    public final C09x mGson = new C09x();
    public final InterfaceC04230eN<CloudStorageManager> mCloudStorageManager = C08530qc.A0G(AnonymousClass123.A57);

    public enum Step {
        INIT,
        PREFLIGHT_CHECK,
        DOWNLOAD_PATTERNS,
        EXISTING_CONFLICT_CHECK,
        EXECUTE_POLICY,
        DONE
    }

    /* renamed from: com.oculus.horizon.cloudstorage2.task.ResolveConflictTask$6, reason: invalid class name */
    public static /* synthetic */ class AnonymousClass6 {
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$horizon$cloudstorage2$model$CloudStorage2ResolutionPolicy;

        static {
            int[] iArr = new int[CloudStorage2ResolutionPolicy.values().length];
            $SwitchMap$com$oculus$horizon$cloudstorage2$model$CloudStorage2ResolutionPolicy = iArr;
            try {
                iArr[CloudStorage2ResolutionPolicy.USE_REMOTE.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[CloudStorage2ResolutionPolicy.USE_LOCAL.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
        }
    }

    public static class ResolveConflictException extends Exception {
        public ResolveConflictException(Step step, Throwable th) {
            super(StringFormatUtil.formatStrLocaleSafe("Resolve conflict failed during step %s: %s", step, th.getMessage()), th);
        }
    }

    @Inject
    public ResolveConflictTask(InterfaceC04240eO interfaceC04240eO, @Assisted CloudStorage2ResolutionPolicy cloudStorage2ResolutionPolicy, @Assisted String str) {
        this.mLibrary = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A2B);
        this.mTaskProgressReporterProvider = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A3A);
        this._UL_mInjectionContext = C08520qb.A0N(interfaceC04240eO);
        this.mAppId = str;
        this.mPolicy = cloudStorage2ResolutionPolicy;
        this.mReporter = this.mTaskProgressReporterProvider.get().A00(TAG, Step.INIT, str);
    }
}
