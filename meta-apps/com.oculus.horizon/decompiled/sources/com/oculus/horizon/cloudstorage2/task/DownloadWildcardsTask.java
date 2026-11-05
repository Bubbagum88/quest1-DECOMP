package com.oculus.horizon.cloudstorage2.task;

import com.facebook.inject.Assisted;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.horizon.api.ApiRequestManager;
import com.oculus.horizon.api.cloudstorage2.UserCloudFileWildcardsRequest;
import com.oculus.horizon.api.cloudstorage2.UserCloudFileWildcardsResponse;
import com.oculus.horizon.cloudstorage2.Reporter;
import com.oculus.http.core.base.ApiCallback;
import com.oculus.http.core.base.ApiError;
import java.util.ArrayList;
import kotlin.AnonymousClass000;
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
public class DownloadWildcardsTask extends AsyncWork<String[]> {
    public static final String[] WILDCARDS_DEFAULT_ALL = {"/**/*"};
    public C0Tp _UL_mInjectionContext;
    public final InterfaceC04230eN<ApiRequestManager> mApiRequestManager;
    public final String mAppGroupingId;

    @Inject
    public DownloadWildcardsTask(InterfaceC04240eO interfaceC04240eO, @Assisted Reporter reporter, @Assisted String str) {
        super(reporter);
        this.mApiRequestManager = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A5u);
        this._UL_mInjectionContext = C08520qb.A0N(interfaceC04240eO);
        this.mAppGroupingId = str;
    }

    public final C1Ik<String[]> A00() {
        final C08661In c08661InA01 = C08661In.A01();
        C08540qd.A0S(this.mApiRequestManager).post(new UserCloudFileWildcardsRequest(this.mAppGroupingId), new ApiCallback<UserCloudFileWildcardsResponse>() { // from class: com.oculus.horizon.cloudstorage2.task.DownloadWildcardsTask.1
            @Override // com.oculus.http.core.base.ApiCallback
            public final void onError(ApiError apiError) {
                c08661InA01.A03(apiError);
            }

            @Override // com.oculus.http.core.base.ApiCallback
            public final /* bridge */ /* synthetic */ void onResponse(UserCloudFileWildcardsResponse userCloudFileWildcardsResponse) {
                C08661In c08661In;
                Object array;
                UserCloudFileWildcardsResponse.UserCloudFileWildcard[] userCloudFileWildcardArr = userCloudFileWildcardsResponse.cloud_file_wildcards.nodes;
                int length = userCloudFileWildcardArr.length;
                if (length == 0) {
                    c08661In = c08661InA01;
                    array = DownloadWildcardsTask.WILDCARDS_DEFAULT_ALL;
                } else {
                    ArrayList arrayListA0j = AnonymousClass000.A0j();
                    int i = 0;
                    do {
                        arrayListA0j.add(userCloudFileWildcardArr[i].wildcard);
                        i++;
                    } while (i < length);
                    c08661In = c08661InA01;
                    array = arrayListA0j.toArray(new String[arrayListA0j.size()]);
                }
                c08661In.A04(array);
            }
        });
        return c08661InA01.A00;
    }
}
