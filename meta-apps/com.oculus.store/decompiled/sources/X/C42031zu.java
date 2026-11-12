package X;

import com.facebook.react.bridge.ReadableArray;
import com.facebook.react.bridge.ReadableType;
import java.util.Arrays;

/* renamed from: X.1zu, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C42031zu {
    public final String A00;
    public final String A01;
    public final ReadableType[] A02;

    public C42031zu(ReadableArray readableArray, String str, String str2) {
        this.A01 = str;
        this.A00 = str2;
        int size = readableArray != null ? readableArray.size() : 0;
        this.A02 = new ReadableType[size];
        for (int i = 0; i < size; i++) {
            this.A02[i] = readableArray.getType(i);
        }
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj instanceof C42031zu) {
                C42031zu c42031zu = (C42031zu) obj;
                if (!AbstractC006402v.A00(this.A01, c42031zu.A01) || !AbstractC006402v.A00(this.A00, c42031zu.A00) || !Arrays.equals(this.A02, c42031zu.A02)) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        return Arrays.hashCode(new Object[]{this.A01, this.A00, this.A02});
    }
}
