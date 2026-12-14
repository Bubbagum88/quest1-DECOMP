package com.oculus.panelapp.messenger.util;

import com.facebook.infer.annotation.Nullsafe;
import com.oculus.messengervr.fbshared.models.FBMessengerMessage;
import com.oculus.messengervr.interfaces.BlockedByViewerStatus;
import com.oculus.messengervr.interfaces.EncryptionType;
import com.oculus.messengervr.interfaces.MessengerMessage;
import com.oculus.messengervr.interfaces.MessengerParticipant;
import com.oculus.messengervr.interfaces.MessengerThread;
import com.oculus.messengervr.interfaces.ThreadType;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;
import kotlin.AnonymousClass001;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C1Gf;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class ThreadHelper {
    public static MessengerMessage[] genChatMigrationAdminMessage(long j) {
        FBMessengerMessage.Builder builder = new FBMessengerMessage.Builder();
        builder.mMessageId = "";
        builder.setDisplayedContentTypes(32L);
        builder.mDisplayedContentTypes = MessengerMessage.DisplayedContentType.ADMIN;
        builder.mIsAdminMessage = true;
        builder.mMessageStatus = MessengerMessage.MessageStatus.DELIVERED;
        builder.mText = "You can add reaction and reply to new messages. Any messages before this are read-only.";
        builder.mSenderId = C1Gd.A0b();
        builder.mSenderName = "";
        builder.mSenderProfilePictureUrl = "";
        builder.mTimestampMs = Long.valueOf(j);
        builder.setAttachmentType(0);
        builder.mAttachmentImageUrls = new String[]{"", ""};
        builder.mEncryptionType = EncryptionType.OPEN;
        builder.setIsUnsent(false);
        return new MessengerMessage[]{builder.build()};
    }

    public static MessengerParticipant getOtherThreadParticipant(String str, List<MessengerParticipant> list) {
        return C1Gf.A0M(list.get(0)).equals(str) ? list.get(1) : list.get(0);
    }

    public static List<MessengerParticipant> getBlockedParticipants(List<MessengerParticipant> list) {
        ArrayList A0m = AnonymousClass001.A0m();
        for (MessengerParticipant messengerParticipant : list) {
            if (messengerParticipant.getBlockedByViewerStatus() == BlockedByViewerStatus.FULLY_BLOCKED || messengerParticipant.getBlockedByViewerStatus() == BlockedByViewerStatus.MESSAGE_BLOCKED) {
                A0m.add(messengerParticipant);
            }
        }
        return A0m;
    }

    public static boolean isGroupContainingBlockedThread(MessengerThread messengerThread, List<MessengerParticipant> list) {
        return isGroupThread(messengerThread) && list.size() > 0;
    }

    public static boolean isGroupThread(MessengerThread messengerThread) {
        return AnonymousClass001.A1Z(messengerThread.getThreadType(), ThreadType.GROUP);
    }

    public static boolean isInParticipants(List<MessengerParticipant> list, String str) {
        Iterator<MessengerParticipant> it = list.iterator();
        while (it.hasNext()) {
            if (C1Gf.A0M(it.next()).equals(str)) {
                return true;
            }
        }
        return false;
    }

    public static boolean isOneOnOneBlockedThread(MessengerThread messengerThread, List<MessengerParticipant> list) {
        return isOneOnOneThread(messengerThread) && list.size() == 1;
    }

    public static boolean isOneOnOneThread(MessengerThread messengerThread) {
        return messengerThread.getThreadType() == ThreadType.ONE_TO_ONE || messengerThread.getThreadType() == ThreadType.SECURE_MESSAGE_OVER_WA_ONE_TO_ONE;
    }

    public static boolean isSelfThread(MessengerThread messengerThread, List<MessengerParticipant> list) {
        return list.size() == 1 && list.get(0).getParticipantId() == C1Gc.A0B(messengerThread);
    }
}
