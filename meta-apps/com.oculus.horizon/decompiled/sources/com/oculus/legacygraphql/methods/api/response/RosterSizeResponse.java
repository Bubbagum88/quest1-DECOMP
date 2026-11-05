package com.oculus.legacygraphql.methods.api.response;

import com.oculus.http.core.annotations.SingleEntryMapResponse;

@SingleEntryMapResponse
/* loaded from: classes2.dex */
public class RosterSizeResponse {
    public Viewer viewer;

    public static class ApplicationInvites {
        public int count;
    }

    public static class Joinable {
        public boolean joinable;
    }

    public static class LobbyRoster {
        public int count;
    }

    public static class User {
        public ApplicationInvites application_invites;
        public Joinable joinable;
        public LobbyRoster lobby_roster;
    }

    public static class Viewer {
        public User user;
    }
}
