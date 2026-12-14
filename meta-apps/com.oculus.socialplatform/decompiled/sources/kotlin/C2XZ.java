package kotlin;

/* renamed from: X.2XZ, reason: invalid class name */
/* loaded from: classes2.dex */
public enum C2XZ implements InterfaceC09402Xh {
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

    @Override // kotlin.InterfaceC09402Xh
    public String getKey() {
        return this.mJsonKey;
    }

    @Override // kotlin.InterfaceC09402Xh
    public Class<?> getValueType() {
        return this.mType;
    }

    C2XZ(String str, Class cls) {
        this.mJsonKey = str;
        this.mType = cls;
    }
}
