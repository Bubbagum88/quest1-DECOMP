package kotlin;

/* renamed from: X.2Z7, reason: invalid class name */
/* loaded from: classes2.dex */
public enum C2Z7 {
    ACKNOWLEDGED_DELIVERY(0),
    PROCESSING_LASTACTIVE_PRESENCEINFO(1),
    EXACT_KEEPALIVE(2),
    REQUIRES_JSON_UNICODE_ESCAPES(3),
    DELTA_SENT_MESSAGE_ENABLED(4),
    USE_ENUM_TOPIC(5),
    SUPPRESS_GETDIFF_IN_CONNECT(6),
    USE_THRIFT_FOR_INBOX(7),
    USE_SEND_PINGRESP(8),
    REQUIRE_REPLAY_PROTECTION(9),
    DATA_SAVING_MODE(10),
    TYPING_OFF_WHEN_SENDING_MESSAGE(11),
    PERMISSION_USER_AUTH_CODE(12),
    FBNS_EXPLICIT_DELIVERY_ACK(13),
    IS_LARGE_PAYLOAD_SUPPORTED(14),
    IS_MQTT_TOPIC_EXTENSION_SUPPORTED(15);

    public final byte mPosition;

    public long getMask() {
        return 1 << this.mPosition;
    }

    public long getPosition() {
        return this.mPosition;
    }

    C2Z7(int i) {
        if (!AnonymousClass001.A1Q(i) || i >= 64) {
            throw AnonymousClass002.A02();
        }
        this.mPosition = (byte) i;
    }
}
