package com.oculus.horizon.api.common;

import kotlin.C06E;

/* loaded from: classes3.dex */
public class PartyInvite extends Invite {
    public String party_id;

    public static PartyInvite fromNotificationResponse(String str, String str2) {
        PartyInvite partyInvite = (PartyInvite) new C06E().A05(str2, PartyInvite.class);
        partyInvite.notification_id = str;
        return partyInvite;
    }
}
