package com.facebook.graphql.enums;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.messengervr.oc.ThreadListObservableUtil;
import java.util.Set;
import kotlin.C1Gc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GraphQLMNetContactItemTypeSet {
    public static Set<String> A00 = C1Gc.A12(new String[]{"CONTACT", "NON_CONTACT", ThreadListObservableUtil.GROUP, "PAGE", "BOT", "GAME", "IG_USER", "IG_THREAD", "STICKER", "INTEROP_THREAD", "MSGR_THREAD", "TEXT_SUGGESTION", "COMMUNITY_MESSAGING_THREAD", "IBC_SOCIAL_THREAD", "SIDE_CONVERSATIONS_COMMUNITY_MESSAGING_THREAD"});

    @DoNotStrip
    public static Set<String> getSet() {
        return A00;
    }
}
