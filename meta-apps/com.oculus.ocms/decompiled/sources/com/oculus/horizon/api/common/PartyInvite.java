package com.oculus.horizon.api.common;

import kotlin.C03760hc;

/* loaded from: classes2.dex */
public class PartyInvite extends Invite {
    public String party_id;

    public static PartyInvite fromNotificationResponse(String str, String str2) {
        PartyInvite partyInvite = (PartyInvite) new C03760hc().A06(PartyInvite.class, str2);
        partyInvite.notification_id = str;
        return partyInvite;
    }
}
