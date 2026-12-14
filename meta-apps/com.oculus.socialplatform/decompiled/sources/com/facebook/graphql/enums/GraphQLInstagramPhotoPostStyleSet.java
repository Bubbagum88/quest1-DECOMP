package com.facebook.graphql.enums;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import java.util.Set;
import kotlin.C1Gc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GraphQLInstagramPhotoPostStyleSet {
    public static Set<String> A00 = C1Gc.A12(new String[]{"COMPRESSED", "EXPANDED"});

    @DoNotStrip
    public static Set<String> getSet() {
        return A00;
    }
}
