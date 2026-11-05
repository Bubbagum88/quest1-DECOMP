package com.oculus.horizon.cloudstorage2.task;

import com.facebook.inject.Assisted;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.horizon.api.ApiRequestManager;
import com.oculus.horizon.api.cloudstorage2.UserCloudFilesRequest;
import com.oculus.horizon.api.cloudstorage2.UserCloudFilesResponse;
import com.oculus.horizon.cloudstorage2.Reporter;
import com.oculus.http.core.base.ApiCallback;
import com.oculus.http.core.base.ApiError;
import kotlin.AnonymousClass123;
import kotlin.C08520qb;
import kotlin.C08540qd;
import kotlin.C08661In;
import kotlin.C0Tp;
import kotlin.C1Ik;
import kotlin.InterfaceC04230eN;
import kotlin.InterfaceC04240eO;

@Dependencies({})
/* loaded from: classes2.dex */
public class DownloadMetadataTask extends AsyncWork<UserCloudFilesResponse> {
    public C0Tp _UL_mInjectionContext;
    public final InterfaceC04230eN<ApiRequestManager> mApiRequestManager;
    public final String mAppGroupingId;

    @Inject
    public DownloadMetadataTask(InterfaceC04240eO interfaceC04240eO, @Assisted Reporter reporter, @Assisted String str) {
        super(reporter);
        this.mApiRequestManager = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A5u);
        this._UL_mInjectionContext = C08520qb.A0N(interfaceC04240eO);
        this.mAppGroupingId = str;
    }

    public final C1Ik<UserCloudFilesResponse> A00() {
        final C08661In c08661InA01 = C08661In.A01();
        C08540qd.A0S(this.mApiRequestManager).post(new UserCloudFilesRequest(this.mAppGroupingId), new ApiCallback<UserCloudFilesResponse>() { // from class: com.oculus.horizon.cloudstorage2.task.DownloadMetadataTask.1
            @Override // com.oculus.http.core.base.ApiCallback
            public final void onError(ApiError apiError) {
                c08661InA01.A03(apiError);
            }

            @Override // com.oculus.http.core.base.ApiCallback
            public final /* bridge */ /* synthetic */ void onResponse(UserCloudFilesResponse userCloudFilesResponse) {
                c08661InA01.A04(userCloudFilesResponse);
            }
        });
        return c08661InA01.A00;
    }
}
