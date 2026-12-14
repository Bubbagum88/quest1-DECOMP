package com.facebook.graphql.enums;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.graphql.oculus.calls.CuClientEnum;
import java.util.Set;
import kotlin.C1Gc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GraphQLP2PBubbleTextColorSet {
    public static Set<String> A00 = C1Gc.A12(new String[]{"BLACK", "WHITE", "DARK_GREY", "LIGHT_GREY", "ROBOTEXT_GREY", CuClientEnum.BLUE, "RED", "GREEN", "WASH", "YELLOW"});

    @DoNotStrip
    public static Set<String> getSet() {
        return A00;
    }
}
