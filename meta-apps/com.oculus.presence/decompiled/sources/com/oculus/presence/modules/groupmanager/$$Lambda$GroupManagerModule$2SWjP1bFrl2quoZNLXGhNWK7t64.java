package com.oculus.presence.modules.groupmanager;

import com.oculus.presence.modules.groupmanager.GroupManagerModule;
import com.oculus.presence.stable.User;
import com.oculus.presence.stable.grouping.IClientEventListener;
import com.oculus.presence.stable.grouping.IGroup;

/* renamed from: com.oculus.presence.modules.groupmanager.-$$Lambda$GroupManagerModule$2SWjP1bFrl2quoZNLXGhNWK7t64, reason: invalid class name */
/* loaded from: classes2.dex */
public final /* synthetic */ class $$Lambda$GroupManagerModule$2SWjP1bFrl2quoZNLXGhNWK7t64 implements GroupManagerModule.CheckedFunction {
    public final /* synthetic */ IGroup f$0;
    public final /* synthetic */ User f$1;
    public final /* synthetic */ int f$2;

    public /* synthetic */ $$Lambda$GroupManagerModule$2SWjP1bFrl2quoZNLXGhNWK7t64(IGroup iGroup, User user, int i) {
        this.f$0 = iGroup;
        this.f$1 = user;
        this.f$2 = i;
    }

    @Override // com.oculus.presence.modules.groupmanager.GroupManagerModule.CheckedFunction
    public final void A1H(Object obj) {
        ((IClientEventListener) obj).A4k(this.f$0, this.f$1, this.f$2);
    }
}
