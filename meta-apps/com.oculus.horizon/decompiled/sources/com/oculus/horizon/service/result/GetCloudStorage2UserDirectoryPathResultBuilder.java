package com.oculus.horizon.service.result;

import com.facebook.inject.Assisted;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.horizon.cloudstorage2.CloudStorageManager;
import com.oculus.horizon.service.OVRService;
import com.oculus.libraryapi.OVRLibrary;
import kotlin.AnonymousClass123;
import kotlin.C08520qb;
import kotlin.C08530qc;
import kotlin.C0Tp;
import kotlin.InterfaceC04230eN;
import kotlin.InterfaceC04240eO;

@Dependencies({})
/* loaded from: classes2.dex */
public class GetCloudStorage2UserDirectoryPathResultBuilder extends ResultBuilder {
    public C0Tp _UL_mInjectionContext;
    public final InterfaceC04230eN<CloudStorageManager> mCloudStorageManager;
    public final InterfaceC04230eN<OVRLibrary> mOVRLibrary;

    @Inject
    public GetCloudStorage2UserDirectoryPathResultBuilder(InterfaceC04240eO interfaceC04240eO, @Assisted OVRService oVRService) {
        super(oVRService);
        this.mOVRLibrary = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A2B);
        this.mCloudStorageManager = C08530qc.A0G(AnonymousClass123.A57);
        this._UL_mInjectionContext = C08520qb.A0N(interfaceC04240eO);
    }
}
