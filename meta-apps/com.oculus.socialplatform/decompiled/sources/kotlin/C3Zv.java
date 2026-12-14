package kotlin;

import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000\u0012\n\u0002\u0018\u0002\n\u0002\u0010\u0010\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u0012\b\u0086\u0001\u0018\u00002\b\u0012\u0004\u0012\u00020\u00000\u0001B\u000f\b\u0002\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004R\u0011\u0010\u0002\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0005\u0010\u0006j\u0002\b\u0007j\u0002\b\bj\u0002\b\tj\u0002\b\nj\u0002\b\u000bj\u0002\b\fj\u0002\b\rj\u0002\b\u000ej\u0002\b\u000fj\u0002\b\u0010j\u0002\b\u0011j\u0002\b\u0012j\u0002\b\u0013j\u0002\b\u0014¨\u0006\u0015"}, d2 = {"Lcom/facebook/assistant/sdk/app/smartcomms/logging/EventType;", "", "value", "", "(Ljava/lang/String;ILjava/lang/String;)V", "getValue", "()Ljava/lang/String;", "SmartReplySuggested", "SmartReplyClicked", "SmartReplySent", "SmartReplyQueried", "SmartReplyError", "SmartReplyNoCandidatesReceived", "SmartComposeError", "SmartComposeSuggested", "SmartComposeReceived", "SmartComposeMatched", "SmartComposeClicked", "SmartComposeSent", "SmartComposeQueried", "SmartComposeNoCandidatesReceived", "fbandroid.java.com.facebook.assistant.sdk.app.smartcomms.logging.logging"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* renamed from: X.3Zv, reason: invalid class name */
/* loaded from: classes2.dex */
public enum C3Zv {
    SmartReplySuggested("smart_reply_suggested"),
    SmartReplyClicked("smart_reply_clicked"),
    SmartReplySent("smart_reply_sent"),
    SmartReplyQueried("smart_reply_queried"),
    SmartReplyError("smart_reply_error"),
    SmartReplyNoCandidatesReceived("smart_reply_no_candidates_received"),
    SmartComposeError("smart_compose_error"),
    SmartComposeSuggested("smart_compose_suggested"),
    SmartComposeReceived("smart_compose_received"),
    SmartComposeMatched("smart_compose_matched"),
    SmartComposeClicked("smart_compose_clicked"),
    SmartComposeSent("smart_compose_sent"),
    SmartComposeQueried("smart_compose_queried"),
    SmartComposeNoCandidatesReceived("smart_compose_no_candidates_received");


    @NotNull
    public final String value;

    @NotNull
    public final String getValue() {
        return this.value;
    }

    C3Zv(String str) {
        this.value = str;
    }
}
