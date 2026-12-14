package com.squareup.okhttp.internal.framed;

import kotlin.aK;

/* loaded from: classes2.dex */
public final class Header {
    public final int hpackSize;
    public final aK name;
    public final aK value;
    public static final aK RESPONSE_STATUS = aK.A04(":status");
    public static final aK TARGET_METHOD = aK.A04(":method");
    public static final aK TARGET_PATH = aK.A04(":path");
    public static final aK TARGET_SCHEME = aK.A04(":scheme");
    public static final aK TARGET_AUTHORITY = aK.A04(":authority");
    public static final aK TARGET_HOST = aK.A04(":host");
    public static final aK VERSION = aK.A04(":version");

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

    public String toString() {
        return String.format("%s: %s", this.name.A0A(), this.value.A0A());
    }

    public Header(aK aKVar, aK aKVar2) {
        this.name = aKVar;
        this.value = aKVar2;
        this.hpackSize = aKVar.A07() + 32 + aKVar2.A07();
    }

    public Header(String str, String str2) {
        this(aK.A04(str), aK.A04(str2));
    }

    public Header(aK aKVar, String str) {
        this(aKVar, aK.A04(str));
    }
}
