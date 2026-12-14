package com.facebook.graphql.enums;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.graphql.oculus.calls.JoinableVideoChatsVisibilityMode;
import java.util.Set;
import kotlin.C1Gc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GraphQLDocumentDateStyleSet {
    public static Set<String> A00 = C1Gc.A12(new String[]{JoinableVideoChatsVisibilityMode.NONE, "MONTH_AND_DAY", "MONTH_AND_YEAR", "MONTH_DAY_YEAR", "YEAR", "MONTH_DAY_YEAR_TIME", "DAY_TIME", "MONTH", "MONTH_DAY_TIME"});

    @DoNotStrip
    public static Set<String> getSet() {
        return A00;
    }
}
