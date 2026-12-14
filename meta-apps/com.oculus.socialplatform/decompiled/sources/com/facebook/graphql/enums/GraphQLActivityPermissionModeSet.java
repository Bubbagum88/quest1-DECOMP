package com.facebook.graphql.enums;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import java.util.Set;
import kotlin.C1Gc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GraphQLActivityPermissionModeSet {
    public static Set<String> A00 = C1Gc.A12(new String[]{"NOT_APPLY", "OPEN_ACCESS", "OWNER_MODE", "PRE_OA"});

    @DoNotStrip
    public static Set<String> getSet() {
        return A00;
    }
}
