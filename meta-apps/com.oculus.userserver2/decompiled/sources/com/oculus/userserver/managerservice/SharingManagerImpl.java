package com.oculus.userserver.managerservice;

import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import kotlin.AnonymousClass79;
import kotlin.C0228fR;
import kotlin.GK;
import kotlin.GL;
import kotlin.Oe;

@Dependencies({})
/* loaded from: classes2.dex */
public class SharingManagerImpl {
    public static final String TAG = "SharingManagerImpl";
    public Oe _UL_mInjectionContext;
    public final GK<OculusUserBackend> mBackend;
    public final GK<SharingStore> mSharingStore;

    @Inject
    public SharingManagerImpl(GL gl) {
        this.mSharingStore = new AnonymousClass79(this._UL_mInjectionContext, C0228fR.A0W);
        this.mBackend = new AnonymousClass79(this._UL_mInjectionContext, C0228fR.A1I);
        this._UL_mInjectionContext = Oe.A00(gl);
    }
}
