package kotlin;

/* renamed from: X.0XD, reason: invalid class name */
/* loaded from: classes.dex */
public enum C0XD implements InterfaceC05820kd {
    ServiceName("sn", String.class),
    ClientCoreName("cn", String.class),
    NotificationStoreName("nsn", String.class),
    Country("ct", String.class),
    NetworkType("nt", String.class),
    NetworkSubtype("ns", String.class),
    ConnectionQuality("cq", String.class),
    AppState("as", String.class),
    ScreenState("ss", String.class),
    YearClass("yc", String.class),
    MqttGKs("gk", String.class),
    MqttQEs("qe", String.class),
    MqttFlags("f", String.class),
    IsEmployee("e", String.class),
    ValidCompatibleApps("va", String.class),
    EnabledCompatibleApps("ea", String.class),
    RegisteredApps("ra", String.class);

    public final String mJsonKey;
    public final Class<?> mType;

    C0XD(String str, Class cls) {
        this.mJsonKey = str;
        this.mType = cls;
    }

    @Override // kotlin.InterfaceC05820kd
    public String getKey() {
        return this.mJsonKey;
    }

    @Override // kotlin.InterfaceC05820kd
    public Class<?> getValueType() {
        return this.mType;
    }
}
