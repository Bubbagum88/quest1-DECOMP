package com.facebook.graphql.enums;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.graphql.oculus.calls.JoinableVideoChatsVisibilityMode;
import com.oculus.messengervr.oc.ThreadListObservableUtil;
import java.util.Set;
import kotlin.C1Gc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GraphQLPageCtaConfigFieldTypeSet {
    public static Set<String> A00 = C1Gc.A12(new String[]{"PHONE_NUMBER", "EMAIL_ADDRESS", "BUTTON_LINK", "URL", "DEEPLINK", "TEXT", "SELECT", "TEXT_WITH_ENTITIES", "TEXT_MULTILINE", "TEXT_MULTILINE_CHAR_LIMIT", "TEXT_WITH_CLEARBUTTON", "CHECK_BOX", ThreadListObservableUtil.GROUP, JoinableVideoChatsVisibilityMode.NONE, "WHATSAPP_NUMBER"});

    @DoNotStrip
    public static Set<String> getSet() {
        return A00;
    }
}
