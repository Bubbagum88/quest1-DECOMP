package com.oculus.horizon.api.item;

import com.google.common.collect.ImmutableMap;
import com.google.common.collect.RegularImmutableMap;
import com.oculus.http.core.base.ApiRequest;
import kotlin.AnonymousClass000;
import kotlin.C04550ex;
import kotlin.C08520qb;

/* loaded from: classes2.dex */
public class GenerateDownloadUriRequest extends ApiRequest<GenerateDownloadUriResponse> {
    public final String installedVersionCode;
    public final String itemId;

    public ImmutableMap<String, ImmutableMap<String, String>> getParams() {
        Object[] objArr = new Object[8];
        String str = this.itemId;
        C04550ex.A01("app_id", str);
        AnonymousClass000.A1I(objArr, "app_id", str);
        int i = 1;
        String str2 = this.installedVersionCode;
        if (str2 != null) {
            C08520qb.A1X(objArr, "installed_version_code", str2);
            i = 2;
        }
        return ImmutableMap.A01("params", RegularImmutableMap.A00(objArr, i));
    }

    public GenerateDownloadUriRequest(String str, int i) {
        this.itemId = str;
        this.installedVersionCode = Integer.toString(i);
    }

    public GenerateDownloadUriRequest(String str) {
        this.itemId = str;
        this.installedVersionCode = null;
    }
}
