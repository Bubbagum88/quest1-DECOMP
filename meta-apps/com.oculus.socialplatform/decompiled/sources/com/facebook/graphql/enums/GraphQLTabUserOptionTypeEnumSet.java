package com.facebook.graphql.enums;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import java.util.Set;
import kotlin.C1Gc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GraphQLTabUserOptionTypeEnumSet {
    public static Set<String> A00 = C1Gc.A12(new String[]{"TAB_HIDING", "BADGE_HIDING", "BADGE_UNHIDING", "TAB_PINNING", "TAB_UNPINNING", "WAIST", "SHORTCUT_SETTINGS_LINK", "EMPLOYEE_SETTINGS", "ADD_TO_HOMESCREEN"});

    @DoNotStrip
    public static Set<String> getSet() {
        return A00;
    }
}
