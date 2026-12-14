package com.facebook.graphql.enums;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.graphql.facebook.calls.WpsCellIndexVersion;
import java.util.Set;
import kotlin.C1Gc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GraphQLWpsCellIndexVersionSet {
    public static Set<String> A00 = C1Gc.A12(new String[]{WpsCellIndexVersion.CLIENT_WPS_CELL_INDEX_THRIFT, WpsCellIndexVersion.CLIENT_WPS_CELL_INDEX_V2, WpsCellIndexVersion.CLIENT_WPS_CELL_INDEX_VDEBUG});

    @DoNotStrip
    public static Set<String> getSet() {
        return A00;
    }
}
