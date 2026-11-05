package com.squareup.okhttp.internal.framed;

import kotlin.AnonymousClass000;
import kotlin.C05060gd;

/* loaded from: classes2.dex */
public final class Header {
    public final int hpackSize;
    public final C05060gd name;
    public final C05060gd value;
    public static final C05060gd RESPONSE_STATUS = C05060gd.A04(":status");
    public static final C05060gd TARGET_METHOD = C05060gd.A04(":method");
    public static final C05060gd TARGET_PATH = C05060gd.A04(":path");
    public static final C05060gd TARGET_SCHEME = C05060gd.A04(":scheme");
    public static final C05060gd TARGET_AUTHORITY = C05060gd.A04(":authority");
    public static final C05060gd TARGET_HOST = C05060gd.A04(":host");
    public static final C05060gd VERSION = C05060gd.A04(":version");

    public boolean equals(Object obj) {
        if (!(obj instanceof Header)) {
            return false;
        }
        Header header = (Header) obj;
        return this.name.equals(header.name) && this.value.equals(header.value);
    }

    public int hashCode() {
        return ((527 + this.name.hashCode()) * 31) + this.value.hashCode();
    }

    public Header(C05060gd c05060gd, C05060gd c05060gd2) {
        this.name = c05060gd;
        this.value = c05060gd2;
        this.hpackSize = c05060gd.A07() + 32 + c05060gd2.A07();
    }

    public String toString() {
        Object[] objArrA1Z = AnonymousClass000.A1Z();
        objArrA1Z[0] = this.name.A0A();
        objArrA1Z[1] = this.value.A0A();
        return String.format("%s: %s", objArrA1Z);
    }

    public Header(String str, String str2) {
        this(C05060gd.A04(str), C05060gd.A04(str2));
    }

    public Header(C05060gd c05060gd, String str) {
        this(c05060gd, C05060gd.A04(str));
    }
}
