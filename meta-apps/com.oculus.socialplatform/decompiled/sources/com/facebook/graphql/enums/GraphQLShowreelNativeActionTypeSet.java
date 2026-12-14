package com.facebook.graphql.enums;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import java.util.Set;
import kotlin.C1Gc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GraphQLShowreelNativeActionTypeSet {
    public static Set<String> A00 = C1Gc.A12(new String[]{"LAUNCH_NATIVE_VIEW", "LAUNCH_DOCUMENT", "CLOSE_DOCUMENT", "PLAY_DOCUMENT", "PAUSE_DOCUMENT", "MUTATE_DOCUMENT", "SEND_DOCUMENT_EVENT"});

    @DoNotStrip
    public static Set<String> getSet() {
        return A00;
    }
}
