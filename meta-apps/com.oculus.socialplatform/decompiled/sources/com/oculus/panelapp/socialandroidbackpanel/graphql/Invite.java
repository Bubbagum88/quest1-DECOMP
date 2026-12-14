package com.oculus.panelapp.socialandroidbackpanel.graphql;

import com.oculus.graphql.oculus.application_invites.queries.FetchRosterAndInvitesInfoQueryResponse;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes3.dex */
public class Invite {
    public final String id;
    public final User recipient;

    public static class NodeMissingInfoException extends Exception {
        public NodeMissingInfoException(String str) {
            super(str);
        }
    }

    public static Invite fromJSONObject(JSONObject jSONObject) throws JSONException {
        return new Invite(jSONObject.getString("id"), User.fromJSONObject(jSONObject.optJSONObject(ApplicationInvitesQueryHelper.RECIPIENT_ID_PARAM)));
    }

    public Invite(String str, User user) {
        this.id = str;
        this.recipient = user;
    }

    public static Invite fromGQLObject(FetchRosterAndInvitesInfoQueryResponse.Viewer.User.ApplicationInvites.Edges.Node node) throws NodeMissingInfoException {
        if (node.getId() == null) {
            throw new NodeMissingInfoException("Id is null");
        }
        if (node.getRecipient() == null) {
            throw new NodeMissingInfoException("Recipient is null");
        }
        if (node.getRecipient().asInlineUser() != null) {
            return new Invite(node.getId(), User.fromGQLObject(node.getRecipient().asInlineUser().asExpandedUserFields()));
        }
        throw new NodeMissingInfoException("InlineUser is null");
    }

    public User getRecipient() {
        return this.recipient;
    }
}
