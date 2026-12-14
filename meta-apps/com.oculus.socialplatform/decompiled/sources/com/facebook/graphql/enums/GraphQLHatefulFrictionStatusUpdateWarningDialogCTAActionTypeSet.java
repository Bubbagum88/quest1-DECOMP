package com.facebook.graphql.enums;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import java.util.Set;
import kotlin.C1Gc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GraphQLHatefulFrictionStatusUpdateWarningDialogCTAActionTypeSet {
    public static Set<String> A00 = C1Gc.A12(new String[]{"EDIT_POST", "KEEP_POST", "DELETE_POST", "SEND_FEEDBACK"});

    @DoNotStrip
    public static Set<String> getSet() {
        return A00;
    }
}
