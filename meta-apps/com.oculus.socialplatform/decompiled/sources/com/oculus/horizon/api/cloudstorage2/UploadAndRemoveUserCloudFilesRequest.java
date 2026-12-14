package com.oculus.horizon.api.cloudstorage2;

import com.google.common.collect.ImmutableMap;
import com.oculus.http.core.base.ApiRequest;
import com.oculus.identitymanagement.capabilities.database.Application;
import kotlin.C1Gd;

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
        ImmutableMap.Builder A0O = C1Gd.A0O();
        A0O.put(Application.COLUMN_APPLICATION_GROUPING_ID, this.appGroupingID);
        A0O.put("upload_file_handles", this.uploadHandles);
        return C1Gd.A0P(A0O, "remove_files", this.removeFiles);
    }
}
