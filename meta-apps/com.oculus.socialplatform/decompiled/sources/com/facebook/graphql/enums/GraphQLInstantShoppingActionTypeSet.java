package com.facebook.graphql.enums;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import java.util.Set;
import kotlin.C1Gc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GraphQLInstantShoppingActionTypeSet {
    public static Set<String> A00 = C1Gc.A12(new String[]{"OPEN_URL", "POST", "SHOW_SELECTOR", "ADD_TO_CART", "SAVE", "UNSAVE", "SHARE", "CALL_NOW", "SEND_MESSAGE", "DYNAMIC_LOAD", "SHOW_BOTTOM_SHEET", "DYNAMIC_LOAD_UCI"});

    @DoNotStrip
    public static Set<String> getSet() {
        return A00;
    }
}
