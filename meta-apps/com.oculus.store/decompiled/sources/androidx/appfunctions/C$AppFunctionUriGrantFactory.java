package androidx.appfunctions;

import X.AnonymousClass000;
import X.C12060fs;
import X.C1R5;
import X.C1RO;
import X.C1RQ;
import X.C1Rt;
import android.net.Uri;
import androidx.appfunctions.internal.serializableproxies.C$UriFactory;

/* renamed from: androidx.appfunctions.$AppFunctionUriGrantFactory, reason: invalid class name */
/* loaded from: classes.dex */
public final class C$AppFunctionUriGrantFactory implements C1Rt<AppFunctionUriGrant> {
    /* JADX WARN: Can't rename method to resolve collision */
    @Override // X.C1Rt
    public AppFunctionUriGrant fromAppFunctionData(C1RO c1ro) {
        C12060fs.A0P(c1ro, 0);
        C1RO c1roA01 = C1R5.A01(c1ro, "androidx.appfunctions.AppFunctionUriGrant");
        C$UriFactory c$UriFactory = new C$UriFactory();
        C1RO c1roA06 = c1roA01.A06("uri");
        if (c1roA06 == null) {
            throw AnonymousClass000.A0Y("Required value was null.");
        }
        Uri uriFromAppFunctionData = c$UriFactory.fromAppFunctionData(c1roA06);
        Integer numA09 = c1roA01.A09("modeFlags");
        if (numA09 != null) {
            return new AppFunctionUriGrant(uriFromAppFunctionData, numA09.intValue());
        }
        throw AnonymousClass000.A0Y("Required value was null.");
    }

    public /* synthetic */ C1RQ getAppFunctionDataBuilder(String str) {
        return C1R5.A00(str);
    }

    public /* synthetic */ C1RO getAppFunctionDataWithSpec(C1RO c1ro, String str) {
        return C1R5.A01(c1ro, str);
    }

    @Override // X.C1Rt
    public C1RO toAppFunctionData(AppFunctionUriGrant appFunctionUriGrant) {
        C12060fs.A0P(appFunctionUriGrant, 0);
        C$UriFactory c$UriFactory = new C$UriFactory();
        C1RQ c1rqA00 = C1R5.A00("androidx.appfunctions.AppFunctionUriGrant");
        c1rqA00.A03(c$UriFactory.toAppFunctionData(appFunctionUriGrant.A01), "uri");
        c1rqA00.A04("modeFlags", appFunctionUriGrant.A00);
        return c1rqA00.A00();
    }
}
