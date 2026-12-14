package com.oculus.messenger.models;

import com.fasterxml.jackson.databind.JsonSerializer;
import java.io.IOException;
import kotlin.C0q2;
import kotlin.C0qR;
import kotlin.C1rx;
import kotlin.C1sS;

/* loaded from: classes2.dex */
public class AttachmentSerializer extends JsonSerializer<Attachment> {
    static {
        C1rx.A06.putIfAbsent(Attachment.class, new AttachmentSerializer());
    }

    public static void serializeFields(Attachment attachment, C0qR c0qR, C0q2 c0q2) throws IOException {
        long j = attachment.mAttachmentId;
        c0qR.A0W("attachmentId");
        c0qR.A0R(j);
        C1sS.A03(c0qR, "attachmentType", attachment.mAttachmentType);
    }

    @Override // com.fasterxml.jackson.databind.JsonSerializer
    public void serialize(Attachment attachment, C0qR c0qR, C0q2 c0q2) throws IOException {
        if (attachment == null) {
            c0qR.A0K();
        }
        c0qR.A0M();
        serializeFields(attachment, c0qR, c0q2);
        c0qR.A0J();
    }
}
