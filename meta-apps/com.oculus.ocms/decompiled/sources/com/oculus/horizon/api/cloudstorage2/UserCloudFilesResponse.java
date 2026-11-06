package com.oculus.horizon.api.cloudstorage2;

import com.oculus.http.core.base.ValidatableApiResponse;
import kotlin.AnonymousClass000;

/* loaded from: classes2.dex */
public class UserCloudFilesResponse implements ValidatableApiResponse {
    public Viewer viewer;

    public static class User {
        public UserCloudFiles cloud_files;
    }

    public static class UserCloudFiles {
        public UserCloudFile[] nodes;
    }

    public static class Viewer {
        public User user;
    }

    public UserCloudFile[] getUserCloudFiles() {
        return this.viewer.user.cloud_files.nodes;
    }

    @Override // com.oculus.http.core.base.ValidatableApiResponse
    public void validate() throws RuntimeException {
        String str;
        Viewer viewer = this.viewer;
        if (viewer == null) {
            str = "Received an invalid UserCloudFilesResponse. Response didn't have a viewer";
        } else if (viewer.user != null) {
            return;
        } else {
            str = "Received an invalid UserCloudFilesResponse. Viewer didn't have a user";
        }
        throw AnonymousClass000.A0I(str);
    }
}
