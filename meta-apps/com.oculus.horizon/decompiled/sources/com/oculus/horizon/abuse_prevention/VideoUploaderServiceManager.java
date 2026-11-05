package com.oculus.horizon.abuse_prevention;

import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import kotlin.AnonymousClass123;
import kotlin.C08520qb;
import kotlin.C0Tp;
import kotlin.InterfaceC04230eN;
import kotlin.InterfaceC04240eO;

@Dependencies({})
/* loaded from: classes2.dex */
public class VideoUploaderServiceManager {
    public static final boolean FILE_IS_ENCRYPTED = true;
    public static final boolean FILE_NOT_ENCRYPTED = false;
    public static final String TAG = "VideoUploaderServiceManager";
    public C0Tp _UL_mInjectionContext;
    public final InterfaceC04230eN<VideoUploaderMethods> mRestMethods;

    @Inject
    public VideoUploaderServiceManager(InterfaceC04240eO interfaceC04240eO) {
        this.mRestMethods = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A5O);
        this._UL_mInjectionContext = C08520qb.A0N(interfaceC04240eO);
    }
}
