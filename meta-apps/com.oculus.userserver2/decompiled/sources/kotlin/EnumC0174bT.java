package kotlin;

import java.io.IOException;

/* renamed from: X.bT, reason: case insensitive filesystem */
/* loaded from: classes2.dex */
public enum EnumC0174bT {
    HTTP_1_0("http/1.0"),
    HTTP_1_1("http/1.1"),
    SPDY_3("spdy/3.1"),
    HTTP_2("h2");

    public final String protocol;

    public static EnumC0174bT get(String str) throws IOException {
        EnumC0174bT enumC0174bT = HTTP_1_0;
        if (!str.equals(enumC0174bT.protocol)) {
            enumC0174bT = HTTP_1_1;
            if (!str.equals(enumC0174bT.protocol)) {
                enumC0174bT = HTTP_2;
                if (!str.equals(enumC0174bT.protocol)) {
                    enumC0174bT = SPDY_3;
                    if (!str.equals(enumC0174bT.protocol)) {
                        throw C0122Wf.A05(C0Z.A02("Unexpected protocol: ", str));
                    }
                }
            }
        }
        return enumC0174bT;
    }

    EnumC0174bT(String str) {
        this.protocol = str;
    }

    @Override // java.lang.Enum
    public String toString() {
        return this.protocol;
    }
}
