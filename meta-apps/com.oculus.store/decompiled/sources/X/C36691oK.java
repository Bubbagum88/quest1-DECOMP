package X;

import com.facebook.react.bridge.WritableMap;
import com.facebook.react.bridge.WritableNativeMap;
import java.util.List;

/* renamed from: X.1oK, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C36691oK implements InterfaceC18520tE {
    public C36741oP A00;
    public String A01;
    public String A02;
    public String A03;
    public List<C36651oG> A04;
    public List<C36551o4> A05;

    @Override // X.InterfaceC18520tE
    public final WritableMap A31() {
        WritableNativeMap writableNativeMapA0Q = AnonymousClass000.A0Q();
        String str = this.A01;
        if (str != null) {
            writableNativeMapA0Q.putString("error", str);
        }
        String str2 = this.A02;
        if (str2 != null) {
            writableNativeMapA0Q.putString("errorCode", str2);
        }
        List<C36651oG> list = this.A04;
        if (list != null) {
            writableNativeMapA0Q.putArray("folders", AbstractC18510tD.A00(list));
        }
        List<C36551o4> list2 = this.A05;
        if (list2 != null) {
            writableNativeMapA0Q.putArray("items", AbstractC18510tD.A00(list2));
        }
        C36741oP c36741oP = this.A00;
        if (c36741oP != null) {
            writableNativeMapA0Q.putMap("page_info", c36741oP.A31());
        }
        String str3 = this.A03;
        if (str3 != null) {
            writableNativeMapA0Q.putString("queryId", str3);
        }
        return writableNativeMapA0Q;
    }
}
