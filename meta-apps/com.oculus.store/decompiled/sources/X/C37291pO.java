package X;

import com.facebook.react.bridge.ReadableArray;

/* renamed from: X.1pO, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C37291pO extends C01K {
    public final ReadableArray A00;
    public final String A01;

    public C37291pO(String str, ReadableArray readableArray) {
        this.A01 = str;
        this.A00 = readableArray;
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj instanceof C37291pO) {
                C37291pO c37291pO = (C37291pO) obj;
                if (!C12060fs.areEqual(this.A01, c37291pO.A01) || !C12060fs.areEqual(this.A00, c37291pO.A00)) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        return AnonymousClass000.A06(this.A00, AnonymousClass002.A0F(this.A01) * 31);
    }

    public final String toString() {
        String str = this.A01;
        ReadableArray readableArray = this.A00;
        StringBuilder sbA0r = AnonymousClass001.A0r("RawClipData(label=", str);
        sbA0r.append(", items=");
        return AnonymousClass003.A0Y(readableArray, sbA0r);
    }
}
