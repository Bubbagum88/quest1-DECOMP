package X;

import com.facebook.react.bridge.ReadableMap;

/* renamed from: X.0fI, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C11750fI {
    public final ReadableMap A00;

    public C11750fI(ReadableMap readableMap) {
        this.A00 = readableMap;
    }

    public final String toString() {
        String strA0g = AnonymousClass000.A0g(this);
        ReadableMap readableMap = this.A00;
        StringBuilder sbA0r = AnonymousClass001.A0r("{ ", strA0g);
        sbA0r.append(": ");
        sbA0r.append(readableMap);
        return AnonymousClass000.A0i(" }", sbA0r);
    }
}
