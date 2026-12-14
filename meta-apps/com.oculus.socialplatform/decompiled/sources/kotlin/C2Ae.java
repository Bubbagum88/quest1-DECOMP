package kotlin;

import android.net.Uri;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000\u001c\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0002\b\u0005\n\u0002\u0018\u0002\n\u0002\b\u0010\bÆ\u0002\u0018\u00002\u00020\u0001:\u0003\u0017\u0018\u0019B\u0007\b\u0002¢\u0006\u0002\u0010\u0002R\u000e\u0010\u0003\u001a\u00020\u0004X\u0086T¢\u0006\u0002\n\u0000R\u000e\u0010\u0005\u001a\u00020\u0004X\u0086T¢\u0006\u0002\n\u0000R\u000e\u0010\u0006\u001a\u00020\u0004X\u0086T¢\u0006\u0002\n\u0000R\u000e\u0010\u0007\u001a\u00020\u0004X\u0086T¢\u0006\u0002\n\u0000R\u000e\u0010\b\u001a\u00020\u0004X\u0086T¢\u0006\u0002\n\u0000R\u0011\u0010\t\u001a\u00020\n¢\u0006\b\n\u0000\u001a\u0004\b\u000b\u0010\fR\u000e\u0010\r\u001a\u00020\u0004X\u0086T¢\u0006\u0002\n\u0000R\u000e\u0010\u000e\u001a\u00020\u0004X\u0086T¢\u0006\u0002\n\u0000R\u0011\u0010\u000f\u001a\u00020\n¢\u0006\b\n\u0000\u001a\u0004\b\u0010\u0010\fR\u000e\u0010\u0011\u001a\u00020\u0004X\u0086T¢\u0006\u0002\n\u0000R\u000e\u0010\u0012\u001a\u00020\u0004X\u0086T¢\u0006\u0002\n\u0000R\u000e\u0010\u0013\u001a\u00020\u0004X\u0086T¢\u0006\u0002\n\u0000R\u0011\u0010\u0014\u001a\u00020\n¢\u0006\b\n\u0000\u001a\u0004\b\u0015\u0010\fR\u000e\u0010\u0016\u001a\u00020\u0004X\u0086T¢\u0006\u0002\n\u0000¨\u0006\u001a"}, d2 = {"Lcom/facebook/messaging/push/dedup/constants/MessagePushDedupConstants;", "", "()V", "COL_APP_ID", "", "COL_MUTE_STATUS", "COL_TIMESTAMP", "COL_USER_ID", "FB_DEBUG_AUTHORITY", "FB_DEBUG_CONTENT_URI", "Landroid/net/Uri;", "getFB_DEBUG_CONTENT_URI", "()Landroid/net/Uri;", "FB_DEBUG_PACKAGE_NAME", "FB_RELEASE_AUTHORITY", "FB_RELEASE_CONTENT_URI", "getFB_RELEASE_CONTENT_URI", "FB_RELEASE_PACKAGE_NAME", "MESSENGER_PACKAGE_NAME", "MSGR_AUTHORITY", "MSGR_CONTENT_URI", "getMSGR_CONTENT_URI", "PROVIDER_SHORT_NAME", "AppPushStatus", "PushDedupDecision", "PushDedupSourceApp", "fbandroid.java.com.facebook.messaging.push.dedup.constants.constants"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* renamed from: X.2Ae, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2Ae {

    @NotNull
    public static final Uri A00;

    @NotNull
    public static final Uri A01;

    @NotNull
    public static final Uri A02;

    static {
        Uri A002 = C16T.A00("content://com.facebook.katana.ClientMessagePushDedupInfoProvider/mutestatus");
        C2PO.A0E(A002);
        A01 = A002;
        Uri A003 = C16T.A00("content://com.facebook.wakizashi.ClientMessagePushDedupInfoProvider/mutestatus");
        C2PO.A0E(A003);
        A00 = A003;
        Uri A004 = C16T.A00("content://com.facebook.orca.ClientMessagePushDedupInfoProvider/mutestatus");
        C2PO.A0E(A004);
        A02 = A004;
    }
}
