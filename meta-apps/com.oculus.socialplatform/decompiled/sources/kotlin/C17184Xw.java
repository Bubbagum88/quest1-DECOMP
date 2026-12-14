package kotlin;

import com.oculus.assistant.api.OculusAssistantMessageTypes;
import com.oculus.graphql.oculus.people.OCChatsUnreadThreadsCountQueryImpl;

/* renamed from: X.4Xw, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes3.dex */
public final class C17184Xw {
    public static String A00(int i) {
        switch (i) {
            case 0:
                return "Query returned null result!";
            case 1:
                return "last_active_messages_status";
            case 2:
                return OCChatsUnreadThreadsCountQueryImpl.QUERY_NAME;
            case 3:
                return "friends_search";
            case 4:
                return "has_previous_page";
            case 5:
                return "network_type";
            case 6:
                return OculusAssistantMessageTypes.DictationConfiguration.SERVICE_NAME;
            case 7:
                return "vr_has_active_link_sharing";
            case 8:
                return "vr_invited_parties";
            case 9:
                return "vr_invited_users";
            case 10:
                return "vr_is_vr_user";
            case 11:
                return "vr_join_policy";
            case 12:
                return "vr_most_recent_presence";
            case 13:
                return "vr_party_users";
            default:
                return "vr_presence_status";
        }
    }
}
