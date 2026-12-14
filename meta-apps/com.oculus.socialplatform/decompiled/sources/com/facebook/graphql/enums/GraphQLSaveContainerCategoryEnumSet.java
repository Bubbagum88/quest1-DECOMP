package com.facebook.graphql.enums;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.graphql.facebook.calls.FriendingOrigin;
import com.oculus.graphql.oculus.calls.TessaSurveyDeliveryChannelType;
import java.util.Set;
import kotlin.C1Gc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GraphQLSaveContainerCategoryEnumSet {
    public static Set<String> A00 = C1Gc.A12(new String[]{"POST", FriendingOrigin.MESSAGE, TessaSurveyDeliveryChannelType.QUICK_PROMOTION});

    @DoNotStrip
    public static Set<String> getSet() {
        return A00;
    }
}
