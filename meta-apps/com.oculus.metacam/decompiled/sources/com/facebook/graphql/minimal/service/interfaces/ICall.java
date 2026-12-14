package com.facebook.graphql.minimal.service.interfaces;

import com.facebook.graphql.minimal.service.interfaces.ICallback;

/* loaded from: classes.dex */
public interface ICall<TCallback extends ICallback> {
    void enqueue(TCallback tcallback);
}
