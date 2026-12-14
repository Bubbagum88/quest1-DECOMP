package kotlin;

import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000\u001a\n\u0002\u0018\u0002\n\u0002\u0010\u0010\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u0004\n\u0002\u0010\u000b\n\u0002\b\u000b\b\u0086\u0001\u0018\u00002\b\u0012\u0004\u0012\u00020\u00000\u0001B\u000f\b\u0002\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004J\u000e\u0010\u0007\u001a\u00020\b2\u0006\u0010\t\u001a\u00020\u0003R\u0011\u0010\u0002\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0005\u0010\u0006j\u0002\b\nj\u0002\b\u000bj\u0002\b\fj\u0002\b\rj\u0002\b\u000ej\u0002\b\u000fj\u0002\b\u0010j\u0002\b\u0011j\u0002\b\u0012¨\u0006\u0013"}, d2 = {"Lcom/facebook/assistant/sdk/app/smartcomms/logging/LoggingPoint;", "", "module", "", "(Ljava/lang/String;ILjava/lang/String;)V", "getModule", "()Ljava/lang/String;", "match", "", "value", "Send", "SendWithout", "InputLength", "ChosenIndex", "ServiceStart", "ServiceStop", "Model", "SmartReply", "SmartCompose", "fbandroid.java.com.facebook.assistant.sdk.app.smartcomms.logging.logging"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* renamed from: X.3dz, reason: invalid class name */
/* loaded from: classes2.dex */
public enum C3dz {
    Send("send"),
    SendWithout("send_without"),
    InputLength("input_length"),
    ChosenIndex("chosen_index"),
    ServiceStart("service_start"),
    ServiceStop("service_stop"),
    Model("model"),
    SmartReply("smart_reply"),
    SmartCompose("smart_compose");


    @NotNull
    public final String module;

    public final boolean match(@NotNull String value) {
        C2PO.A0K(value, 0);
        return value.equals(this.module);
    }

    @NotNull
    public final String getModule() {
        return this.module;
    }

    C3dz(String str) {
        this.module = str;
    }
}
