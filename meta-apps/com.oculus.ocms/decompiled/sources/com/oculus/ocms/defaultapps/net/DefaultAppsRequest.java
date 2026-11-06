package com.oculus.ocms.defaultapps.net;

import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableMap;
import com.oculus.http.core.base.ApiRequest;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class DefaultAppsRequest extends ApiRequest<DefaultAppsResponse> {
    public ImmutableMap<String, String> mRequestParams;
}
