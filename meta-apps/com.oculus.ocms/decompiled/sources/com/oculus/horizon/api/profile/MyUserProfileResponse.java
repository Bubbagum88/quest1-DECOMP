package com.oculus.horizon.api.profile;

import com.oculus.horizon.api.common.user.User;
import com.oculus.http.core.base.ValidatableApiResponse;
import javax.annotation.Nullable;
import kotlin.AnonymousClass000;

/* loaded from: classes2.dex */
public class MyUserProfileResponse implements ValidatableApiResponse {
    public Viewer viewer;

    public static class Viewer {
        public LinkedAccounts linked_accounts_info;
        public PrivacyEdges privacy_current_activity;
        public PrivacyEdges privacy_friends;
        public PrivacyEdges privacy_real_world_identity;
        public User user;
    }

    @Nullable
    public PrivacyEdges getActivityPrivacySettings() {
        PrivacyEdges privacyEdges;
        Viewer viewer = this.viewer;
        if (viewer == null || (privacyEdges = viewer.privacy_current_activity) == null) {
            return null;
        }
        return privacyEdges;
    }

    @Nullable
    public PrivacyEdges getFriendsPrivacySettings() {
        PrivacyEdges privacyEdges;
        Viewer viewer = this.viewer;
        if (viewer == null || (privacyEdges = viewer.privacy_friends) == null) {
            return null;
        }
        return privacyEdges;
    }

    @Nullable
    public LinkedAccounts getLinkedAccounts() {
        LinkedAccounts linkedAccounts;
        Viewer viewer = this.viewer;
        if (viewer == null || (linkedAccounts = viewer.linked_accounts_info) == null) {
            return null;
        }
        return linkedAccounts;
    }

    @Nullable
    public PrivacyEdges getProfilePrivacySettings() {
        PrivacyEdges privacyEdges;
        Viewer viewer = this.viewer;
        if (viewer == null || (privacyEdges = viewer.privacy_real_world_identity) == null) {
            return null;
        }
        return privacyEdges;
    }

    public User getUser() {
        return this.viewer.user;
    }

    @Override // com.oculus.http.core.base.ValidatableApiResponse
    public void validate() throws RuntimeException {
        String str;
        Viewer viewer = this.viewer;
        if (viewer == null) {
            str = "Received an invalid MyUserProfileResponse. Response didn't have a viewer";
        } else if (viewer.user != null) {
            return;
        } else {
            str = "Received an invalid MyUserProfileResponse. Viewer didn't have a user";
        }
        throw AnonymousClass000.A0I(str);
    }
}
