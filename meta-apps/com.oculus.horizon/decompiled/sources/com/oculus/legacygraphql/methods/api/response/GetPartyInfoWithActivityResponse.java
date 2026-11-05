package com.oculus.legacygraphql.methods.api.response;

import com.oculus.http.core.annotations.SingleEntryMapResponse;
import javax.annotation.Nullable;

@SingleEntryMapResponse
/* loaded from: classes2.dex */
public class GetPartyInfoWithActivityResponse {
    public String id;
    public PartyBlockedInvitedUsers party_blocked_invited_users;
    public PartyBlockedUsers party_blocked_users;

    @Nullable
    public PartyInviteActivity party_invite_activity;
    public PartyInvitedUsers party_invited_users;
    public PartyUsers party_users;

    public static class ActivityImage {
        public String uri;
    }

    public static class Application {
        public String id;
        public String package_name;
    }

    public static class PartyBlockedInvitedUsers {
        public int count;
    }

    public static class PartyBlockedUsers {
        public int count;
    }

    public static class PartyInviteActivity {
        public Application application;
        public String deeplink;
        public String id;
        public ActivityImage image;
        public String subtitle;
        public String title;
    }

    public static class PartyInvitedUsers {
        public int count;
    }

    public static class PartyUsers {
        public int count;
    }
}
