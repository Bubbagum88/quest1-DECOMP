package com.oculus.horizon.cloudstorage2.task;

import com.facebook.inject.Assisted;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.horizon.cloudstorage2.CloudStorageManager;
import com.oculus.horizon.cloudstorage2.ConflictData;
import com.oculus.horizon.cloudstorage2.Reporter;
import com.oculus.horizon.cloudstorage2.model.CloudStorage2Metadata;
import com.oculus.library.model.App;
import kotlin.AnonymousClass123;
import kotlin.C08520qb;
import kotlin.C08530qc;
import kotlin.C0Tp;
import kotlin.InterfaceC04230eN;
import kotlin.InterfaceC04240eO;

@Dependencies({})
/* loaded from: classes2.dex */
public class BuildConflictDataTask extends AsyncWork<ConflictData> {
    public C0Tp _UL_mInjectionContext;
    public final App mApp;
    public final InterfaceC04230eN<CloudStorageManager> mCloudStorageManager;
    public final InterfaceC04230eN<DownloadMetadataTaskProvider> mDownloadMetadataProvider;
    public final CloudStorage2Metadata mLocalMeta;

    @Inject
    public BuildConflictDataTask(InterfaceC04240eO interfaceC04240eO, @Assisted Reporter reporter, @Assisted CloudStorage2Metadata cloudStorage2Metadata, @Assisted App app) {
        super(reporter);
        this.mCloudStorageManager = C08530qc.A0G(AnonymousClass123.A57);
        this.mDownloadMetadataProvider = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A6X);
        this._UL_mInjectionContext = C08520qb.A0N(interfaceC04240eO);
        this.mApp = app;
        this.mLocalMeta = cloudStorage2Metadata;
    }
}
