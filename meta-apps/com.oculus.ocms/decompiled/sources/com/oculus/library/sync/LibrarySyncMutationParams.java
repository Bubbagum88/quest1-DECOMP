package com.oculus.library.sync;

import com.google.common.collect.ImmutableMap;
import com.oculus.http.common.graphql.GraphQLParamsHelper;
import kotlin.C1Rv;

/* loaded from: classes2.dex */
public class LibrarySyncMutationParams {
    public static final String PARAM_APP_ID = "appID";
    public static final String PARAM_APP_LIBRARY = "app_library";
    public static final String PARAM_APP_STATUS = "appStatus";
    public static final String PARAM_DEVICE_ID = "device_id";
    public static final String PARAM_DEVICE_NAME = "device_name";
    public static final String PARAM_DEVICE_SERIAL = "device_serial";
    public static final String PARAM_LAST_USED_TIME = "lastUsedTime";
    public static final String PARAM_PLAY_TIME = "playTime";
    public static final String PARAM_PROGRESS = "progress";
    public static final String PARAM_PROGRESS_MAX = "progressMax";
    public static final String PARAM_USER_AGENT = "user_agent";
    public static final String PARAM_VERSION_CODE = "versionCode";
    public final ImmutableMap mParams;

    public final String toString() {
        return GraphQLParamsHelper.GSON_CONVERTER.A07(new GraphQLParamsHelper.Input(C1Rv.A00(this.mParams)));
    }

    public LibrarySyncMutationParams(ImmutableMap immutableMap) {
        this.mParams = immutableMap;
    }
}
