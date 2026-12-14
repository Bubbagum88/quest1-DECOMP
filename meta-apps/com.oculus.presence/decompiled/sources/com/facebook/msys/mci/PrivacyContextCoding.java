package com.facebook.msys.mci;

import X.C0Sb;

/* loaded from: classes.dex */
public class PrivacyContextCoding {
    public static native PrivacyContext newPrivacyContextNative(SqliteHolder sqliteHolder, String str, String str2);

    public static native PrivacyContext newPrivacyContextWithTransportKeyNative(SqliteHolder sqliteHolder, String str);

    static {
        C0Sb.A00();
    }

    public static PrivacyContext newPrivacyContext(SqliteHolder sqliteHolder, String str) {
        return newPrivacyContextWithTransportKeyNative(sqliteHolder, str);
    }

    public static PrivacyContext newPrivacyContext(SqliteHolder sqliteHolder, String str, String str2) {
        return newPrivacyContextNative(sqliteHolder, str, str2);
    }
}
