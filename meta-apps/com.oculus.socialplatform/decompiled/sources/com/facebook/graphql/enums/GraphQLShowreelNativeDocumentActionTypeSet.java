package com.facebook.graphql.enums;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.graphql.oculus.calls.VideoBroadcastCreationCameraType;
import java.util.Set;
import kotlin.C1Gc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GraphQLShowreelNativeDocumentActionTypeSet {
    public static Set<String> A00 = C1Gc.A12(new String[]{VideoBroadcastCreationCameraType.PLAY, "CHANGE_STATE", "MUTATE_PROPERTY"});

    @DoNotStrip
    public static Set<String> getSet() {
        return A00;
    }
}
