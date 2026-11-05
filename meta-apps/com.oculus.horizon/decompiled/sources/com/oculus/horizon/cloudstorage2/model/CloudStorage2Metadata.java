package com.oculus.horizon.cloudstorage2.model;

import com.oculus.horizon.api.cloudstorage2.UserCloudFile;
import com.oculus.horizon.api.cloudstorage2.UserCloudFilesResponse;
import java.util.HashMap;
import java.util.Map;
import kotlin.AnonymousClass000;

/* loaded from: classes2.dex */
public class CloudStorage2Metadata {
    public final CloudStorage2FileMetadata[] files;

    public CloudStorage2Metadata(CloudStorage2FileMetadata[] cloudStorage2FileMetadataArr) {
        this.files = cloudStorage2FileMetadataArr;
    }

    public static CloudStorage2Metadata A00(UserCloudFilesResponse userCloudFilesResponse) {
        UserCloudFile[] userCloudFiles = userCloudFilesResponse.getUserCloudFiles();
        int length = userCloudFiles.length;
        CloudStorage2FileMetadata[] cloudStorage2FileMetadataArr = new CloudStorage2FileMetadata[length];
        for (int i = 0; i < length; i++) {
            UserCloudFile userCloudFile = userCloudFiles[i];
            CloudStorage2FileMetadata cloudStorage2FileMetadata = new CloudStorage2FileMetadata();
            cloudStorage2FileMetadata.modifiedTime = userCloudFile.uploaded_time;
            cloudStorage2FileMetadata.relativePath = userCloudFile.relative_path;
            cloudStorage2FileMetadata.sha1 = userCloudFile.sha1_hash;
            cloudStorage2FileMetadataArr[i] = cloudStorage2FileMetadata;
        }
        return new CloudStorage2Metadata(cloudStorage2FileMetadataArr);
    }

    public final Map<String, CloudStorage2FileMetadata> A01() {
        HashMap mapA0l = AnonymousClass000.A0l();
        for (CloudStorage2FileMetadata cloudStorage2FileMetadata : this.files) {
            mapA0l.put(cloudStorage2FileMetadata.relativePath, cloudStorage2FileMetadata);
        }
        return mapA0l;
    }
}
