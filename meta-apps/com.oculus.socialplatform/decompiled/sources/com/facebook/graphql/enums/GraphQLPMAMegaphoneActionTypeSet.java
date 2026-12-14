package com.facebook.graphql.enums;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.graphql.oculus.calls.JoinableVideoChatsVisibilityMode;
import java.util.Set;
import kotlin.C1Gc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GraphQLPMAMegaphoneActionTypeSet {
    public static Set<String> A00 = C1Gc.A12(new String[]{"OPEN_URL", "GO_TO_PLAY_STORE", "GO_TO_UNREAD_MESSAGE", "GO_TO_APPOINTMENT", "GO_TO_EVENT", "GO_TO_POST_DRAFTS", "GO_TO_CREATE_A_POST", "GO_TO_INSTAGRAM_DIRECT_TAB", JoinableVideoChatsVisibilityMode.NONE});

    @DoNotStrip
    public static Set<String> getSet() {
        return A00;
    }
}
