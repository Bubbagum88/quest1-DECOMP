package kotlin;

import com.facebook.FacebookSdk;

/* renamed from: X.2bD, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public enum EnumC12222bD {
    Universal(0),
    Application(64),
    ContextSpecific(FacebookSdk.DEFAULT_MAXIMUM_POOL_SIZE),
    Private(192);

    public int value;

    public static EnumC12222bD parseClass(byte b) {
        int i = b & 192;
        for (EnumC12222bD enumC12222bD : values()) {
            if (enumC12222bD.value == i) {
                return enumC12222bD;
            }
        }
        throw AnonymousClass000.A0J("Could not parse ASN.1 Tag Class (should be impossible)");
    }

    EnumC12222bD(int i) {
        this.value = i;
    }

    public int getValue() {
        return this.value;
    }
}
