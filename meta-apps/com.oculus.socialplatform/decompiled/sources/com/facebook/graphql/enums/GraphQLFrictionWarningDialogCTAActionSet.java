package com.facebook.graphql.enums;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import java.util.Set;
import kotlin.C1Gc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GraphQLFrictionWarningDialogCTAActionSet {
    public static Set<String> A00 = C1Gc.A12(new String[]{"EDIT_POST", "KEEP_POST", "DELETE_POST", "DIALOG_SHOWN", "OPEN_PREVIEW_WARNING_SCREEN_DIALOG", "OPEN_CONFIRMATION_WARNING_SCREEN_DIALOG", "OPEN_LINK"});

    @DoNotStrip
    public static Set<String> getSet() {
        return A00;
    }
}
