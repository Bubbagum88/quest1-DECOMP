package com.oculus.presence.modules.richpresencemanager;

import X.C1Lu;
import com.oculus.graphql.oculus.presence.presencestate.PresenceStateFragmentImpl;
import com.oculus.graphql.oculus.presence.presencestate.PresenceStateUserFetcherLiveQueryResponse;
import java.util.function.Function;

/* renamed from: com.oculus.presence.modules.richpresencemanager.-$$Lambda$wuAjIL1Odpax_q2Fv839iic-pE4, reason: invalid class name */
/* loaded from: classes2.dex */
public final /* synthetic */ class $$Lambda$wuAjIL1Odpax_q2Fv839iicpE4 implements Function {
    public static final /* synthetic */ $$Lambda$wuAjIL1Odpax_q2Fv839iicpE4 INSTANCE = new $$Lambda$wuAjIL1Odpax_q2Fv839iicpE4();

    @Override // java.util.function.Function
    public final Object apply(Object obj) {
        C1Lu c1Lu = (C1Lu) ((PresenceStateUserFetcherLiveQueryResponse.Node) obj);
        if (C1Lu.A00(c1Lu) != 2645995) {
            return null;
        }
        return new PresenceStateFragmentImpl(c1Lu.mRawModel);
    }
}
