package com.oculus.common.socialtablet.user;

import android.content.Context;
import android.util.Log;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.horizoncontent.horizon.HorizonContentProviderHelper;
import com.oculus.horizoncontent.user.LinkedAccountsInfo;
import com.oculus.horizoncontent.utils.AsyncQueryHandle;
import io.reactivex.Single;
import io.reactivex.SingleEmitter;
import io.reactivex.SingleOnSubscribe;
import io.reactivex.functions.Cancellable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
class FBLinkingFetcher {
    private static final String TAG = LoggingUtil.tag(FBLinkingFetcher.class);
    private final Context mContext;
    private final Single<Boolean> mLinkStatusQuery = createQuery();

    public FBLinkingFetcher(Context context) {
        this.mContext = context;
    }

    public Single<Boolean> query() {
        return this.mLinkStatusQuery;
    }

    private Single<Boolean> createQuery() {
        return Single.create(new SingleOnSubscribe() { // from class: com.oculus.common.socialtablet.user.-$$Lambda$FBLinkingFetcher$eN5irBCPzAD6fjfXmFhd998B278
            @Override // io.reactivex.SingleOnSubscribe
            public final void subscribe(SingleEmitter singleEmitter) throws Exception {
                this.f$0.lambda$createQuery$0$FBLinkingFetcher(singleEmitter);
            }
        });
    }

    public /* synthetic */ void lambda$createQuery$0$FBLinkingFetcher(final SingleEmitter singleEmitter) throws Exception {
        final AsyncQueryHandle asyncQueryHandleFetchLinkedAccountsInfoForViewer = HorizonContentProviderHelper.fetchLinkedAccountsInfoForViewer(this.mContext, new HorizonContentProviderHelper.FetchLinkedAccountsInfoForViewerCallback() { // from class: com.oculus.common.socialtablet.user.FBLinkingFetcher.1
            @Override // com.oculus.horizoncontent.horizon.HorizonContentProviderHelper.FetchLinkedAccountsInfoForViewerCallback
            public void onSuccess(LinkedAccountsInfo linkedAccountsInfo) {
                boolean zIsFbLinked = linkedAccountsInfo.isFbLinked();
                Log.d(FBLinkingFetcher.TAG, "fetchFBLinkedStatus: fetched, isLinked = " + zIsFbLinked);
                singleEmitter.onSuccess(Boolean.valueOf(zIsFbLinked));
            }

            @Override // com.oculus.horizoncontent.horizon.HorizonContentProviderHelper.BaseCallback
            public void onError() {
                Log.e(FBLinkingFetcher.TAG, "fetchFBLinkedStatus: Failed to fetch FB-linked status.");
                singleEmitter.onError(new Error());
            }
        });
        asyncQueryHandleFetchLinkedAccountsInfoForViewer.getClass();
        singleEmitter.setCancellable(new Cancellable() { // from class: com.oculus.common.socialtablet.user.-$$Lambda$Ptb7VUkFTz78yJWX_6BafeQN89U
            @Override // io.reactivex.functions.Cancellable
            public final void cancel() {
                asyncQueryHandleFetchLinkedAccountsInfoForViewer.destroy();
            }
        });
    }
}
