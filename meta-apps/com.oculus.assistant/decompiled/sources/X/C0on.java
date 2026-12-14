package X;

/* renamed from: X.0on, reason: invalid class name */
/* loaded from: classes2.dex */
public enum C0on {
    Connected("service_connected"),
    Connecting("service_connecting"),
    ReplyBinding("service_reply_binding"),
    Disconnected("service_disconnected"),
    Disconnecting("service_disconnecting"),
    Initialized("service_server_initialized"),
    Unknown("service_unknown");

    public final String pointName;

    C0on(String str) {
        this.pointName = str;
    }

    public final String getPointName() {
        return this.pointName;
    }
}
