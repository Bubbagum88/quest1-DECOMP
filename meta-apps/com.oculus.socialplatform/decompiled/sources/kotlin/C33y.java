package kotlin;

import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000\u0012\n\u0002\u0018\u0002\n\u0002\u0010\u0010\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u0007\b\u0086\u0001\u0018\u00002\b\u0012\u0004\u0012\u00020\u00000\u0001B\u000f\b\u0002\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004R\u0011\u0010\u0002\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0005\u0010\u0006j\u0002\b\u0007j\u0002\b\bj\u0002\b\t¨\u0006\n"}, d2 = {"Lcom/facebook/assistant/sdk/app/smartcomms/logging/ErrorType;", "", "value", "", "(Ljava/lang/String;ILjava/lang/String;)V", "getValue", "()Ljava/lang/String;", "DEAD_OBJECT", "REMOTE_EXCEPTION", "MULTIPLE_REQUESTS_WITH_OLD_RESULT_RETURNED", "fbandroid.java.com.facebook.assistant.sdk.app.smartcomms.logging.logging"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* renamed from: X.33y, reason: invalid class name */
/* loaded from: classes2.dex */
public enum C33y {
    DEAD_OBJECT("dead_object"),
    REMOTE_EXCEPTION("remote_exception"),
    MULTIPLE_REQUESTS_WITH_OLD_RESULT_RETURNED("multiple_requests_with_old_result_returned");


    @NotNull
    public final String value;

    @NotNull
    public final String getValue() {
        return this.value;
    }

    C33y(String str) {
        this.value = str;
    }
}
