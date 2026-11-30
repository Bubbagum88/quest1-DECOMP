package com.oculus.vrshell.util;

import android.util.Log;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.graphql.client.GraphQLClient;
import com.oculus.graphql.schemas.mvan.MvanData;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class MvanHelper {
    private static final String TAG = LoggingUtil.tag(MvanHelper.class);

    public static boolean getMvanSideloadRestrictionEnabled(GraphQLClient graphQLClient) {
        try {
            MvanData mvanData = (MvanData) graphQLClient.querySynchronous(6191179544289344L, new JSONObject(), MvanData.class, "nodes");
            if (mvanData == null || mvanData.members.size() <= 0) {
                return false;
            }
            MvanData.MvanMemberData mvanMemberData = mvanData.members.get(0);
            if (mvanMemberData.access_restrictions != null) {
                return mvanMemberData.access_restrictions.should_restrict_sideloaded_apps;
            }
            return false;
        } catch (Exception e) {
            Log.e(TAG, "Exception querying for Mvan Data: ", e);
            return false;
        }
    }
}
