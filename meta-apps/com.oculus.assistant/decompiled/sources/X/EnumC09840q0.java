package X;

/* renamed from: X.0q0, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public enum EnumC09840q0 {
    ERROR(0),
    SUBMIT(1),
    SUBMIT_FINISH(2),
    LAUNCH(3),
    START(4),
    MATCH(5),
    MATCH_REJECTED(6),
    CHECKIN(7),
    CHECKIN_ACCEPTED(8),
    CHECKIN_REJECTED(9),
    DOWNLOAD_DATASET(10),
    DOWNLOAD_TASK(11),
    EXECUTE(12),
    EXECUTE_FINISH(13),
    REPORT(14),
    UPLOAD(15),
    FINISH(16),
    CANCEL(17),
    TERMINATE(18),
    KILL_PROCESS(19),
    EARLY_TERMINATE(20),
    PUBLISH(21);

    public final int value;

    EnumC09840q0(int i) {
        this.value = i;
    }

    public static EnumC09840q0 fromInt(int i) {
        for (EnumC09840q0 enumC09840q0 : values()) {
            if (enumC09840q0.value == i) {
                return enumC09840q0;
            }
        }
        throw AnonymousClass000.A09("Unsupported event!");
    }

    public int getValue() {
        return this.value;
    }
}
