package com.oculus.store.appfunctions.model;

import X.AnonymousClass001;
import X.C12060fs;
import X.C1R5;
import X.C1RO;
import X.C1RQ;
import X.C1Rt;

/* renamed from: com.oculus.store.appfunctions.model.$OpenAppInStoreResultFactory, reason: invalid class name */
/* loaded from: classes.dex */
public final class C$OpenAppInStoreResultFactory implements C1Rt<OpenAppInStoreResult> {
    /* JADX WARN: Can't rename method to resolve collision */
    @Override // X.C1Rt
    public OpenAppInStoreResult fromAppFunctionData(C1RO c1ro) {
        C12060fs.A0P(c1ro, 0);
        C1RO c1roA01 = C1R5.A01(c1ro, "com.oculus.store.appfunctions.model.OpenAppInStoreResult");
        Boolean boolA07 = c1roA01.A07("success");
        if (boolA07 != null) {
            return new OpenAppInStoreResult(boolA07.booleanValue(), c1roA01.A0E("errorMessage"));
        }
        throw AnonymousClass001.A0W();
    }

    public /* bridge */ C1RQ getAppFunctionDataBuilder(String str) {
        return C1R5.A00(str);
    }

    public /* bridge */ C1RO getAppFunctionDataWithSpec(C1RO c1ro, String str) {
        return C1R5.A01(c1ro, str);
    }

    @Override // X.C1Rt
    public C1RO toAppFunctionData(OpenAppInStoreResult openAppInStoreResult) {
        C12060fs.A0P(openAppInStoreResult, 0);
        C1RQ c1rqA00 = C1R5.A00("com.oculus.store.appfunctions.model.OpenAppInStoreResult");
        c1rqA00.A07("success", openAppInStoreResult.A01);
        String str = openAppInStoreResult.A00;
        if (str != null) {
            c1rqA00.A06("errorMessage", str);
        }
        return c1rqA00.A00();
    }
}
