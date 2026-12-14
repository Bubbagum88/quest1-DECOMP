package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class FeedAdsClientRanking {
    public static final int ANDROID_FEED_ADS_NORMAL_REQUEST_NUM_TRACKER = 63115315;
    public static final int ASYNC_PREDICTION = 63111169;
    public static final int FL_FETCH_LABEL = 63122332;
    public static final int FL_INFERENCE_FALLBACK = 63113239;
    public static final int FL_INIT_FL_SESSION = 63116485;
    public static final int FL_PREDICTION = 63116329;
    public static final int FL_PREDICTION_BY_STORY = 63116171;
    public static final int FL_PREDICTION_RESEND = 63127206;
    public static final int FL_SYNC_PREDICTION = 63117628;
    public static final int FL_TRAINING = 63120917;
    public static final short MODULE_ID = 963;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "FEED_ADS_CLIENT_RANKING_ASYNC_PREDICTION";
        }
        if (moduleInternalMarkerId == 2071) {
            return "FEED_ADS_CLIENT_RANKING_FL_INFERENCE_FALLBACK";
        }
        if (moduleInternalMarkerId == 4147) {
            return "FEED_ADS_CLIENT_RANKING_ANDROID_FEED_ADS_NORMAL_REQUEST_NUM_TRACKER";
        }
        if (moduleInternalMarkerId == 5003) {
            return "FEED_ADS_CLIENT_RANKING_FL_PREDICTION_BY_STORY";
        }
        if (moduleInternalMarkerId == 5161) {
            return "FEED_ADS_CLIENT_RANKING_FL_PREDICTION";
        }
        if (moduleInternalMarkerId == 5317) {
            return "FEED_ADS_CLIENT_RANKING_FL_INIT_FL_SESSION";
        }
        if (moduleInternalMarkerId == 6460) {
            return "FEED_ADS_CLIENT_RANKING_FL_SYNC_PREDICTION";
        }
        if (moduleInternalMarkerId == 9749) {
            return "FEED_ADS_CLIENT_RANKING_FL_TRAINING";
        }
        if (moduleInternalMarkerId == 11164) {
            return "FEED_ADS_CLIENT_RANKING_FL_FETCH_LABEL";
        }
        if (moduleInternalMarkerId == 16038) {
            return "FEED_ADS_CLIENT_RANKING_FL_PREDICTION_RESEND";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
