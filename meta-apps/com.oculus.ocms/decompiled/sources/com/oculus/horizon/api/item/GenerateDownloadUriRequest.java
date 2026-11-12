package com.oculus.horizon.api.item;

import com.google.common.collect.ImmutableMap;
import com.oculus.http.core.base.ApiRequest;
import kotlin.C04790l0;

/* loaded from: classes2.dex */
public class GenerateDownloadUriRequest extends ApiRequest<GenerateDownloadUriResponse> {
    public final String installedVersionCode;
    public final String itemId;

    public GenerateDownloadUriRequest(String str, int i) {
        this.itemId = str;
        this.installedVersionCode = Integer.toString(i);
    }

    public ImmutableMap<String, ImmutableMap<String, String>> getParams() {
        ImmutableMap.Builder builderA0F = C04790l0.A0F();
        builderA0F.put("app_id", this.itemId);
        String str = this.installedVersionCode;
        if (str != null) {
            builderA0F.put("installed_version_code", str);
        }
        return ImmutableMap.A04("params", builderA0F.build());
    }

    public GenerateDownloadUriRequest(String str) {
        this.itemId = str;
        this.installedVersionCode = null;
    }
}
