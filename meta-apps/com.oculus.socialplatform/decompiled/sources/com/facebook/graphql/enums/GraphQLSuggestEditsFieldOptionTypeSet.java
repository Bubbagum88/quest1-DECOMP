package com.facebook.graphql.enums;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import java.util.Set;
import kotlin.C1Gc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GraphQLSuggestEditsFieldOptionTypeSet {
    public static Set<String> A00 = C1Gc.A12(new String[]{"HAS_VALUE", "DOESNT_HAVE_VALUE", "ADD_VALUE", "LOCATED_INSIDE", "ALWAYS_OPEN", "PERMANENTLY_CLOSED"});

    @DoNotStrip
    public static Set<String> getSet() {
        return A00;
    }
}
