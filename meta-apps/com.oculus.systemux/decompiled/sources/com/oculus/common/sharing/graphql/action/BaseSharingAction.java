package com.oculus.common.sharing.graphql.action;

import android.util.Log;
import com.facebook.graphql.query.interfaces.IGraphQLRequest;
import com.facebook.graphql.query.interfaces.IGraphQLResult;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.util.concurrent.FutureCallback;
import com.oculus.common.sharing.utils.VrMediaAutoSyncUtils;
import java.util.Optional;
import java.util.function.Consumer;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public abstract class BaseSharingAction<T> {
    protected String mDeviceManifestId;
    private final String mTagName = getClass().getSimpleName();

    abstract IGraphQLRequest<T> createGraphQLRequest();

    abstract String getQueryName();

    public BaseSharingAction(String str) {
        this.mDeviceManifestId = str;
    }

    public void performAction(VrMediaAutoSyncUtils vrMediaAutoSyncUtils, @Nullable SharingActionCallback sharingActionCallback) {
        if ("".equals(this.mDeviceManifestId)) {
            logW("Unable to find device manifest id.", new Object[0]);
        } else {
            vrMediaAutoSyncUtils.createGraphQLExecutor().fetchOculusResponse(getQueryName(), createGraphQLRequest(), new AnonymousClass1(sharingActionCallback));
        }
    }

    /* renamed from: com.oculus.common.sharing.graphql.action.BaseSharingAction$1, reason: invalid class name */
    class AnonymousClass1 implements FutureCallback<IGraphQLResult<T>> {
        final /* synthetic */ SharingActionCallback val$callback;

        AnonymousClass1(SharingActionCallback sharingActionCallback) {
            this.val$callback = sharingActionCallback;
        }

        @Override // com.google.common.util.concurrent.FutureCallback
        public void onSuccess(IGraphQLResult<T> iGraphQLResult) {
            BaseSharingAction.this.onSuccessResponse(iGraphQLResult);
            Optional.ofNullable(this.val$callback).ifPresent(new Consumer() { // from class: com.oculus.common.sharing.graphql.action.-$$Lambda$ox1ZgIEJbxnESrL7E49fCUyWnfM
                @Override // java.util.function.Consumer
                public final void accept(Object obj) {
                    ((SharingActionCallback) obj).onSuccess();
                }
            });
        }

        @Override // com.google.common.util.concurrent.FutureCallback
        public void onFailure(final Throwable th) {
            BaseSharingAction.this.onFailureResponse(th);
            Optional.ofNullable(this.val$callback).ifPresent(new Consumer() { // from class: com.oculus.common.sharing.graphql.action.-$$Lambda$BaseSharingAction$1$8fNcNMCrHrhyMHvt_rDWf4xskm8
                @Override // java.util.function.Consumer
                public final void accept(Object obj) {
                    ((SharingActionCallback) obj).onError(th);
                }
            });
        }
    }

    protected void onFailureResponse(Throwable th) {
        logE("Failed to run mutation: %s", th);
    }

    protected void onSuccessResponse(IGraphQLResult<T> iGraphQLResult) {
        logD("Successfully run mutation.", new Object[0]);
    }

    public String getTagName() {
        return this.mTagName;
    }

    public void logD(String str, Object... objArr) {
        Log.d(getTagName(), String.format(str, objArr));
    }

    public void logE(String str, Object... objArr) {
        Log.e(getTagName(), String.format(str, objArr));
    }

    public void logW(String str, Object... objArr) {
        Log.w(getTagName(), String.format(str, objArr));
    }
}
