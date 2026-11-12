package androidx.appfunctions.internal.serializableproxies;

import X.AnonymousClass001;
import X.C12060fs;
import X.C1R5;
import X.C1RO;
import X.C1RQ;
import X.C1Rt;
import android.net.Uri;

/* renamed from: androidx.appfunctions.internal.serializableproxies.$UriFactory, reason: invalid class name */
/* loaded from: classes.dex */
public final class C$UriFactory implements C1Rt<Uri> {
    /* JADX WARN: Can't rename method to resolve collision */
    @Override // X.C1Rt
    public Uri fromAppFunctionData(C1RO c1ro) {
        C12060fs.A0P(c1ro, 0);
        String strA0E = C1R5.A01(c1ro, "android.net.Uri").A0E("uri");
        if (strA0E == null) {
            throw AnonymousClass001.A0W();
        }
        Uri uri = Uri.parse(strA0E);
        C12060fs.A0L(uri);
        return uri;
    }

    public /* synthetic */ C1RQ getAppFunctionDataBuilder(String str) {
        return C1R5.A00(str);
    }

    public /* synthetic */ C1RO getAppFunctionDataWithSpec(C1RO c1ro, String str) {
        return C1R5.A01(c1ro, str);
    }

    @Override // X.C1Rt
    public C1RO toAppFunctionData(Uri uri) {
        C12060fs.A0P(uri, 0);
        String strA0E = C12060fs.A0E(uri);
        C1RQ c1rqA00 = C1R5.A00("android.net.Uri");
        c1rqA00.A06("uri", strA0E);
        return c1rqA00.A00();
    }
}
