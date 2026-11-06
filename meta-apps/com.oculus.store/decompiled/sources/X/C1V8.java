package X;

@Deprecated
/* renamed from: X.1V8, reason: invalid class name */
/* loaded from: classes.dex */
public enum C1V8 {
    A0D("UNKNOWN", false),
    A02("OCULUS_STORE", false),
    A04("Q4B_REMOTE_CONFIG", true),
    A03("Q4B_BUSINESS", true),
    A0B("Q4B_REMOTE_CONFIG_SELF_HOSTED", true),
    A06("Q4B_REMOTE_CONFIG_APP_STORE", true),
    A08("Q4B_REMOTE_CONFIG_PRIVATE", true),
    A09("Q4B_REMOTE_CONFIG_PRIVATE_INTERNAL", true),
    A05("Q4B_REMOTE_CONFIG_APP_LAB", true),
    A0A("Q4B_REMOTE_CONFIG_RIFT", true),
    A07("Q4B_REMOTE_CONFIG_APP_STORE_OPTIONAL", true),
    A01("OCULUS_PC_STORE", false),
    A0C("REMOTE_USER_GENERATED_LINK", false),
    /* JADX INFO: Fake field, exist only in values array */
    EF144("Q4B_REMOTE_CONFIG_APP_STORE_DEFAULT", true);

    public final boolean isQ4BRemoteConfig;
    public final int origin;

    C1V8(String str, boolean z) {
        this.origin = i;
        this.isQ4BRemoteConfig = z;
    }
}
