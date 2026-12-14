package com.facebook.graphql.enums;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.messengervr.oc.ThreadListObservableUtil;
import java.util.Set;
import kotlin.C1Gc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GraphQLRoomsLiveStreamTargetSet {
    public static Set<String> A00 = C1Gc.A12(new String[]{"USER_PROFILE", "PAGE", ThreadListObservableUtil.GROUP, "PUBLIC_GROUP", "PRIVATE_GROUP", "EVENT", "PUBLIC_EVENT", "PRIVATE_EVENT", "PAID_ONLINE_EVENT"});

    @DoNotStrip
    public static Set<String> getSet() {
        return A00;
    }
}
