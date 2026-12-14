package com.facebook.graphql.enums;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import java.util.Set;
import kotlin.C1Gc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GraphQLCloudGamingVirtualGamepadKeycodeSet {
    public static Set<String> A00;

    static {
        String[] strArr = new String[28];
        System.arraycopy(new String[]{"Y"}, C1Gc.A1a(new String[]{"A", "B", "DPAD_DOWN", "DPAD_LEFT", "DPAD_RIGHT", "DPAD_UP", "HOME", "KEYBOARD", "L3", "LB", "LEFT", "LEFT_NEGATIVE_X", "LEFT_NEGATIVE_Y", "LEFT_POSITIVE_X", "LEFT_POSITIVE_Y", "LT", "R3", "RB", "RIGHT", "RIGHT_NEGATIVE_X", "RIGHT_NEGATIVE_Y", "RIGHT_POSITIVE_X", "RIGHT_POSITIVE_Y", "RT", "SELECT", "START", "X"}, strArr) ? 1 : 0, strArr, 27, 1);
        A00 = C1Gc.A12(strArr);
    }

    @DoNotStrip
    public static Set<String> getSet() {
        return A00;
    }
}
