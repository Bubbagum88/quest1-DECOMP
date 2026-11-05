package com.oculus.common.fbaccountsmanager;

import android.annotation.TargetApi;
import androidx.annotation.Nullable;
import java.util.Optional;

@TargetApi(25)
/* loaded from: classes.dex */
public class MessengerVrAccountResult {

    @Nullable
    private Boolean mHasCheckedHasAcknowledgedMessenger;

    @Nullable
    private Boolean mHasSeenNewUserAuthenticationDialog;

    @Nullable
    private Boolean mMessengerIsAuthenticated;

    @Nullable
    private String mUserId;

    @Nullable
    private String mUserName;

    @Nullable
    private String mUserProfilePictureUrl;

    public Optional<String> getUserId() {
        return Optional.ofNullable(this.mUserId);
    }

    void setUserId(@Nullable String str) {
        this.mUserId = str;
    }

    public Optional<String> getUserName() {
        return Optional.ofNullable(this.mUserName);
    }

    void setUserName(@Nullable String str) {
        this.mUserName = str;
    }

    public Optional<String> getUserProfilePictureUrl() {
        return Optional.ofNullable(this.mUserProfilePictureUrl);
    }

    void setUserProfilePictureUrl(@Nullable String str) {
        this.mUserProfilePictureUrl = str;
    }

    public Optional<Boolean> getMessengerIsAuthenticated() {
        return Optional.ofNullable(this.mMessengerIsAuthenticated);
    }

    void setMessengerIsAuthenticated(@Nullable Boolean bool) {
        this.mMessengerIsAuthenticated = bool;
    }

    public Optional<Boolean> getHasSeenNewUserAuthenticationDialog() {
        return Optional.ofNullable(this.mHasSeenNewUserAuthenticationDialog);
    }

    void setHasSeenNewUserAuthenticationDialog(@Nullable Boolean bool) {
        this.mHasSeenNewUserAuthenticationDialog = bool;
    }

    public Optional<Boolean> getHasCheckedHasAcknowledgedMessenger() {
        return Optional.ofNullable(this.mHasCheckedHasAcknowledgedMessenger);
    }

    void setHasCheckedHasAcknowledgedMessenger(@Nullable Boolean bool) {
        this.mHasCheckedHasAcknowledgedMessenger = bool;
    }
}
