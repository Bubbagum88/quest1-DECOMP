package X;

import com.facebook.react.bridge.ReadableArray;
import com.facebook.react.bridge.ReadableType;
import java.util.Arrays;

/* renamed from: X.0K1, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0K1 {
    public final String A00;
    public final String A01;
    public final ReadableType[] A02;

    public final boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        if (!(obj instanceof C0K1)) {
            return false;
        }
        C0K1 c0k1 = (C0K1) obj;
        return C002304n.A00(this.A01, c0k1.A01) && C002304n.A00(this.A00, c0k1.A00) && Arrays.equals(this.A02, c0k1.A02);
    }

    public final int hashCode() {
        return Arrays.hashCode(new Object[]{this.A01, this.A00, this.A02});
    }

    public C0K1(ReadableArray readableArray, String str, String str2) {
        this.A01 = str;
        this.A00 = str2;
        int size = readableArray != null ? readableArray.size() : 0;
        this.A02 = new ReadableType[size];
        for (int i = 0; i < size; i++) {
            this.A02[i] = readableArray.getType(i);
        }
    }
}
