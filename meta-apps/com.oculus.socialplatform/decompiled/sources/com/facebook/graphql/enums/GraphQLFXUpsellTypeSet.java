package com.facebook.graphql.enums;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.graphql.oculus.calls.JoinableVideoChatsVisibilityMode;
import java.util.Set;
import kotlin.C1Gc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GraphQLFXUpsellTypeSet {
    public static Set<String> A00 = C1Gc.A12(new String[]{JoinableVideoChatsVisibilityMode.NONE, "CAL_FLOW", "CP_FLOW", "CP_FLOW_NAME", "CAL_FLOW_CHECK_QE", "CP_FLOW_CHECK_QE", "CP_FLOW_NAME_CHECK_QE", "CP_FLOW_ASYNC"});

    @DoNotStrip
    public static Set<String> getSet() {
        return A00;
    }
}
