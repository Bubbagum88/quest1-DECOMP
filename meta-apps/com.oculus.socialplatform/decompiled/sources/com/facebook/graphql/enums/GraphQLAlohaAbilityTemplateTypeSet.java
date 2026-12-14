package com.facebook.graphql.enums;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import java.util.Set;
import kotlin.C1Gc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GraphQLAlohaAbilityTemplateTypeSet {
    public static Set<String> A00 = C1Gc.A12(new String[]{"COLLECTIONS_PLAIN", "COLLECTION_PLAIN", "ITEMS_PLAIN", "ITEM_PLAIN", "BLANK", "TEMPLATES_TABBED", "LOGIN_SCREEN", "ITEMS_CHILDREN", "COLLECTIONS_CHILDREN", "ITEM_CHILDREN", "ITEM_GRANDCHILDREN", "NATIVE_TEMPLATE", "CAROUSEL"});

    @DoNotStrip
    public static Set<String> getSet() {
        return A00;
    }
}
