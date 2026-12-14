package com.facebook.graphql.enums;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import java.util.Set;
import kotlin.C1Gc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GraphQLSaveCollectionUpsellBottomSheetTypeSet {
    public static Set<String> A00 = C1Gc.A12(new String[]{"SUGGESTED_COLLECTION_POST_CONSUME", "DEFAULT_POST_SAVE", "LEGACY_POST_SAVE_WWW", "HARDCODED_SUGGESTIONS_POST_SAVE", "TOPIC_BASED_SUGGESTIONS_POST_SAVE"});

    @DoNotStrip
    public static Set<String> getSet() {
        return A00;
    }
}
