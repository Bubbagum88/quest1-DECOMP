package com.oculus.presence.modules.homeprovider;

import X.C1Lu;
import com.oculus.graphql.oculus.presence.home.AnchoredHomeQueryResponse;
import com.oculus.graphql.oculus.presence.home.AnchoredHomeQueryResponseImpl;
import java.util.function.Function;

/* renamed from: com.oculus.presence.modules.homeprovider.-$$Lambda$9WfxA_FS2rR3EAhLz9Vbvr--dN8, reason: invalid class name */
/* loaded from: classes2.dex */
public final /* synthetic */ class $$Lambda$9WfxA_FS2rR3EAhLz9VbvrdN8 implements Function {
    public static final /* synthetic */ $$Lambda$9WfxA_FS2rR3EAhLz9VbvrdN8 INSTANCE = new $$Lambda$9WfxA_FS2rR3EAhLz9VbvrdN8();

    @Override // java.util.function.Function
    public final Object apply(Object obj) {
        return ((C1Lu) ((AnchoredHomeQueryResponse.Me) obj)).A06(AnchoredHomeQueryResponseImpl.Me.CurrentParty.class, "current_party");
    }
}
