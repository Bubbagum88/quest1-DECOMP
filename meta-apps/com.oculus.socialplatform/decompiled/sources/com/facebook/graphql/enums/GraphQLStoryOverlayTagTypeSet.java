package com.facebook.graphql.enums;

import com.facebook.acra.constants.ReportField;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.graphql.frl.calls.MAEntAccountType;
import java.util.Set;
import kotlin.C1Gc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GraphQLStoryOverlayTagTypeSet {
    public static Set<String> A00 = C1Gc.A12(new String[]{"LOCATION", "PEOPLE", "EVENT", "RESHARED_POST", "RESHARED_CONTENT", "PAGE", "FUNDRAISER", ReportField.PRODUCT, "ANTI_BULLY", MAEntAccountType.INSTAGRAM, "MENTION"});

    @DoNotStrip
    public static Set<String> getSet() {
        return A00;
    }
}
