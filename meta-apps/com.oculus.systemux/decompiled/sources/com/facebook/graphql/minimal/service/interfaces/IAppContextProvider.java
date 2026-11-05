package com.facebook.graphql.minimal.service.interfaces;

import javax.annotation.Nullable;

/* loaded from: classes.dex */
public interface IAppContextProvider {
    @Nullable
    String getAppToken();

    String getEndpointUrl();

    @Nullable
    String getUserAgent();

    @Nullable
    String getUserToken();
}
