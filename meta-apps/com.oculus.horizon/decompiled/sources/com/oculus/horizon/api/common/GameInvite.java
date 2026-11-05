package com.oculus.horizon.api.common;

import kotlin.C09x;

/* loaded from: classes2.dex */
public class GameInvite extends Invite {
    public String application_id;
    public String application_name;
    public String application_photo;
    public String room_id;

    public static GameInvite fromNotificationResponse(String str, String str2) {
        GameInvite gameInvite = (GameInvite) new C09x().A06(GameInvite.class, str2);
        gameInvite.notification_id = str;
        return gameInvite;
    }
}
