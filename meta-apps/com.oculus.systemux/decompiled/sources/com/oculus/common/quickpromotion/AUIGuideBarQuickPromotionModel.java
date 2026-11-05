package com.oculus.common.quickpromotion;

import com.oculus.common.quickpromotion.parcels.QPPromotion;
import com.oculus.vrshell.SystemUXRoute;

/* loaded from: classes.dex */
public class AUIGuideBarQuickPromotionModel {
    private SystemUXRoute mCallToActionRoute;
    private String mCallToActionTitle;
    private QPPromotion mCorePromotion;
    private String mGuideBarText;
    private String mLoggingData;
    private double mMaxImpressions;
    private String mTrigger;

    public AUIGuideBarQuickPromotionModel(QPPromotion qPPromotion) {
        if (qPPromotion == null) {
            return;
        }
        this.mCorePromotion = qPPromotion;
        this.mGuideBarText = qPPromotion.extractContentText();
        this.mLoggingData = qPPromotion.logging_data;
        this.mMaxImpressions = qPPromotion.max_impressions;
        this.mTrigger = qPPromotion.extractTrigger();
        this.mCallToActionRoute = qPPromotion.extractCTARoute();
        this.mCallToActionTitle = qPPromotion.extractCTATitle();
    }

    public String getGuideBarText() {
        return this.mGuideBarText;
    }

    public SystemUXRoute getCallToActionRoute() {
        return this.mCallToActionRoute;
    }

    public String getCallToActionTitle() {
        return this.mCallToActionTitle;
    }

    public QPPromotion getCorePromotion() {
        return this.mCorePromotion;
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
