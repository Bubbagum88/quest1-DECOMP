package com.squareup.okhttp;

import java.io.IOException;

/* loaded from: classes.dex */
public interface Interceptor {

    public interface Chain {
        Response proceed(Request request) throws IOException;
    }

    Response intercept(Chain chain) throws IOException;
}
