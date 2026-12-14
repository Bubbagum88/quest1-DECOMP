package X;

import com.facebook.react.bridge.NativeArray;

/* renamed from: X.0f2, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C06360f2 {
    public NativeArray A00;
    public String A01;
    public String A02;

    public final String toString() {
        String str = this.A02;
        String str2 = this.A01;
        NativeArray nativeArray = this.A00;
        return C000200j.A0L(str, ".", str2, "(", nativeArray == null ? "" : nativeArray.toString(), ")");
    }

    public C06360f2(String str, String str2, NativeArray nativeArray) {
        this.A02 = str;
        this.A01 = str2;
        this.A00 = nativeArray;
    }
}
