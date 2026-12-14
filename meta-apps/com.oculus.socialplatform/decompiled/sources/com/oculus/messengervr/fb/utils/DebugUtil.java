package com.oculus.messengervr.fb.utils;

import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.messengervr.interfaces.MessengerMessage;
import java.util.Iterator;
import java.util.Set;
import kotlin.AnonymousClass002;
import kotlin.C03K;
import kotlin.C1Jz;
import kotlin.C1K2;
import kotlin.C1LA;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class DebugUtil {
    public static boolean hasCapability(long j, int i) {
        long j2 = 1 << i;
        return (j & j2) == j2;
    }

    public static boolean hasMessageCapability(@Nullable Integer num) {
        if (num == null) {
            return false;
        }
        return hasCapability(num.intValue(), 0);
    }

    public static void logMessageList(String str, MessengerMessage[] messengerMessageArr) {
        for (MessengerMessage messengerMessage : messengerMessageArr) {
            messengerMessage.getMessageId();
            messengerMessage.getTimestampMs();
            messengerMessage.getText();
            messengerMessage.getAttachmentType().toString();
        }
    }

    public static String contactsBlockedByViewerStatus(int i) {
        if (i == 0) {
            return "UNBLOCKED";
        }
        if (i == 1) {
            return "MESSAGE_BLOCKED";
        }
        if (i == 2) {
            return "FULLY_BLOCKED";
        }
        throw AnonymousClass002.A05(C03K.A03("blockedByViewerStatus not recognized: ", i));
    }

    public static void logContactList(String str, C1K2 c1k2) {
        c1k2.mResultSet.getCount();
        for (int i = 0; i < C1Jz.A00(c1k2); i++) {
            c1k2.mResultSet.getLong(i, 1);
            c1k2.mResultSet.getString(i, 5);
            contactsBlockedByViewerStatus(c1k2.mResultSet.getInteger(i, 0));
            c1k2.mResultSet.getNullableInteger(i, 18);
        }
    }

    public static void logThreadList(String str, C1LA c1la) {
        c1la.mResultSet.getCount();
        for (int i = 0; i < C1Jz.A00(c1la); i++) {
            c1la.mResultSet.getNullableLong(i, 4);
            c1la.mResultSet.getString(i, 8);
        }
    }

    public static void logStoredProcedureNames(String str, Set<String> set) {
        set.size();
        Iterator<String> it = set.iterator();
        while (it.hasNext()) {
            it.next();
        }
    }

    public static void logMessageLoadMoreState(String str, int i, int i2) {
    }
}
