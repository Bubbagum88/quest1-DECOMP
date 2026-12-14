package com.oculus.messenger.models;

import com.fasterxml.jackson.databind.JsonSerializer;
import java.io.IOException;
import kotlin.C0q2;
import kotlin.C0qR;
import kotlin.C1rx;
import kotlin.C1sS;

/* loaded from: classes2.dex */
public class MessageSerializer extends JsonSerializer<Message> {
    static {
        C1rx.A06.putIfAbsent(Message.class, new MessageSerializer());
    }

    public static void serializeFields(Message message, C0qR c0qR, C0q2 c0q2) throws IOException {
        C1sS.A03(c0qR, "body", message.mBody);
        C1sS.A03(c0qR, "messageId", message.mMessageId);
        long j = message.mActorId;
        c0qR.A0W("senderId");
        c0qR.A0R(j);
        long j2 = message.mTimestamp;
        c0qR.A0W("timestamp");
        c0qR.A0R(j2);
        C1sS.A03(c0qR, "status", message.mStatus);
        boolean z = message.mIsSending;
        c0qR.A0W("isSending");
        c0qR.A0d(z);
        C1sS.A03(c0qR, "type", message.mType);
        long j3 = message.mOfflineThreadingId;
        c0qR.A0W("offlineThreadingId");
        c0qR.A0R(j3);
        Attachment[] attachmentArr = message.mAttachments;
        if (attachmentArr != null) {
            c0qR.A0W("attachments");
            C1sS.A04(attachmentArr, c0qR, c0q2);
        }
    }

    @Override // com.fasterxml.jackson.databind.JsonSerializer
    public void serialize(Message message, C0qR c0qR, C0q2 c0q2) throws IOException {
        if (message == null) {
            c0qR.A0K();
        }
        c0qR.A0M();
        serializeFields(message, c0qR, c0q2);
        c0qR.A0J();
    }
}
