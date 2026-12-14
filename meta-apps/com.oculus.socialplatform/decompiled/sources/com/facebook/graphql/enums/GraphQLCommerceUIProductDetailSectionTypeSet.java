package com.facebook.graphql.enums;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import java.util.Set;
import kotlin.C1Gc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GraphQLCommerceUIProductDetailSectionTypeSet {
    public static Set<String> A00 = C1Gc.A12(new String[]{"ABOUT_THE_MERCHANT", "CHECKOUT", "DETAILS", "MERCHANT_TERMS", "PHOTOS", "PRODUCT_NAME_AND_PRICE", "SALES_POLICY", "SHIPPING_AND_RETURNS", "VARIANTS_PICKER", "RECOMMENDED_PRODUCTS_GRID_VIEW", "RECOMMENDED_PRODUCTS_CAROUSEL_VIEW", "RECOMMENDED_PRODUCTS_STACK_VIEW", "INSIGHTS_AND_PROMOTION", "MERCHANT_PAGE_INFO", "MORE_FROM_SHOP", "USER_INTERACTIONS", "PRODUCT_AND_PURCHASE_DETAILS", "POLICIES"});

    @DoNotStrip
    public static Set<String> getSet() {
        return A00;
    }
}
