package com.oculus.horizon.cloudstorage2.callable;

import com.facebook.ultralight.Dependencies;
import com.oculus.horizon.cloudstorage2.CloudStorageManager;
import com.oculus.library.model.App;
import java.util.Map;
import kotlin.C0Tp;
import kotlin.InterfaceC04230eN;

@Dependencies({})
/* loaded from: classes2.dex */
public class UpdateAndRemoveFiles extends SyncWork<Void> {
    public C0Tp _UL_mInjectionContext;
    public final App mApp;
    public final InterfaceC04230eN<CloudStorageManager> mCloudStorageManager;
    public final Map<String, String> mMoveFiles;
    public final String[] mRemoveFiles;
}
