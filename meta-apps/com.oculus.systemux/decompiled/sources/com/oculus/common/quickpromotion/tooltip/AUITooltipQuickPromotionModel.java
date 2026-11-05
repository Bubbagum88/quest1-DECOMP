package com.oculus.common.quickpromotion.tooltip;

import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.quickpromotion.parcels.QPPromotion;

/* loaded from: classes.dex */
public class AUITooltipQuickPromotionModel {
    private static final String TAG = LoggingUtil.tag(AUITooltipQuickPromotionModel.class);
    private QPPromotion mCorePromotion;
    private String mLoggingData;
    private double mMaxImpressions;
    private QuickPromotionTooltipAnchorLabel mTooltipAnchorLabel;
    private String mTooltipText;
    private String mTrigger;

    public AUITooltipQuickPromotionModel(QPPromotion qPPromotion) {
        if (qPPromotion == null) {
            return;
        }
        this.mCorePromotion = qPPromotion;
        this.mTooltipAnchorLabel = extractLabelFromPromotion(qPPromotion);
        this.mTooltipText = extractTooltipTextFromPromotion(qPPromotion);
        this.mLoggingData = qPPromotion.logging_data;
        this.mMaxImpressions = qPPromotion.max_impressions;
        this.mTrigger = extractTriggerFromPromotion(qPPromotion);
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Failed to restore switch over string. Please report as a decompilation issue */
    /* JADX WARN: Removed duplicated region for block: B:40:0x008b  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private static com.oculus.common.quickpromotion.tooltip.QuickPromotionTooltipAnchorLabel extractLabelFromPromotion(com.oculus.common.quickpromotion.parcels.QPPromotion r4) {
        /*
            java.util.List<com.oculus.common.quickpromotion.parcels.QPCreative> r0 = r4.promotion_creatives
            r1 = 0
            if (r0 == 0) goto Lae
            java.util.List<com.oculus.common.quickpromotion.parcels.QPCreative> r0 = r4.promotion_creatives
            r2 = 0
            java.lang.Object r0 = r0.get(r2)
            if (r0 != 0) goto L10
            goto Lae
        L10:
            com.oculus.common.quickpromotion.parcels.QPTemplate r4 = r4.promotion_template
            java.util.List<com.oculus.common.quickpromotion.parcels.QPParameter> r4 = r4.parameters
            java.lang.Object r4 = r4.get(r2)
            com.oculus.common.quickpromotion.parcels.QPParameter r4 = (com.oculus.common.quickpromotion.parcels.QPParameter) r4
            java.lang.String r4 = r4.string_value
            r0 = -1
            int r3 = r4.hashCode()
            switch(r3) {
                case -2062691589: goto L81;
                case -1960169727: goto L76;
                case -1923755266: goto L6d;
                case -1753157539: goto L63;
                case -1629721593: goto L59;
                case 459467140: goto L4f;
                case 808704840: goto L45;
                case 1486739804: goto L3a;
                case 1660940591: goto L30;
                case 1881370032: goto L26;
                default: goto L24;
            }
        L24:
            goto L8b
        L26:
            java.lang.String r2 = "ANDROID_LIBRARY_SOCIAL_BUTTON"
            boolean r4 = r4.equals(r2)
            if (r4 == 0) goto L8b
            r2 = 2
            goto L8c
        L30:
            java.lang.String r2 = "SHARING_CAST_BUTTON"
            boolean r4 = r4.equals(r2)
            if (r4 == 0) goto L8b
            r2 = 6
            goto L8c
        L3a:
            java.lang.String r2 = "SOCIAL_CREATE_PARTY_BUTTON"
            boolean r4 = r4.equals(r2)
            if (r4 == 0) goto L8b
            r2 = 8
            goto L8c
        L45:
            java.lang.String r2 = "ANDROID_LIBRARY_RECENT_FILTER"
            boolean r4 = r4.equals(r2)
            if (r4 == 0) goto L8b
            r2 = 5
            goto L8c
        L4f:
            java.lang.String r2 = "ANDROID_LIBRARY_STORE_BUTTON"
            boolean r4 = r4.equals(r2)
            if (r4 == 0) goto L8b
            r2 = 1
            goto L8c
        L59:
            java.lang.String r2 = "SHARING_VIEW_ALL_BUTTON"
            boolean r4 = r4.equals(r2)
            if (r4 == 0) goto L8b
            r2 = 7
            goto L8c
        L63:
            java.lang.String r2 = "ANDROID_LIBRARY_BROWSER_BUTTON"
            boolean r4 = r4.equals(r2)
            if (r4 == 0) goto L8b
            r2 = 3
            goto L8c
        L6d:
            java.lang.String r3 = "ANDROID_LIBRARY_HOME_BUTTON"
            boolean r4 = r4.equals(r3)
            if (r4 == 0) goto L8b
            goto L8c
        L76:
            java.lang.String r2 = "QUICK_START_BUTTON"
            boolean r4 = r4.equals(r2)
            if (r4 == 0) goto L8b
            r2 = 9
            goto L8c
        L81:
            java.lang.String r2 = "ANDROID_LIBRARY_TV_BUTTON"
            boolean r4 = r4.equals(r2)
            if (r4 == 0) goto L8b
            r2 = 4
            goto L8c
        L8b:
            r2 = -1
        L8c:
            switch(r2) {
                case 0: goto Lab;
                case 1: goto La8;
                case 2: goto La5;
                case 3: goto La2;
                case 4: goto L9f;
                case 5: goto L9c;
                case 6: goto L99;
                case 7: goto L96;
                case 8: goto L93;
                case 9: goto L90;
                default: goto L8f;
            }
        L8f:
            return r1
        L90:
            com.oculus.common.quickpromotion.tooltip.QuickPromotionTooltipAnchorLabel r4 = com.oculus.common.quickpromotion.tooltip.QuickPromotionTooltipAnchorLabel.LIBRARY_QUICK_START_BUTTON
            return r4
        L93:
            com.oculus.common.quickpromotion.tooltip.QuickPromotionTooltipAnchorLabel r4 = com.oculus.common.quickpromotion.tooltip.QuickPromotionTooltipAnchorLabel.SOCIAL_CREATE_PARTY_BUTTON
            return r4
        L96:
            com.oculus.common.quickpromotion.tooltip.QuickPromotionTooltipAnchorLabel r4 = com.oculus.common.quickpromotion.tooltip.QuickPromotionTooltipAnchorLabel.SHARING_VIEW_ALL_BUTTON
            return r4
        L99:
            com.oculus.common.quickpromotion.tooltip.QuickPromotionTooltipAnchorLabel r4 = com.oculus.common.quickpromotion.tooltip.QuickPromotionTooltipAnchorLabel.SHARING_CAST_BUTTON
            return r4
        L9c:
            com.oculus.common.quickpromotion.tooltip.QuickPromotionTooltipAnchorLabel r4 = com.oculus.common.quickpromotion.tooltip.QuickPromotionTooltipAnchorLabel.ANDROID_LIBRARY_RECENT_FILTER
            return r4
        L9f:
            com.oculus.common.quickpromotion.tooltip.QuickPromotionTooltipAnchorLabel r4 = com.oculus.common.quickpromotion.tooltip.QuickPromotionTooltipAnchorLabel.ANDROID_LIBRARY_TV_BUTTON
            return r4
        La2:
            com.oculus.common.quickpromotion.tooltip.QuickPromotionTooltipAnchorLabel r4 = com.oculus.common.quickpromotion.tooltip.QuickPromotionTooltipAnchorLabel.ANDROID_LIBRARY_BROWSER_BUTTON
            return r4
        La5:
            com.oculus.common.quickpromotion.tooltip.QuickPromotionTooltipAnchorLabel r4 = com.oculus.common.quickpromotion.tooltip.QuickPromotionTooltipAnchorLabel.ANDROID_LIBRARY_SOCIAL_BUTTON
            return r4
        La8:
            com.oculus.common.quickpromotion.tooltip.QuickPromotionTooltipAnchorLabel r4 = com.oculus.common.quickpromotion.tooltip.QuickPromotionTooltipAnchorLabel.ANDROID_LIBRARY_STORE_BUTTON
            return r4
        Lab:
            com.oculus.common.quickpromotion.tooltip.QuickPromotionTooltipAnchorLabel r4 = com.oculus.common.quickpromotion.tooltip.QuickPromotionTooltipAnchorLabel.ANDROID_LIBRARY_HOME_BUTTON
            return r4
        Lae:
            return r1
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.common.quickpromotion.tooltip.AUITooltipQuickPromotionModel.extractLabelFromPromotion(com.oculus.common.quickpromotion.parcels.QPPromotion):com.oculus.common.quickpromotion.tooltip.QuickPromotionTooltipAnchorLabel");
    }

    private static String extractTooltipTextFromPromotion(QPPromotion qPPromotion) {
        if (qPPromotion.promotion_creatives == null || qPPromotion.promotion_creatives.get(0) == null) {
            return null;
        }
        return qPPromotion.promotion_creatives.get(0).content_text;
    }

    private static String extractTriggerFromPromotion(QPPromotion qPPromotion) {
        if (qPPromotion.triggers == null) {
            return null;
        }
        return qPPromotion.triggers.get(0);
    }

    public QPPromotion getCorePromotion() {
        return this.mCorePromotion;
    }

    public QuickPromotionTooltipAnchorLabel getTooltipAnchorLabel() {
        return this.mTooltipAnchorLabel;
    }

    public String getTooltipText() {
        return this.mTooltipText;
    }

    public String getLoggingData() {
        return this.mLoggingData;
    }

    public double getMaxImpressions() {
        return this.mMaxImpressions;
    }

    public String getTrigger() {
        return this.mTrigger;
    }
}
