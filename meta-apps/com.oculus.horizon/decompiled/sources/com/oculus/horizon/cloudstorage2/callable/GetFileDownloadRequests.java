package com.oculus.horizon.cloudstorage2.callable;

import com.facebook.ultralight.Dependencies;
import com.oculus.horizon.cloudstorage2.model.CloudStorage2ActionMap;
import com.oculus.horizon.cloudstorage2.task.FileDownloadTask;
import java.util.Map;

@Dependencies({})
/* loaded from: classes2.dex */
public class GetFileDownloadRequests extends SyncWork<FileDownloadTask.FileRequest[]> {
    public final CloudStorage2ActionMap mActionMap;
    public final Map<String, FileDownloadTask.FileRequest> mFileRequests;
}
