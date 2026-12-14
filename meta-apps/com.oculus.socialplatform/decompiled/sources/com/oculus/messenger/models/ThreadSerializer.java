package com.oculus.messenger.models;

import androidx.core.app.NotificationCompat$CarExtender;
import com.fasterxml.jackson.databind.JsonSerializer;
import com.oculus.messenger.service.MessengerService;
import java.io.IOException;
import kotlin.C0q2;
import kotlin.C0qR;
import kotlin.C1rx;
import kotlin.C1sS;

/* loaded from: classes2.dex */
public class ThreadSerializer extends JsonSerializer<Thread> {
    static {
        C1rx.A06.putIfAbsent(Thread.class, new ThreadSerializer());
    }

    public static void serializeFields(Thread thread, C0qR c0qR, C0q2 c0q2) throws IOException {
        long j = thread.mThreadKey;
        c0qR.A0W("threadId");
        c0qR.A0R(j);
        C1sS.A03(c0qR, "name", thread.mName);
        long j2 = thread.mUpdatedTime;
        c0qR.A0W("updatedTimestamp");
        c0qR.A0R(j2);
        long j3 = thread.mMuteExpireTime;
        c0qR.A0W("muteExpireTime");
        c0qR.A0R(j3);
        boolean z = thread.mIsArchived;
        c0qR.A0W("isArchived");
        c0qR.A0d(z);
        boolean z2 = thread.mIsUnread;
        c0qR.A0W("isUnread");
        c0qR.A0d(z2);
        C1sS.A03(c0qR, MessengerService.GetNonInboxThreadsParamKeys.FOLDER, thread.mFolder);
        Message[] messageArr = thread.mMessages;
        if (messageArr != null) {
            c0qR.A0W(NotificationCompat$CarExtender.KEY_MESSAGES);
            C1sS.A04(messageArr, c0qR, c0q2);
        }
        Participant[] participantArr = thread.mParticipants;
        if (participantArr != null) {
            c0qR.A0W(NotificationCompat$CarExtender.KEY_PARTICIPANTS);
            C1sS.A04(participantArr, c0qR, c0q2);
        }
        C1sS.A03(c0qR, "type", thread.mType);
    }

    @Override // com.fasterxml.jackson.databind.JsonSerializer
    public void serialize(Thread thread, C0qR c0qR, C0q2 c0q2) throws IOException {
        if (thread == null) {
            c0qR.A0K();
        }
        c0qR.A0M();
        serializeFields(thread, c0qR, c0q2);
        c0qR.A0J();
    }
}
