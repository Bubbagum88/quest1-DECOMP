package kotlin;

import com.facebook.messaging.push.dedup.constants.MessagePushDedupConstants$PushDedupSourceApp;
import com.oculus.legacygraphql.methods.contract.SocialDBContract;
import kotlin.Metadata;

@Metadata(d1 = {"\u0000@\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0002\b\u0004\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\t\n\u0000\bÆ\u0002\u0018\u00002\u00020\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002J\u0014\u0010\u0003\u001a\u0004\u0018\u00010\u00042\b\b\u0001\u0010\u0005\u001a\u00020\u0006H\u0002J\u0014\u0010\u0007\u001a\u0004\u0018\u00010\u00062\b\b\u0001\u0010\b\u001a\u00020\u0006H\u0007J\u0015\u0010\t\u001a\u00070\u0006¢\u0006\u0002\b\n2\u0006\u0010\u000b\u001a\u00020\fH\u0007J\u001a\u0010\r\u001a\u00020\u000e2\u0006\u0010\u000b\u001a\u00020\f2\b\b\u0001\u0010\b\u001a\u00020\u0006H\u0007J\"\u0010\u000f\u001a\u00020\u000e2\u0006\u0010\u000b\u001a\u00020\f2\u0006\u0010\u0010\u001a\u00020\u00062\b\b\u0001\u0010\b\u001a\u00020\u0006H\u0007J\"\u0010\u0011\u001a\u00020\u000e2\u0006\u0010\u000b\u001a\u00020\f2\u0006\u0010\u0010\u001a\u00020\u00062\b\b\u0001\u0010\b\u001a\u00020\u0006H\u0007J-\u0010\u0012\u001a\u00070\u0006¢\u0006\u0002\b\u00132\u0006\u0010\u000b\u001a\u00020\f2\u0006\u0010\u0014\u001a\u00020\u00152\u0006\u0010\u0010\u001a\u00020\u00062\u0006\u0010\u0016\u001a\u00020\u0017H\u0002¨\u0006\u0018"}, d2 = {"Lcom/facebook/messaging/push/dedup/util/MessagePushDedupUtil;", "", "()V", "getAppSsoSource", "Llibraries/access/src/main/base/common/SsoSource;", "sourceApp", "", "getFBPackageName", "targetApp", "getSourceApp", "Lcom/facebook/messaging/push/dedup/constants/MessagePushDedupConstants$PushDedupSourceApp;", "context", "Landroid/content/Context;", "isAppInstalled", "", "isAppPushable", SocialDBContract.Presence.ARG_USER_ID, "isCurrentUserActiveOnApp", "queryPushStatusFromUri", "Lcom/facebook/messaging/push/dedup/constants/MessagePushDedupConstants$AppPushStatus;", "uri", "Landroid/net/Uri;", "appId", "", "fbandroid.java.com.facebook.messaging.push.dedup.util.util"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* renamed from: X.2Ac, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2Ac {
    public static final C4UP A00(@MessagePushDedupConstants$PushDedupSourceApp String str) {
        int hashCode = str.hashCode();
        if (hashCode == -1599727917) {
            if (str.equals("MESSENGER_ANDROID_NATIVE")) {
                return C4UP.MESSENGER;
            }
            return null;
        }
        if (hashCode == -888336056) {
            if (str.equals("FACEBOOK_ANDROID_NATIVE_RELEASE")) {
                return C4UP.FACEBOOK;
            }
            return null;
        }
        if (hashCode == 1823006676 && str.equals("FACEBOOK_ANDROID_NATIVE_DEBUG")) {
            return C4UP.FACEBOOK_DEBUG;
        }
        return null;
    }
}
