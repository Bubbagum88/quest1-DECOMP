package X;

import com.facebook.react.bridge.WritableMap;
import com.facebook.react.bridge.WritableNativeMap;

/* renamed from: X.1oP, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C36741oP implements InterfaceC18520tE {
    public Double A00;
    public String A01;
    public String A02;
    public boolean A03;
    public boolean A04;

    @Override // X.InterfaceC18520tE
    public final WritableMap A31() {
        WritableNativeMap writableNativeMapA0Q = AnonymousClass000.A0Q();
        String str = this.A01;
        if (str != null) {
            writableNativeMapA0Q.putString("end_cursor", str);
        }
        writableNativeMapA0Q.putBoolean("has_next_page", this.A03);
        writableNativeMapA0Q.putBoolean("has_previous_page", this.A04);
        String str2 = this.A02;
        if (str2 != null) {
            writableNativeMapA0Q.putString("start_cursor", str2);
        }
        Double d = this.A00;
        if (d != null) {
            AnonymousClass001.A15(writableNativeMapA0Q, d, "total_count");
        }
        return writableNativeMapA0Q;
    }
}
