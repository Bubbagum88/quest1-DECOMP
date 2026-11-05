package com.oculus.horizon.push.dumper;

import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.horizon.push.FbnsPushProcessor;
import kotlin.AnonymousClass123;
import kotlin.C08520qb;
import kotlin.C0Tp;
import kotlin.InterfaceC04230eN;
import kotlin.InterfaceC04240eO;

@Dependencies({})
/* loaded from: classes2.dex */
public class FbnsPushDumperPlugin {
    public static final String CMD_PUSH = "push";
    public static final String EXTRA_DATA = "data";
    public static final String NAME = "fbns";
    public C0Tp _UL_mInjectionContext;
    public final InterfaceC04230eN<FbnsPushProcessor> mFbnsPushProcessor;

    @Inject
    public FbnsPushDumperPlugin(InterfaceC04240eO interfaceC04240eO) {
        this.mFbnsPushProcessor = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A0w);
        this._UL_mInjectionContext = C08520qb.A0N(interfaceC04240eO);
    }
}
