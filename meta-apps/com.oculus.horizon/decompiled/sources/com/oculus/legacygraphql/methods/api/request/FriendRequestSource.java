package com.oculus.legacygraphql.methods.api.request;

import com.oculus.graphql.oculus.calls.OCGraphQLFriendRequestSource;

/* loaded from: classes2.dex */
public class FriendRequestSource {

    public enum Origin {
        PROFILE("PROFILE"),
        SEARCH(OCGraphQLFriendRequestSource.SEARCH),
        PEOPLE_YOU_MAY_KNOW("PEOPLE_YOU_MAY_KNOW"),
        MESSAGE_THREAD("MESSAGE_THREAD"),
        RECENTLY_MET_BLENDED_PEOPLE_TAB("RECENTLY_MET_BLENDED_PEOPLE_TAB");

        public String value;

        Origin(String str) {
            this.value = str;
        }

        @Override // java.lang.Enum
        public String toString() {
            return this.value;
        }
    }
}
