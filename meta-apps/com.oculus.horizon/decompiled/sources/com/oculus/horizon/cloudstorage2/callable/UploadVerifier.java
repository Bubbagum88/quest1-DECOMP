package com.oculus.horizon.cloudstorage2.callable;

import com.facebook.ultralight.Dependencies;
import com.oculus.horizon.api.cloudstorage2.UserCloudFilesResponse;
import com.oculus.horizon.cloudstorage2.CloudStorageManager;
import com.oculus.horizon.cloudstorage2.model.CloudStorage2Metadata;
import com.oculus.library.model.App;
import kotlin.C0Tp;
import kotlin.InterfaceC04230eN;

@Dependencies({})
/* loaded from: classes2.dex */
public class UploadVerifier extends SyncWork<CloudStorage2Metadata> {
    public C0Tp _UL_mInjectionContext;
    public final App mApp;
    public final InterfaceC04230eN<CloudStorageManager> mCloudStorageManager;
    public String[] mPatterns;
    public final UserCloudFilesResponse mRemote;
}
