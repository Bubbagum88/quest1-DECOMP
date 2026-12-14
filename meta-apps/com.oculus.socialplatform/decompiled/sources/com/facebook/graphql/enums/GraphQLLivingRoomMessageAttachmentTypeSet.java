package com.facebook.graphql.enums;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import java.util.Set;
import kotlin.C1Gc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GraphQLLivingRoomMessageAttachmentTypeSet {
    public static Set<String> A00 = C1Gc.A12(new String[]{"DEPRECATION_NOTICE", "MESSAGE_TEXT_ACTION", "INVITE_ONLINE_FRIENDS_PROMPT", "MESSAGE_TEXT", "VIDEO_THUMBNAIL", "WAVE_PROMPT"});

    @DoNotStrip
    public static Set<String> getSet() {
        return A00;
    }
}
