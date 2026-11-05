package com.oculus.horizon.cloudstorage2.task;

import com.facebook.inject.Assisted;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.horizon.cloudstorage2.Reporter;
import com.oculus.library.model.App;
import java.io.File;
import kotlin.C08520qb;
import kotlin.C0Tp;
import kotlin.InterfaceC04240eO;

@Dependencies({})
/* loaded from: classes2.dex */
public class DownloadMetadataToFileTask extends AsyncWork<File> {
    public C0Tp _UL_mInjectionContext;
    public final App mApp;

    @Inject
    public DownloadMetadataToFileTask(InterfaceC04240eO interfaceC04240eO, @Assisted Reporter reporter, @Assisted App app) {
        super(reporter);
        this._UL_mInjectionContext = C08520qb.A0N(interfaceC04240eO);
        this.mApp = app;
    }
}
