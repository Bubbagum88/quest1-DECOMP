package com.facebook.graphql.enums;

import com.facebook.acra.constants.ReportField;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.graphql.oculus.calls.OCLivingRoomSupportedTypesEnum;
import com.oculus.graphql.oculus.calls.TessaSurveyRenderingEngineType;
import java.util.Set;
import kotlin.C1Gc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GraphQLInstantShoppingDocumentElementTypeSet {
    public static Set<String> A00;

    static {
        String[] strArr = new String[51];
        System.arraycopy(new String[]{"DAILY_DIALOGUE_FB_TIPS", "COLOR_PICKER", "CALL_TO_ACTION_CARD", "CALL_TO_ACTION_CARD_LIST", "ANALYTICS", "DESTINATION_SOCIAL_UNIT", "LEAD_GEN_FORM", "PRODUCT_GRID", "PRODUCT_HSCROLL_LIST", "PRODUCT_CAROUSEL", "TEMPLATE_VIDEO", "SHOP_BY_CATEGORY", "PROMOTIONAL_ELEMENT", "PRODUCT_CATEGORY_PIVOT_ELEMENT", "PRODUCT_GRID_CATEGORY", "BRANDING_ELEMENT", "CART_BUTTON", "ICON_ELEMENT", "SHOP_BANNER", TessaSurveyRenderingEngineType.BLOKS, "SECTION_HEADER", "FEATURED_TILE", "PAGINATION", ReportField.PRODUCT}, C1Gc.A1a(new String[]{"RICH_TEXT", OCLivingRoomSupportedTypesEnum.PHOTO, "BUTTON", "SLIDESHOW", "DIVIDER", "EXPANDABLE_SECTION", "STATEFUL", OCLivingRoomSupportedTypesEnum.VIDEO, "COLOR_SELECTOR", "TOGGLE_BUTTON", "HEADER", "COMPOSITE_BLOCK", "FOOTER", "ELEMENT_GROUP", "TITLE_AND_DATE", "STORE_LOCATOR", "SCRUBBABLE_GIF", "LOCAL_IMAGE", "OFFER", "WEBVIEW", "BUNDLE", "UFI", "FBT_BUTTON", "PRODUCT_LIST", "INSTAGRAM_PRODUCT", "NAVIGATION_TAB", "CULTURAL_MOMENT_POPULAR_MEDIA"}, strArr) ? 1 : 0, strArr, 27, 24);
        A00 = C1Gc.A12(strArr);
    }

    @DoNotStrip
    public static Set<String> getSet() {
        return A00;
    }
}
