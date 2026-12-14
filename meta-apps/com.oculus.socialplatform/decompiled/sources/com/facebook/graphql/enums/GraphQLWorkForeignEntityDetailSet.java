package com.facebook.graphql.enums;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.graphql.oculus.calls.JoinableVideoChatsVisibilityMode;
import java.util.Set;
import kotlin.C1Gc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GraphQLWorkForeignEntityDetailSet {
    public static Set<String> A00 = C1Gc.A12(new String[]{JoinableVideoChatsVisibilityMode.NONE, "HAS_GUESTS", "MULTICOMPANY", "IS_EXTERNAL", "LIMITED_ACCOUNT", "LIMITED_GROUP", "EXTERNAL_ACCOUNT", "EXTERNAL_LIMITED_ACCOUNT", "RP4SMB_GUEST", "ROOMS_GUEST"});

    @DoNotStrip
    public static Set<String> getSet() {
        return A00;
    }
}
