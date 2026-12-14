package com.facebook.graphql.enums;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.graphql.oculus.calls.TessaCoreEventType;
import java.util.Set;
import kotlin.C1Gc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GraphQLPaymentsUserFacingErrorCallToActionTypeSet {
    public static Set<String> A00 = C1Gc.A12(new String[]{"DISMISS_AND_CLOSE", TessaCoreEventType.DISMISS, "LINK", "CONTACT_US"});

    @DoNotStrip
    public static Set<String> getSet() {
        return A00;
    }
}
