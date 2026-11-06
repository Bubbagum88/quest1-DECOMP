package X;

import android.net.Uri;

/* renamed from: X.1w6, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public class C40801w6 {
    public static C40801w6 A00;

    public Uri A00(Uri uri) {
        return uri;
    }

    public final C40751vz A01(C437627t c437627t) {
        Uri uri = c437627t.A04;
        String string = c437627t.A0I;
        if (string == null) {
            string = A00(uri).toString();
        }
        return new C40751vz(string);
    }

    public final C10300co A02(C437627t c437627t) {
        String string = c437627t.A0I;
        if (string == null) {
            string = A00(c437627t.A04).toString();
        }
        return new C10300co(null, c437627t.A06, c437627t.A08, c437627t.A09, string, null);
    }

    public final C10300co A03(C437627t c437627t) {
        InterfaceC37861qZ interfaceC37861qZA8t;
        String name;
        InterfaceC40841wA interfaceC40841wA = c437627t.A0E;
        if (interfaceC40841wA != null) {
            interfaceC37861qZA8t = interfaceC40841wA.A8t();
            name = interfaceC40841wA.getClass().getName();
        } else {
            interfaceC37861qZA8t = null;
            name = null;
        }
        String string = c437627t.A0I;
        if (string == null) {
            string = A00(c437627t.A04).toString();
        }
        return new C10300co(interfaceC37861qZA8t, c437627t.A06, c437627t.A08, c437627t.A09, string, name);
    }
}
