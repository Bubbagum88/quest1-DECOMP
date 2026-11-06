package com.oculus.horizon.api.cloudstorage2;

import com.google.common.collect.ImmutableMap;
import com.oculus.http.core.base.ApiRequest;
import kotlin.C04780kz;
import kotlin.C04790l0;

/* loaded from: classes2.dex */
public class UploadAndRemoveUserCloudFilesRequest extends ApiRequest<UploadAndRemoveUserCloudFilesResponse> {
    public String appGroupingID;
    public RemoveUserCloudFile[] removeFiles;
    public UploadUserCloudFile[] uploadHandles;

    public UploadAndRemoveUserCloudFilesRequest(String str, UploadUserCloudFile[] uploadUserCloudFileArr, RemoveUserCloudFile[] removeUserCloudFileArr) {
        this.appGroupingID = str;
        this.uploadHandles = uploadUserCloudFileArr;
        this.removeFiles = removeUserCloudFileArr;
    }

    public ImmutableMap<String, Object> getParams() {
        ImmutableMap.Builder builderA0F = C04790l0.A0F();
        builderA0F.put("application_grouping_id", this.appGroupingID);
        builderA0F.put("upload_file_handles", this.uploadHandles);
        return C04780kz.A0P(builderA0F, "remove_files", this.removeFiles);
    }
}
