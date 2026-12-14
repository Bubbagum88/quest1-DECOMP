package com.oculus.graphql.oculus.presence.party;

import X.C1Lu;
import com.oculus.graphql.oculus.presence.party.SocialUserFragment;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public final class SocialUserFragmentImpl extends C1Lu implements SocialUserFragment {

    public final class CurrentParty extends C1Lu implements SocialUserFragment.CurrentParty {

        public final class PartyUsers extends C1Lu implements SocialUserFragment.CurrentParty.PartyUsers {
            public PartyUsers(JSONObject jSONObject) {
                super(jSONObject);
            }
        }

        public CurrentParty(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    public final class MostRecentPresence extends C1Lu implements SocialUserFragment.MostRecentPresence {

        public final class VrAppsForDeeplinkTarget extends C1Lu implements SocialUserFragment.MostRecentPresence.VrAppsForDeeplinkTarget {
            public VrAppsForDeeplinkTarget(JSONObject jSONObject) {
                super(jSONObject);
            }
        }

        public MostRecentPresence(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    public final class ProfilePhoto extends C1Lu implements SocialUserFragment.ProfilePhoto {
        public ProfilePhoto(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    public SocialUserFragmentImpl(JSONObject jSONObject) {
        super(jSONObject);
    }
}
