package kotlin;

import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000\u0012\n\u0002\u0018\u0002\n\u0002\u0010\u0010\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u000b\b\u0086\u0001\u0018\u00002\b\u0012\u0004\u0012\u00020\u00000\u0001B\u000f\b\u0002\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004R\u0011\u0010\u0002\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0005\u0010\u0006j\u0002\b\u0007j\u0002\b\bj\u0002\b\tj\u0002\b\nj\u0002\b\u000bj\u0002\b\fj\u0002\b\r¨\u0006\u000e"}, d2 = {"Lcom/facebook/assistant/sdk/app/smartcomms/logging/ServicePoint;", "", "pointName", "", "(Ljava/lang/String;ILjava/lang/String;)V", "getPointName", "()Ljava/lang/String;", "Connected", "Connecting", "ReplyBinding", "Disconnected", "Disconnecting", "Initialized", "Unknown", "fbandroid.java.com.facebook.assistant.sdk.app.smartcomms.logging.logging"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* renamed from: X.3e9, reason: invalid class name */
/* loaded from: classes2.dex */
public enum C3e9 {
    Connected("service_connected"),
    Connecting("service_connecting"),
    ReplyBinding("service_reply_binding"),
    Disconnected("service_disconnected"),
    Disconnecting("service_disconnecting"),
    Initialized("service_server_initialized"),
    Unknown("service_unknown");


    @NotNull
    public final String pointName;

    @NotNull
    public final String getPointName() {
        return this.pointName;
    }

    C3e9(String str) {
        this.pointName = str;
    }
}
