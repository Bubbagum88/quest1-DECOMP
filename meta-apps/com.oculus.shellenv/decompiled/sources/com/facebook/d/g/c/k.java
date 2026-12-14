package com.facebook.d.g.c;

import java.io.Serializable;

/* loaded from: classes.dex */
public final class k implements Serializable {

    /* renamed from: a, reason: collision with root package name */
    private String f41a;
    private String b;

    public k(String str, String str2) {
        this("test", str, str2);
    }

    public k(String str, String str2, String str3) {
        if (str2 == null) {
            throw new SecurityException("Must provide SHA1 key hash.");
        }
        if (str2.length() != 27) {
            throw new SecurityException("Invalid SHA1 key hash - should be 160-bit.");
        }
        this.f41a = str2;
        if (str3 != null) {
            if (str3.length() != 43) {
                throw new SecurityException("Invalid SHA256 key hash - should be 256-bit.");
            }
            this.b = str3;
        }
    }

    public final String a() {
        return this.f41a;
    }

    public final String b() {
        return this.b;
    }

    public final boolean equals(Object obj) {
        if (obj instanceof k) {
            k kVar = (k) obj;
            String str = this.b;
            String str2 = kVar.b;
            if (str != null && str2 != null) {
                return str.equals(str2);
            }
            String str3 = this.f41a;
            String str4 = kVar.f41a;
            if (str3 != null && str4 != null && str3.equals(str4)) {
                return true;
            }
        }
        return false;
    }

    public final int hashCode() {
        String str = this.b;
        return str != null ? str.hashCode() : this.f41a.hashCode();
    }
}
