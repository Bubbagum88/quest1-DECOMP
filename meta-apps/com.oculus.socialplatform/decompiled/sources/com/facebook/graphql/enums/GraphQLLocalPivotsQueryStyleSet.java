package com.facebook.graphql.enums;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import java.util.Set;
import kotlin.C1Gc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GraphQLLocalPivotsQueryStyleSet {
    public static Set<String> A00 = C1Gc.A12(new String[]{"FALLBACK", "COLLAGE_PILL", "COLLAGE_TILE", "COLLAGE_COOKIE", "HSCROLL_PILL", "HSCROLL_TILE", "HSCROLL_COOKIE", "UNIT_HEADER_RIGHT", "LIST"});

    @DoNotStrip
    public static Set<String> getSet() {
        return A00;
    }
}
