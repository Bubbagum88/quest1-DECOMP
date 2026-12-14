package com.facebook.graphql.enums;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import java.util.Set;
import kotlin.C1Gc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GraphQLGroupInformTypeSet {
    public static Set<String> A00 = C1Gc.A12(new String[]{"CIVIC", "COVID_MISINFO_HATESPEECH", "COVID_RELATED", "COVID_VACCINE", "GROUP_PRIVACY_ABOUT", "GROUP_PRIVACY_ADMIN", "GROUP_PRIVACY_MEMBER", "GROUP_PRIVACY_MODERATOR", "INVALID", "PROBLEMATIC_GROUPS", "TEST", "TEST_2", "TEST_3", "VACCINE"});

    @DoNotStrip
    public static Set<String> getSet() {
        return A00;
    }
}
