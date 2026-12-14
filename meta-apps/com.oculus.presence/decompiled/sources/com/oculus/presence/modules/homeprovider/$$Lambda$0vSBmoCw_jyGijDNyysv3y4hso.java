package com.oculus.presence.modules.homeprovider;

import X.C1Lu;
import com.oculus.graphql.oculus.presence.home.AnchoredHomeQueryResponse;
import com.oculus.graphql.oculus.presence.home.AnchoredHomeQueryResponseImpl;
import java.util.function.Function;

/* renamed from: com.oculus.presence.modules.homeprovider.-$$Lambda$0vSBm-oCw_jyGijDNyysv3y4hso, reason: invalid class name */
/* loaded from: classes2.dex */
public final /* synthetic */ class $$Lambda$0vSBmoCw_jyGijDNyysv3y4hso implements Function {
    public static final /* synthetic */ $$Lambda$0vSBmoCw_jyGijDNyysv3y4hso INSTANCE = new $$Lambda$0vSBmoCw_jyGijDNyysv3y4hso();

    @Override // java.util.function.Function
    public final Object apply(Object obj) {
        return ((C1Lu) ((AnchoredHomeQueryResponse.Me.CurrentParty) obj)).A06(AnchoredHomeQueryResponseImpl.Me.CurrentParty.AnchoredHomeInstance.class, "anchored_home_instance");
    }
}
