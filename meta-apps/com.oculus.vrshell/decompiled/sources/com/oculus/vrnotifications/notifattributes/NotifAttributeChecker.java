package com.oculus.vrnotifications.notifattributes;

import android.annotation.SuppressLint;
import com.facebook.infer.annotation.Nullsafe;
import java.util.HashSet;
import jp.co.omronsoft.iwnnime.ml.iwnn.iWnnEngine;

@SuppressLint({"BadMethodUse-android.util.Log.e"})
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class NotifAttributeChecker {
    private static final String TAG = "NotifAttributeChecker";
    private static final HashSet<String> PROGRESS_NOTIF_PKGS = new HashSet<String>() { // from class: com.oculus.vrnotifications.notifattributes.NotifAttributeChecker.1
        {
            add("com.oculus.notification_proxy");
            add("com.oculus.browser");
        }
    };
    private static final HashSet<Integer> SAFETY_NOTIFICATIONS = new HashSet<Integer>() { // from class: com.oculus.vrnotifications.notifattributes.NotifAttributeChecker.2
        {
            add(4097);
            add(4100);
        }
    };
    private static final HashSet<Integer> CRITICAL_NOTIFICATIONS = new HashSet<Integer>() { // from class: com.oculus.vrnotifications.notifattributes.NotifAttributeChecker.3
        {
            add(Integer.valueOf(iWnnEngine.CorrectType.CORRECT_YOSOKU_ON));
            add(4099);
            add(4104);
            add(4105);
            add(4112);
            add(4098);
            add(4113);
        }
    };
    private static final HashSet<String> CALLING_DURATION_NOTIFICATIONS = new HashSet<String>() { // from class: com.oculus.vrnotifications.notifattributes.NotifAttributeChecker.4
        {
            add("oculus_messenger_call_incoming");
            add("oculus_party_ringing_invite");
        }
    };
    private static final HashSet<String> EXTENDED_DURATION_NOTIFICATIONS = new HashSet<String>() { // from class: com.oculus.vrnotifications.notifattributes.NotifAttributeChecker.5
        {
            add("oculus_party_invite_silent");
            add("oculus_party_ringing_invite");
            add("oculus_party_update_SetDestination");
            add("oculus_follow_request");
            add("local_follow_back_upsell");
            add("oc_pending_follow_request_reminder");
        }
    };
    private static final HashSet<String> LONG_DURATION_NOTIFICATIONS = new HashSet<String>() { // from class: com.oculus.vrnotifications.notifattributes.NotifAttributeChecker.6
        {
            add("oculus_follow_request");
            add("local_follow_back_upsell");
            add("oc_pending_follow_request_reminder");
            add("oculus_timer");
        }
    };
    private static final HashSet<String> LONG_DURATION_NOTIFICATIONS_OVERLAY = new HashSet<String>() { // from class: com.oculus.vrnotifications.notifattributes.NotifAttributeChecker.7
        {
            add("oculus_vr_messaging_new_message");
            add("oculus_messaging_new_message");
            add("oculus_party_ringing_invite");
        }
    };
    private static final HashSet<String> CALLING_SOUND_LOOP_NOTIFICATIONS = new HashSet<String>() { // from class: com.oculus.vrnotifications.notifattributes.NotifAttributeChecker.8
        {
            add("oculus_messenger_call_incoming");
            add("oculus_party_invite_silent");
            add("oculus_party_ringing_invite");
        }
    };
    public static final HashSet<String> BYPASS_IMMERSIVE_DND_NOTIFICATIONS = new HashSet<String>() { // from class: com.oculus.vrnotifications.notifattributes.NotifAttributeChecker.9
        {
            add("oculus_party_ringing_invite");
            add("oculus_party_update_SetDestination");
            add("oculus_party_update_HomeOpen");
            add("oculus_party_update_HomeClose");
            add("oculus_achievement_unlock");
            add("oculus_event_start");
            add("oculus_cowatching_invite");
        }
    };
    private static final HashSet<String> FIRST_PARTY_SYSTEM_APPS = new HashSet<String>() { // from class: com.oculus.vrnotifications.notifattributes.NotifAttributeChecker.10
        {
            add("com.oculus.assistant");
            add("com.oculus.browser");
            add("com.oculus.calendar");
            add("com.oculus.companion.server");
            add("com.oculus.guardian");
            add("com.oculus.explore");
            add("com.oculus.horizon");
            add("com.oculus.mediaplayer");
            add("com.oculus.notification_proxy");
            add("com.oculus.ocms");
            add("com.oculus.remotedesktop");
            add("com.oculus.vrshell");
            add("com.oculus.vrshell.home");
            add("com.oculus.shellenv");
            add("com.oculus.socialplatform");
            add("com.oculus.store");
            add("com.oculus.systemactivities");
            add("com.oculus.systemdriver");
            add("com.oculus.systemsearch");
            add("com.oculus.systemutilities");
            add("com.oculus.systemux");
            add("com.oculus.presence");
            add("com.oculus.metacam");
        }
    };
}
