package com.oculus.common.messengervrlogger.messengervrqpl;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public enum QplMarkerId {
    INITIALIZING_OC_MESSENGER_API("Initializing_Oc_Messenger_api"),
    COMMUNICATOR_ACCESS_TOKEN_FETCHED("Communicator_access_token_fetched"),
    CREATING_COMMUNICATOR_API("creating_communicator_api"),
    APICONFIG_BUILT("ApiConfig_built"),
    INITIALIZING_FB_MESSENGER_API("Initializing_Fb_Messenger_api"),
    FBMESSENGERVRAPI_IS_READY("FbMessengerVrApi_is_ready"),
    FETCHING_MESSAGES_FOR_FIRST_THREAD("Fetching_messages_for_first_thread"),
    FETCHING_THREAD_LIST_START("Fetching_thread_list_start"),
    FETCHING_THREAD_LIST_FINISH("Fetching_thread_list_finish"),
    OC_ACCESS_TOKEN_FETCHED("oc_access_token_fetched"),
    OCMESSENGERVRAPI_IS_READY("OcMessengerVrApi_is_ready"),
    TEST_POINT("test_point");

    private final String mQplMarkerId;

    QplMarkerId(String str) {
        this.mQplMarkerId = str;
    }

    public String getQplMarkerId() {
        return this.mQplMarkerId;
    }
}
