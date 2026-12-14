package X;

import okio.ByteString;

/* renamed from: X.0p9, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0p9 {
    public final int A00;
    public final ByteString A01;
    public final ByteString A02;
    public static final ByteString A03 = ByteString.encodeUtf8(":");
    public static final ByteString A04 = ByteString.encodeUtf8(":status");
    public static final ByteString A06 = ByteString.encodeUtf8(":method");
    public static final ByteString A07 = ByteString.encodeUtf8(":path");
    public static final ByteString A08 = ByteString.encodeUtf8(":scheme");
    public static final ByteString A05 = ByteString.encodeUtf8(":authority");

    public final boolean equals(Object obj) {
        if (!(obj instanceof C0p9)) {
            return false;
        }
        C0p9 c0p9 = (C0p9) obj;
        return this.A01.equals(c0p9.A01) && this.A02.equals(c0p9.A02);
    }

    public final int hashCode() {
        return AnonymousClass002.A0C(this.A02, (527 + this.A01.hashCode()) * 31);
    }

    public final String toString() {
        return AnonymousClass002.A0s("%s: %s", new Object[]{this.A01.utf8(), this.A02.utf8()});
    }

    public C0p9(ByteString byteString, ByteString byteString2) {
        this.A01 = byteString;
        this.A02 = byteString2;
        this.A00 = byteString.size() + 32 + byteString2.size();
    }

    public C0p9(String str, ByteString byteString) {
        this(byteString, ByteString.encodeUtf8(str));
    }
}
