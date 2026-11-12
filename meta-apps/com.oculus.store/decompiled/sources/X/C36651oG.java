package X;

import com.facebook.react.bridge.WritableMap;
import com.facebook.react.bridge.WritableNativeMap;
import java.util.List;

/* renamed from: X.1oG, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C36651oG implements InterfaceC18520tE {
    public Double A00;
    public String A01;
    public String A02;
    public String A03;
    public String A04;
    public String A05;
    public List<C36551o4> A06;

    @Override // X.InterfaceC18520tE
    public final WritableMap A31() {
        WritableNativeMap writableNativeMapA0Q = AnonymousClass000.A0Q();
        String str = this.A01;
        if (str != null) {
            writableNativeMapA0Q.putString("actorName", str);
        }
        String str2 = this.A02;
        if (str2 != null) {
            writableNativeMapA0Q.putString("actorPicture", str2);
        }
        List<C36551o4> list = this.A06;
        if (list != null) {
            writableNativeMapA0Q.putArray("items", AbstractC18510tD.A00(list));
        }
        String str3 = this.A03;
        if (str3 != null) {
            writableNativeMapA0Q.putString("name", str3);
        }
        String str4 = this.A04;
        if (str4 != null) {
            writableNativeMapA0Q.putString("path", str4);
        }
        Double d = this.A00;
        if (d != null) {
            AnonymousClass001.A15(writableNativeMapA0Q, d, "timeStamp");
        }
        String str5 = this.A05;
        if (str5 != null) {
            writableNativeMapA0Q.putString("type", str5);
        }
        return writableNativeMapA0Q;
    }
}
