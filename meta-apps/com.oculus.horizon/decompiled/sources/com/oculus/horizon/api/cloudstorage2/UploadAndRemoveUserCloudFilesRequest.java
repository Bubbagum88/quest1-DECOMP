package com.oculus.horizon.api.cloudstorage2;

import com.google.common.collect.ImmutableMap;
import com.google.common.collect.RegularImmutableMap;
import com.oculus.http.core.base.ApiRequest;
import com.oculus.identitymanagement.capabilities.database.Application;
import kotlin.AnonymousClass000;
import kotlin.C04550ex;
import kotlin.C08520qb;

/* loaded from: classes2.dex */
public class UploadAndRemoveUserCloudFilesRequest extends ApiRequest<UploadAndRemoveUserCloudFilesResponse> {
    public String appGroupingID;
    public RemoveUserCloudFile[] removeFiles;
    public UploadUserCloudFile[] uploadHandles;

    public ImmutableMap<String, Object> getParams() {
        Object[] objArr = new Object[8];
        String str = this.appGroupingID;
        C04550ex.A01(Application.COLUMN_APPLICATION_GROUPING_ID, str);
        AnonymousClass000.A1I(objArr, Application.COLUMN_APPLICATION_GROUPING_ID, str);
        UploadUserCloudFile[] uploadUserCloudFileArr = this.uploadHandles;
        C04550ex.A01("upload_file_handles", uploadUserCloudFileArr);
        objArr[2] = "upload_file_handles";
        objArr[3] = uploadUserCloudFileArr;
        C08520qb.A1Y(objArr, "remove_files", this.removeFiles);
        return RegularImmutableMap.A00(objArr, 3);
    }

    public UploadAndRemoveUserCloudFilesRequest(String str, UploadUserCloudFile[] uploadUserCloudFileArr, RemoveUserCloudFile[] removeUserCloudFileArr) {
        this.appGroupingID = str;
        this.uploadHandles = uploadUserCloudFileArr;
        this.removeFiles = removeUserCloudFileArr;
    }
}
