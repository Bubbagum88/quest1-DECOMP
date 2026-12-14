package com.facebook.graphql.enums;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.graphql.facebook.calls.FriendingOrigin;
import java.util.Set;
import kotlin.C1Gc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GraphQLCRMContactCTATypeSet {
    public static Set<String> A00 = C1Gc.A12(new String[]{"BOOK_NOW", FriendingOrigin.MESSAGE, "MESSAGE_IG_DIRECT", "SET_REMINDER", "MORE", "DELETE_CONTACT", "BAN_CONTACT", "REPORT_CONTACT_IG", "BLOCK_CONTACT"});

    @DoNotStrip
    public static Set<String> getSet() {
        return A00;
    }
}
