package com.facebook.graphql.minimal.service.interfaces;

import java.io.IOException;

/* loaded from: classes.dex */
public interface IResponse {

    public interface IBody {
        String string() throws IOException;
    }

    IBody body();
}
