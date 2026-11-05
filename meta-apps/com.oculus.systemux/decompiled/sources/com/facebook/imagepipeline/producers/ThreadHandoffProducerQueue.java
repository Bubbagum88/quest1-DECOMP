package com.facebook.imagepipeline.producers;

/* loaded from: classes.dex */
public interface ThreadHandoffProducerQueue {
    void addToQueueOrExecute(Runnable runnable);

    void remove(Runnable runnable);
}
