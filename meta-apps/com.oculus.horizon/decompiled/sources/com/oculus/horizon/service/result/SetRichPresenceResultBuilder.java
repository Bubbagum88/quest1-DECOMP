package com.oculus.horizon.service.result;

import com.facebook.inject.Assisted;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.horizon.platform.PresenceManager;
import com.oculus.horizon.service.OVRService;
import kotlin.AnonymousClass123;
import kotlin.C08520qb;
import kotlin.C08530qc;
import kotlin.C0Tp;
import kotlin.InterfaceC04230eN;
import kotlin.InterfaceC04240eO;

@Dependencies({})
/* loaded from: classes2.dex */
public class SetRichPresenceResultBuilder extends ResultBuilder {
    public static final String RECEIVER_TAG_KEY = "receiver_tag";
    public static final String RICH_PRESENCE_JSON_ARG_KEY = "rich_presence_json";
    public C0Tp _UL_mInjectionContext;
    public final InterfaceC04230eN<PresenceManager> mPresenceManager;

    @Inject
    public SetRichPresenceResultBuilder(InterfaceC04240eO interfaceC04240eO, @Assisted OVRService oVRService) {
        super(oVRService);
        this.mPresenceManager = C08530qc.A0G(AnonymousClass123.A27);
        this._UL_mInjectionContext = C08520qb.A0N(interfaceC04240eO);
    }
}
