package androidx.appfunctions;

import X.AnonymousClass000;
import X.C12060fs;
import X.C1R5;
import X.C1RO;
import X.C1RQ;
import X.C1Rt;

/* renamed from: androidx.appfunctions.$AppFunctionTextResourceFactory, reason: invalid class name */
/* loaded from: classes.dex */
public final class C$AppFunctionTextResourceFactory implements C1Rt<AppFunctionTextResource> {
    /* JADX WARN: Can't rename method to resolve collision */
    @Override // X.C1Rt
    public AppFunctionTextResource fromAppFunctionData(C1RO c1ro) {
        C12060fs.A0P(c1ro, 0);
        C1RO c1roA01 = C1R5.A01(c1ro, "androidx.appfunctions.AppFunctionTextResource");
        String strA0E = c1roA01.A0E("mimeType");
        if (strA0E == null) {
            throw AnonymousClass000.A0Y("Required value was null.");
        }
        String strA0E2 = c1roA01.A0E("content");
        if (strA0E2 != null) {
            return new AppFunctionTextResource(strA0E, strA0E2);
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
    public C1RO toAppFunctionData(AppFunctionTextResource appFunctionTextResource) {
        C12060fs.A0P(appFunctionTextResource, 0);
        C1RQ c1rqA00 = C1R5.A00("androidx.appfunctions.AppFunctionTextResource");
        c1rqA00.A06("mimeType", appFunctionTextResource.A01);
        c1rqA00.A06("content", appFunctionTextResource.A00);
        return c1rqA00.A00();
    }
}
