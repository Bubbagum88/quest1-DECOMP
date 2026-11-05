package com.oculus.horizon.cloudstorage2.model;

import java.util.HashMap;

/* loaded from: classes2.dex */
public class CloudStorage2ActionMap extends HashMap<CloudStorage2FileAction, String[]> {
    public final int A00() {
        String[] strArr = get(CloudStorage2FileAction.ADD);
        String[] strArr2 = get(CloudStorage2FileAction.UPDATE);
        return (strArr != null ? strArr.length : 0) + (strArr2 != null ? strArr2.length : 0);
    }
}
