package com.oculus.graphql.facebook.message;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.google.common.collect.ImmutableList;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.AbstractC02510am;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class FBfetch1on1CutoverThreadsParticipantsQueryResponseImpl extends AbstractC02510am implements FBfetch1on1CutoverThreadsParticipantsQueryResponse {
    @DoNotStrip
    public FBfetch1on1CutoverThreadsParticipantsQueryResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }

    @Override // com.oculus.graphql.facebook.message.FBfetch1on1CutoverThreadsParticipantsQueryResponse
    public ImmutableList<String> getVrMessengerFetchAll1on1CutoverParticipants() {
        return getStringList("vr_messenger_fetch_all_1on1_cutover_participants");
    }
}
