package X;

/* renamed from: X.0oj, reason: invalid class name */
/* loaded from: classes2.dex */
public enum C0oj {
    Send("send"),
    SendWithout("send_without"),
    InputLength("input_length"),
    ChosenIndex("chosen_index"),
    ServiceStart("service_start"),
    ServiceStop("service_stop"),
    Model("model"),
    SmartReply("smart_reply"),
    SmartCompose("smart_compose");

    public final String module;

    public final boolean match(String str) {
        C02940Rv.A07(str, 0);
        return str.equals(this.module);
    }

    C0oj(String str) {
        this.module = str;
    }

    public final String getModule() {
        return this.module;
    }
}
