package com.oculus.a.b;

import android.content.pm.Signature;
import java.security.MessageDigest;
import java.security.NoSuchAlgorithmException;
import java.util.Locale;
import java.util.Objects;

/* loaded from: classes.dex */
public final class e {

    /* renamed from: a, reason: collision with root package name */
    private final String f80a;
    private final String b;

    e(String str, String str2) {
        this.f80a = str;
        this.b = str2;
    }

    public static e a(Signature signature) {
        byte[] byteArray = signature.toByteArray();
        try {
            return new e(a(a(byteArray, "SHA-1")), a(a(byteArray, "SHA-256")));
        } catch (NoSuchAlgorithmException unused) {
            return new e(null, null);
        }
    }

    private static String a(byte[] bArr) {
        StringBuilder sb = new StringBuilder(bArr.length << 1);
        for (byte b : bArr) {
            sb.append(String.format(Locale.ROOT, "%02x", Byte.valueOf(b)));
        }
        return sb.toString();
    }

    private static byte[] a(byte[] bArr, String str) {
        MessageDigest messageDigest = MessageDigest.getInstance(str);
        messageDigest.update(bArr);
        return messageDigest.digest();
    }

    public final String a() {
        return this.f80a;
    }

    public final String b() {
        return this.b;
    }

    public final boolean equals(Object obj) {
        e eVar;
        String str;
        String str2;
        return (obj instanceof e) && (str = (eVar = (e) obj).f80a) != null && (str2 = this.f80a) != null && str.equals(str2) && eVar.b.equals(this.b);
    }

    public final int hashCode() {
        return Objects.hash(this.f80a, this.b);
    }
}
