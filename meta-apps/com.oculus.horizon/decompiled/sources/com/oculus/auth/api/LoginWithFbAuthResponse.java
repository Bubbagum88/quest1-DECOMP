package com.oculus.auth.api;

import com.google.gson.annotations.SerializedName;
import com.oculus.auth.service.contract.ServiceContract;
import java.util.ArrayList;
import javax.annotation.Nullable;

/* loaded from: classes2.dex */
public class LoginWithFbAuthResponse {

    @SerializedName(ServiceContract.EXTRA_EXISTING_EMAIL_CONFLICT)
    @Nullable
    public String existingEmailConflict;

    @SerializedName("login_session")
    @Nullable
    public LoginSession loginSession;

    @SerializedName("prefilled_account_info")
    @Nullable
    public AccountInfo prefilledAccountInfo;

    public static class AccountInfo {

        @SerializedName(ServiceContract.EXTRA_ALL_EMAILS)
        public ArrayList<String> allEmails;
        public String email;

        @SerializedName(ServiceContract.EXTRA_FB_ACCESS_TOKEN)
        public String fbAccessToken;

        @SerializedName("facebook_id")
        public String fbUserId;
        public String name;

        @SerializedName(ServiceContract.EXTRA_PROFILE_PIC_URI)
        public String profilePicUri;

        @SerializedName(ServiceContract.EXTRA_USERNAME_SUGGESTIONS)
        public ArrayList<String> usernameSuggestions;
    }

    public static class LoginSession {

        @SerializedName("access_token")
        public String accessToken;

        @SerializedName("uid")
        public String userId;
    }
}
