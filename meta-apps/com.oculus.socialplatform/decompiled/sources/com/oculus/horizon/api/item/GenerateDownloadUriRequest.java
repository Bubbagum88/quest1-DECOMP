package com.oculus.horizon.api.item;

import com.google.common.collect.ImmutableMap;
import com.oculus.http.core.base.ApiRequest;
import com.oculus.messenger.service.MessengerService;
import kotlin.C1Gd;

/* loaded from: classes2.dex */
public class GenerateDownloadUriRequest extends ApiRequest<GenerateDownloadUriResponse> {
    public final String installedVersionCode;
    public final String itemId;

    public GenerateDownloadUriRequest(String str, int i) {
        this.itemId = str;
        this.installedVersionCode = Integer.toString(i);
    }

    public ImmutableMap<String, ImmutableMap<String, String>> getParams() {
        ImmutableMap.Builder A0O = C1Gd.A0O();
        A0O.put(MessengerService.InitParamKeys.APP_ID, this.itemId);
        String str = this.installedVersionCode;
        if (str != null) {
            A0O.put("installed_version_code", str);
        }
        return ImmutableMap.A03("params", A0O.build());
    }

    public GenerateDownloadUriRequest(String str) {
        this.itemId = str;
        this.installedVersionCode = null;
    }
}
