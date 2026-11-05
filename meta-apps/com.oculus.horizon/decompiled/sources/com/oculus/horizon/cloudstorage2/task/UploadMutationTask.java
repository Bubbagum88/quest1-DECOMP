package com.oculus.horizon.cloudstorage2.task;

import com.facebook.inject.Assisted;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.horizon.api.ApiRequestManager;
import com.oculus.horizon.api.cloudstorage2.RemoveUserCloudFile;
import com.oculus.horizon.api.cloudstorage2.UploadAndRemoveUserCloudFilesResponse;
import com.oculus.horizon.api.cloudstorage2.UploadUserCloudFile;
import com.oculus.horizon.cloudstorage2.Reporter;
import kotlin.AnonymousClass123;
import kotlin.C08520qb;
import kotlin.C0Tp;
import kotlin.InterfaceC04230eN;
import kotlin.InterfaceC04240eO;

@Dependencies({})
/* loaded from: classes2.dex */
public class UploadMutationTask extends AsyncWork<UploadAndRemoveUserCloudFilesResponse> {
    public C0Tp _UL_mInjectionContext;
    public final InterfaceC04230eN<ApiRequestManager> mApiRequestManager;
    public final String mAppGroupingId;
    public final RemoveUserCloudFile[] mRemoves;
    public final UploadUserCloudFile[] mUploads;

    @Inject
    public UploadMutationTask(InterfaceC04240eO interfaceC04240eO, @Assisted Reporter reporter, @Assisted String str, @Assisted RemoveUserCloudFile[] removeUserCloudFileArr, @Assisted UploadUserCloudFile[] uploadUserCloudFileArr) {
        super(reporter);
        this.mApiRequestManager = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A5u);
        this._UL_mInjectionContext = C08520qb.A0N(interfaceC04240eO);
        this.mAppGroupingId = str;
        this.mUploads = uploadUserCloudFileArr;
        this.mRemoves = removeUserCloudFileArr;
    }
}
