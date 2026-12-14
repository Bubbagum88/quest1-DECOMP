package com.oculus.panelapp.messenger.views;

import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.messengervr.interfaces.MessengerMessage;
import com.oculus.panelapp.messenger.MessengerPanelApp;
import java.util.List;
import kotlin.AnonymousClass002;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C1Gf;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class MessageHelper {
    public static final int MAX_MESSAGES_TO_LOOKBACK = 7;

    public static boolean isSentByViewer(MessengerPanelApp messengerPanelApp, @Nullable MessengerMessage messengerMessage) {
        String userID;
        return (messengerMessage == null || (userID = C1Gc.A0a(messengerPanelApp).getUserID()) == null || Long.parseLong(userID) != messengerMessage.getSenderId()) ? false : true;
    }

    @Nullable
    public static MessengerMessage mostRecentMessageFromOthersIn(List<MessengerMessage> list, MessengerPanelApp messengerPanelApp) {
        MessengerMessage messengerMessage;
        if (!list.isEmpty()) {
            if (list.size() >= 7) {
                list = list.subList(C1Gf.A06(list, 7), list.size());
            }
            int size = list.size();
            do {
                size--;
                if (size >= 0) {
                    messengerMessage = list.get(size);
                }
            } while (isSentByViewer(messengerPanelApp, messengerMessage));
            return messengerMessage;
        }
        return null;
    }

    @Nullable
    public static MessengerMessage mostRecentMessageIn(List<MessengerMessage> list) {
        if (list.isEmpty()) {
            return null;
        }
        return list.get(C1Gd.A08(list));
    }

    public static List<MessengerMessage> mostRecentMessagesIn(List<MessengerMessage> list, Integer num) {
        if (!list.isEmpty()) {
            int size = list.size();
            int intValue = num.intValue();
            if (size >= intValue) {
                return AnonymousClass002.A07(list.subList(C1Gf.A06(list, intValue), list.size()));
            }
        }
        return list;
    }
}
