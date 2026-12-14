package com.oculus.graphql.oculus.presence.presencestate;

import X.C1Lu;
import com.oculus.graphql.oculus.presence.presencestate.PresenceStateFragment;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public final class PresenceStateFragmentImpl extends C1Lu implements PresenceStateFragment {

    public final class MostRecentPresence extends C1Lu implements PresenceStateFragment.MostRecentPresence {

        public final class VrAppsForDeeplinkTarget extends C1Lu implements PresenceStateFragment.MostRecentPresence.VrAppsForDeeplinkTarget {
            public VrAppsForDeeplinkTarget(JSONObject jSONObject) {
                super(jSONObject);
            }
        }

        public MostRecentPresence(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    public PresenceStateFragmentImpl(JSONObject jSONObject) {
        super(jSONObject);
    }
}
