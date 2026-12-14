package com.facebook.graphql.enums;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.graphql.oculus.calls.JoinableVideoChatsVisibilityMode;
import java.util.Set;
import kotlin.C1Gc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GraphQLMinutiaeBubblePositionSet {
    public static Set<String> A00 = C1Gc.A12(new String[]{"BOTTOM_LEFT", "BOTTOM_RIGHT", "TOP_LEFT", "TOP_RIGHT", JoinableVideoChatsVisibilityMode.NONE});

    @DoNotStrip
    public static Set<String> getSet() {
        return A00;
    }
}
