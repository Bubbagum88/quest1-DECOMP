package com.oculus.messenger.models;

import com.fasterxml.jackson.databind.JsonSerializer;
import java.io.IOException;
import kotlin.C0q2;
import kotlin.C0qR;
import kotlin.C1rx;
import kotlin.C1sS;

/* loaded from: classes2.dex */
public class ParticipantSerializer extends JsonSerializer<Participant> {
    static {
        C1rx.A06.putIfAbsent(Participant.class, new ParticipantSerializer());
    }

    public static void serializeFields(Participant participant, C0qR c0qR, C0q2 c0q2) throws IOException {
        long j = participant.mParticipantId;
        c0qR.A0W("participantId");
        c0qR.A0R(j);
        C1sS.A03(c0qR, "alias", participant.mAlias);
        long j2 = participant.mWatermarkTimestamp;
        c0qR.A0W("watermarkTimestamp");
        c0qR.A0R(j2);
        long j3 = participant.mActionTimestamp;
        c0qR.A0W("actionTimestamp");
        c0qR.A0R(j3);
    }

    @Override // com.fasterxml.jackson.databind.JsonSerializer
    public void serialize(Participant participant, C0qR c0qR, C0q2 c0q2) throws IOException {
        if (participant == null) {
            c0qR.A0K();
        }
        c0qR.A0M();
        serializeFields(participant, c0qR, c0q2);
        c0qR.A0J();
    }
}
