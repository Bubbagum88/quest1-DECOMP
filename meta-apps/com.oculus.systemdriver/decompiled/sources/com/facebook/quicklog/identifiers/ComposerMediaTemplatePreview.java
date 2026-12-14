package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class ComposerMediaTemplatePreview {
    public static final int CHIP_PROCESSING = 241569419;
    public static final int CLIENT_TTI = 241582073;
    public static final short MODULE_ID = 3686;
    public static final int PREVIEW_RESULT_CALLBACK = 241575915;
    public static final int PREVIEW_SET_CREATION = 241568984;
    public static final int REMOTE_PRECREATION_STORIES_PERFORMANCE_LOGGER = 241569140;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 3288) {
            return "COMPOSER_MEDIA_TEMPLATE_PREVIEW_PREVIEW_SET_CREATION";
        }
        if (moduleInternalMarkerId == 3444) {
            return "COMPOSER_MEDIA_TEMPLATE_PREVIEW_REMOTE_PRECREATION_STORIES_PERFORMANCE_LOGGER";
        }
        if (moduleInternalMarkerId == 3723) {
            return "COMPOSER_MEDIA_TEMPLATE_PREVIEW_CHIP_PROCESSING";
        }
        if (moduleInternalMarkerId == 10219) {
            return "COMPOSER_MEDIA_TEMPLATE_PREVIEW_PREVIEW_RESULT_CALLBACK";
        }
        if (moduleInternalMarkerId == 16377) {
            return "COMPOSER_MEDIA_TEMPLATE_PREVIEW_CLIENT_TTI";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
