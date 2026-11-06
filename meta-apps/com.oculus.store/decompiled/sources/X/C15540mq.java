package X;

import com.facebook.react.bridge.WritableMap;
import com.facebook.react.bridge.WritableNativeMap;

/* renamed from: X.0mq, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C15540mq extends AnonymousClass215<C15540mq> {
    public final int A00;
    public final int A01;
    public final String A02;
    public final int A03;
    public final int A04;
    public final int A05;
    public final String A06;

    public C15540mq(String str, String str2, int i, int i2, int i3, int i4, int i5, int i6, int i7) {
        super(i, i2);
        this.A03 = i3;
        this.A06 = str;
        this.A02 = str2;
        this.A01 = i4;
        this.A00 = i5;
        this.A04 = i6;
        this.A05 = i7;
    }

    @Override // X.AnonymousClass215
    public final WritableMap A05() {
        WritableNativeMap writableNativeMap = new WritableNativeMap();
        int i = this.A03;
        if (i == 1) {
            writableNativeMap.putString("error", this.A06);
            return writableNativeMap;
        }
        if (i == 2) {
            WritableNativeMap writableNativeMap2 = new WritableNativeMap();
            writableNativeMap2.putString("uri", this.A02);
            writableNativeMap2.putDouble("width", this.A01);
            writableNativeMap2.putDouble("height", this.A00);
            writableNativeMap.putMap("source", writableNativeMap2);
            return writableNativeMap;
        }
        if (i == 5) {
            int i2 = this.A04;
            writableNativeMap.putInt("loaded", i2);
            int i3 = this.A05;
            writableNativeMap.putInt("total", i3);
            writableNativeMap.putDouble("progress", i2 / i3);
        }
        return writableNativeMap;
    }

    @Override // X.AnonymousClass215
    public final String A06() {
        int i = this.A03;
        return i != 1 ? i != 2 ? i != 3 ? i != 4 ? "topProgress" : "topLoadStart" : "topLoadEnd" : "topLoad" : "topError";
    }

    @Override // X.AnonymousClass215
    public final short A09() {
        return (short) this.A03;
    }
}
