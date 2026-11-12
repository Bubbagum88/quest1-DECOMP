package com.squareup.okhttp.internal.framed;

import kotlin.C0YJ;

/* loaded from: classes.dex */
public final class Header {
    public final int hpackSize;
    public final C0YJ name;
    public final C0YJ value;
    public static final C0YJ RESPONSE_STATUS = C0YJ.A04(":status");
    public static final C0YJ TARGET_METHOD = C0YJ.A04(":method");
    public static final C0YJ TARGET_PATH = C0YJ.A04(":path");
    public static final C0YJ TARGET_SCHEME = C0YJ.A04(":scheme");
    public static final C0YJ TARGET_AUTHORITY = C0YJ.A04(":authority");
    public static final C0YJ TARGET_HOST = C0YJ.A04(":host");
    public static final C0YJ VERSION = C0YJ.A04(":version");

    public String toString() {
        return String.format("%s: %s", this.name.A0A(), this.value.A0A());
    }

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

    public Header(C0YJ c0yj, C0YJ c0yj2) {
        this.name = c0yj;
        this.value = c0yj2;
        this.hpackSize = c0yj.A07() + 32 + c0yj2.A07();
    }

    public Header(String str, String str2) {
        this(C0YJ.A04(str), C0YJ.A04(str2));
    }

    public Header(C0YJ c0yj, String str) {
        this(c0yj, C0YJ.A04(str));
    }
}
