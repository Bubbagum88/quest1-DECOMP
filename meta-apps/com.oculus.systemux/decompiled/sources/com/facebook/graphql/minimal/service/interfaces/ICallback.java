package com.facebook.graphql.minimal.service.interfaces;

import java.io.IOException;
import javax.annotation.Nullable;

/* loaded from: classes.dex */
public interface ICallback {
    void onFailure(ICall iCall, Exception exc);

    void onResponse(ICall iCall, @Nullable IResponse iResponse) throws IOException;
}
