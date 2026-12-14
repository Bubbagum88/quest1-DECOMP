package com.facebook.graphql.enums;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import java.util.Set;
import kotlin.C1Gc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GraphQLFXSettingsServiceIdentifierSet {
    public static Set<String> A00 = C1Gc.A12(new String[]{"CROSS_POSTING", "FB_PAY", "SINGLE_SIGN_ON", "IMBE", "SHOPPING_ACTIVITY", "GEMSTONE", "EXAMPLE"});

    @DoNotStrip
    public static Set<String> getSet() {
        return A00;
    }
}
