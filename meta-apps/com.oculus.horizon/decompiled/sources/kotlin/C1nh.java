package kotlin;

import com.facebook.internal.NativeProtocol;

/* renamed from: X.1nh, reason: invalid class name */
/* loaded from: classes2.dex */
public enum C1nh {
    NONE(null),
    ONLY_ME(NativeProtocol.AUDIENCE_ME),
    FRIENDS(NativeProtocol.AUDIENCE_FRIENDS),
    EVERYONE(NativeProtocol.AUDIENCE_EVERYONE);

    public final String nativeProtocolAudience;

    C1nh(String str) {
        this.nativeProtocolAudience = str;
    }

    public String getNativeProtocolAudience() {
        return this.nativeProtocolAudience;
    }
}
