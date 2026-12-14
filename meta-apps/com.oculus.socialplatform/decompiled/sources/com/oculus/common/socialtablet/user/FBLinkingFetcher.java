package com.oculus.common.socialtablet.user;

import android.content.Context;
import android.util.Log;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.horizoncontent.horizon.HorizonContentProviderHelper;
import com.oculus.horizoncontent.user.LinkedAccountsInfo;
import com.oculus.horizoncontent.utils.AsyncQueryHandle;
import kotlin.AbstractC04140jt;
import kotlin.C13R;
import kotlin.InterfaceC067713p;
import kotlin.InterfaceC067913r;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class FBLinkingFetcher {
    public static final String TAG = LoggingUtil.tag(FBLinkingFetcher.class);
    public final Context mContext;
    public final AbstractC04140jt<Boolean> mLinkStatusQuery = createQuery();

    private AbstractC04140jt<Boolean> createQuery() {
        return AbstractC04140jt.A00(new InterfaceC067713p() { // from class: com.oculus.common.socialtablet.user.FBLinkingFetcher$$ExternalSyntheticLambda0
            @Override // kotlin.InterfaceC067713p
            public final void subscribe(InterfaceC067913r interfaceC067913r) {
                FBLinkingFetcher.this.m135x762ae56(interfaceC067913r);
            }
        });
    }

    /* renamed from: lambda$createQuery$0$com-oculus-common-socialtablet-user-FBLinkingFetcher, reason: not valid java name */
    public /* synthetic */ void m135x762ae56(final InterfaceC067913r interfaceC067913r) throws Exception {
        final AsyncQueryHandle fetchLinkedAccountsInfoForViewer = HorizonContentProviderHelper.fetchLinkedAccountsInfoForViewer(this.mContext, new HorizonContentProviderHelper.FetchLinkedAccountsInfoForViewerCallback() { // from class: com.oculus.common.socialtablet.user.FBLinkingFetcher.1
            @Override // com.oculus.horizoncontent.horizon.HorizonContentProviderHelper.BaseCallback
            public void onError() {
                Log.e(FBLinkingFetcher.TAG, "fetchFBLinkedStatus: Failed to fetch FB-linked status.");
                interfaceC067913r.onError(new Error());
            }

            @Override // com.oculus.horizoncontent.horizon.HorizonContentProviderHelper.FetchLinkedAccountsInfoForViewerCallback
            public void onSuccess(LinkedAccountsInfo linkedAccountsInfo) {
                interfaceC067913r.onSuccess(Boolean.valueOf(linkedAccountsInfo.isFbLinked()));
            }
        });
        interfaceC067913r.A8Y(new C13R() { // from class: com.oculus.common.socialtablet.user.FBLinkingFetcher$$ExternalSyntheticLambda1
            @Override // kotlin.C13R
            public final void cancel() {
                AsyncQueryHandle.this.destroy();
            }
        });
    }

    public AbstractC04140jt<Boolean> query() {
        return this.mLinkStatusQuery;
    }

    public FBLinkingFetcher(Context context) {
        this.mContext = context;
    }
}
