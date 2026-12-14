package com.facebook.graphql.enums;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import java.util.Set;
import kotlin.C1Gc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GraphQLFXIMIdentityManagementAPIErrorCodeSet {
    public static Set<String> A00 = C1Gc.A12(new String[]{"MUST_SYNC_NAME", "UNSYNC_FAILED", "SYNC_FAILED", "REAUTH_NEEDED", "GENERIC_ERROR", "ALREADY_LOCKED", "FIELD_NOT_SYNCED", "PROFILE_PHOTO_UPLOAD_FAILED", "IG_NAME_VALIDATION_FAILED", "IG_CHECKPOINTED_USER_SYNC_SKIPPED"});

    @DoNotStrip
    public static Set<String> getSet() {
        return A00;
    }
}
