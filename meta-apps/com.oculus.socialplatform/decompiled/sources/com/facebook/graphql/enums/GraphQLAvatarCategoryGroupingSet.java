package com.facebook.graphql.enums;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.facebook.tigon.iface.TigonRequest;
import java.util.Set;
import kotlin.C1Gc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public class GraphQLAvatarCategoryGroupingSet {
    public static Set<String> A00 = C1Gc.A12(new String[]{"HAIR", "EYES", "EYEWEAR", "EARS", "NOSE", "LIPS", TigonRequest.HEAD, "BODY", "FACIAL_HAIR", "FACE", "OUTFIT", "EYEBROWS", "SKIN", "ACCESSORIES", "JEWELRY", "FINISH"});

    @DoNotStrip
    public static Set<String> getSet() {
        return A00;
    }
}
